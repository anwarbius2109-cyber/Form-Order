<!DOCTYPE html>
<html lang="id">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>Form Order Undangan Website — MSA Invitation</title>
<style>
:root {
    --bg: #f4f5f7;
    --card: #ffffff;
    --ink: #18181b;
    --muted: #64646e;
    --line: #e4e4e7;
    --accent: #18181b;
    --gold: #b45309;
    --gold-bg: #fffbeb;
    --wa: #16a34a;
    --wa-hover: #15803d;
    --err: #dc2626;
    --radius: 16px;
}

* { box-sizing: border-box; margin: 0; padding: 0; }

body {
    font-family: "Plus Jakarta Sans", Arial, Helvetica, sans-serif;
    background: var(--bg);
    color: var(--ink);
    padding: 24px 14px 96px;
    line-height: 1.5;
}

.container { max-width: 820px; margin: 0 auto; }

.header {
    text-align: center;
    margin-bottom: 18px;
}
.header h1 { font-size: 26px; letter-spacing: -0.02em; margin-bottom: 6px; }
.header p { color: var(--muted); font-size: 14px; }

.stepper {
    display: grid;
    grid-template-columns: repeat(3, 1fr);
    gap: 8px;
    margin-bottom: 18px;
}
.step {
    background: #fff;
    border: 1px solid var(--line);
    border-radius: 999px;
    padding: 9px 12px;
    font-size: 12px;
    font-weight: 700;
    color: var(--muted);
    text-align: center;
}
.step.done { background: var(--ink); color: #fff; border-color: var(--ink); }

.card {
    background: var(--card);
    border: 1px solid var(--line);
    border-radius: var(--radius);
    padding: 22px;
    margin-bottom: 16px;
    box-shadow: 0 6px 24px rgba(0,0,0,.04);
}

.card-head {
    display: flex;
    justify-content: space-between;
    align-items: center;
    gap: 12px;
    margin-bottom: 16px;
}
.card-title { font-size: 18px; font-weight: 800; }

.btn-ghost {
    border: 1px solid var(--line);
    background: #fff;
    color: var(--muted);
    padding: 7px 11px;
    border-radius: 9px;
    font-size: 12px;
    font-weight: 700;
    cursor: pointer;
}
.btn-ghost:hover { color: var(--ink); border-color: var(--ink); }

.kategori {
    display: grid;
    grid-template-columns: repeat(5, 1fr);
    gap: 10px;
}
.kategori-item {
    border: 1px solid var(--line);
    border-radius: 12px;
    padding: 13px 8px;
    text-align: center;
    cursor: pointer;
    background: #fff;
    font-size: 13px;
    font-weight: 600;
    transition: .18s;
}
.kategori-item:hover { border-color: var(--ink); transform: translateY(-1px); }
.kategori-item.active { background: var(--ink); color: #fff; border-color: var(--ink); }
.kategori-icon { display: block; font-size: 22px; margin-bottom: 5px; }

.status-bar {
    display: flex;
    flex-wrap: wrap;
    justify-content: space-between;
    gap: 8px;
    background: #f8fafc;
    border: 1px solid var(--line);
    border-radius: 12px;
    padding: 11px 14px;
    margin-bottom: 18px;
    font-size: 13px;
}
.draft-badge { color: var(--wa); font-weight: 700; font-size: 12px; }

.section-title {
    font-size: 14px;
    font-weight: 800;
    text-transform: uppercase;
    letter-spacing: .04em;
    color: var(--muted);
    margin: 24px 0 12px;
    padding-bottom: 7px;
    border-bottom: 1px solid var(--line);
}

.info {
    background: #f8fafc;
    border: 1px solid var(--line);
    padding: 12px 14px;
    border-radius: 12px;
    font-size: 13px;
    color: var(--muted);
    margin-bottom: 14px;
}

.form-group { margin-bottom: 14px; }
label { display: block; font-size: 13px; font-weight: 700; margin-bottom: 6px; }

input, select, textarea {
    width: 100%;
    padding: 12px 13px;
    border: 1px solid var(--line);
    border-radius: 11px;
    font-size: 14px;
    font-family: inherit;
    background: #fff;
    transition: .15s;
}
input:focus, select:focus, textarea:focus {
    outline: none;
    border-color: var(--ink);
    box-shadow: 0 0 0 3px rgba(24,24,27,.08);
}
.input-error { border-color: var(--err) !important; background: #fef2f2 !important; }
textarea { min-height: 86px; resize: vertical; }

.row { display: grid; grid-template-columns: 1fr 1fr; gap: 12px; }

.package-grid {
    display: grid;
    grid-template-columns: repeat(3, 1fr);
    gap: 10px;
    margin-bottom: 12px;
}
.package-option {
    border: 1.5px solid var(--line);
    border-radius: 13px;
    padding: 14px;
    cursor: pointer;
    background: #fff;
    transition: .15s;
}
.package-option input { width: auto; margin-right: 6px; }
.package-option.exclusive { background: var(--gold-bg); border-color: #f59e0b; }
.package-option.selected { border-color: var(--ink); box-shadow: 0 4px 14px rgba(0,0,0,.07); }
.package-price { display: block; font-size: 16px; font-weight: 800; margin-top: 4px; }

.package-poster {
    display: block;
    width: 100%;
    max-width: 680px;
    margin: 10px auto 16px;
    border-radius: 12px;
    border: 1px solid var(--line);
    cursor: zoom-in;
}

.poster-modal {
    display: none;
    position: fixed;
    inset: 0;
    background: rgba(0, 0, 0, .82);
    z-index: 999;
    align-items: center;
    justify-content: center;
    padding: 16px;
}
.poster-modal.open { display: flex; }
.poster-modal img {
    max-width: 100%;
    max-height: 90vh;
    border-radius: 12px;
    background: #fff;
}

.exclusive-box, .addon-box {
    display: none;
    margin: 14px 0 18px;
    padding: 16px;
    border-radius: 14px;
    border: 1px solid var(--line);
    background: #fafafa;
}
.exclusive-box { border-color: #f59e0b; background: #fffdf7; }

.feature-check {
    display: flex;
    gap: 10px;
    align-items: flex-start;
    padding: 11px 12px;
    border: 1px solid var(--line);
    border-radius: 11px;
    background: #fff;
    margin-bottom: 8px;
    cursor: pointer;
    font-weight: 500;
}
.feature-check input { width: 17px; height: 17px; flex-shrink: 0; margin-top: 2px; }

.feature-detail {
    display: none;
    padding: 12px;
    margin: -2px 0 12px;
    border: 1px dashed #cbd5e1;
    border-top: 0;
    border-radius: 0 0 11px 11px;
    background: #fff;
}
.feature-desc { font-size: 12px; color: var(--muted); margin-bottom: 10px; }

.acara-box, .rekening-box {
    border: 1px solid var(--line);
    background: #fafafa;
    border-radius: 12px;
    padding: 15px;
    margin-bottom: 12px;
}
.acara-header { display: flex; justify-content: space-between; align-items: center; margin-bottom: 10px; }

.btn-hapus {
    border: 0;
    background: #fee2e2;
    color: #b91c1c;
    padding: 6px 10px;
    border-radius: 8px;
    font-size: 12px;
    font-weight: 700;
    cursor: pointer;
}
.btn-tambah {
    width: 100%;
    border: 1.5px dashed #94a3b8;
    background: #fff;
    padding: 11px;
    border-radius: 11px;
    font-weight: 700;
    cursor: pointer;
}
.btn-tambah:hover { background: #f8fafc; border-color: var(--ink); }

.music-option {
    display: flex;
    gap: 10px;
    align-items: center;
    border: 1px solid var(--line);
    padding: 12px;
    border-radius: 11px;
    margin-bottom: 8px;
    cursor: pointer;
}
.music-option input { width: auto; }
.music-detail { display: none; margin-bottom: 10px; }

.payment-box {
    background: #fafafa;
    border: 1px solid var(--line);
    border-radius: 14px;
    padding: 16px;
}
.payment-detail { display: none; margin-top: 12px; }
.payment-info {
    background: #fff;
    border: 1px solid var(--line);
    border-radius: 12px;
    padding: 15px;
}
.payment-number { font-size: 19px; font-weight: 800; margin: 4px 0; }
.payment-buttons { display: flex; gap: 8px; flex-wrap: wrap; margin-top: 10px; }

.btn-copy, .btn-open, .btn-secondary {
    border: 0;
    padding: 10px 14px;
    border-radius: 10px;
    font-weight: 700;
    font-size: 13px;
    cursor: pointer;
}
.btn-copy { background: var(--ink); color: #fff; }
.btn-open, .btn-secondary { background: #e4e4e7; color: var(--ink); }
.payment-shopee {
    display: block;
    text-align: center;
    background: #ee4d2d;
    color: #fff;
    padding: 12px;
    border-radius: 10px;
    text-decoration: none;
    font-weight: 700;
    margin-top: 8px;
}
.upload-preview { display: none; width: 100%; max-height: 230px; object-fit: contain; margin-top: 8px; border-radius: 10px; border: 1px solid var(--line); background: #fff; }
.payment-check { display: flex; gap: 8px; align-items: center; margin-top: 12px; font-size: 13px; font-weight: 700; }
.payment-check input { width: 18px; height: 18px; }

.summary-box {
    border: 1px solid var(--line);
    border-radius: 14px;
    padding: 15px;
    background: #fafafa;
    margin: 14px 0;
}
.summary-row { display: flex; justify-content: space-between; gap: 10px; margin-bottom: 6px; font-size: 14px; }
.summary-total { display: flex; justify-content: space-between; padding-top: 10px; border-top: 1px solid var(--line); font-size: 17px; font-weight: 800; }

.preview-box {
    background: #0f172a;
    color: #e2e8f0;
    border-radius: 12px;
    padding: 14px;
    font-size: 12.5px;
    white-space: pre-wrap;
    max-height: 280px;
    overflow: auto;
    margin-bottom: 12px;
}

.action-grid { display: grid; grid-template-columns: 1fr 1.6fr; gap: 10px; }
.btn-wa {
    width: 100%;
    border: 0;
    padding: 15px;
    border-radius: 12px;
    background: var(--wa);
    color: #fff;
    font-size: 15px;
    font-weight: 800;
    cursor: pointer;
}
.btn-wa:hover { background: var(--wa-hover); }

.sticky-bar {
    position: fixed;
    left: 0; right: 0; bottom: 0;
    background: rgba(255,255,255,.95);
    backdrop-filter: blur(8px);
    border-top: 1px solid var(--line);
    padding: 10px 16px;
    z-index: 50;
}
.sticky-inner {
    max-width: 820px;
    margin: 0 auto;
    display: flex;
    justify-content: space-between;
    align-items: center;
    gap: 12px;
}
.sticky-total strong { font-size: 17px; display: block; }
.sticky-total span { font-size: 12px; color: var(--muted); }
.sticky-cta {
    border: 0;
    background: var(--wa);
    color: #fff;
    padding: 11px 18px;
    border-radius: 11px;
    font-weight: 800;
    cursor: pointer;
}

.empty-form { text-align: center; padding: 28px 10px; color: var(--muted); }

@media (max-width: 720px) {
    .kategori { grid-template-columns: repeat(2, 1fr); }
    .package-grid { grid-template-columns: 1fr; }
    .row { grid-template-columns: 1fr; gap: 0; }
    .action-grid { grid-template-columns: 1fr; }
}
</style>
</head>
<body>
<div class="container">
    <div class="header">
        <h1>Form Order Undangan Website</h1>
        <p>Pilih kategori, lengkapi data, cek preview pesan, lalu kirim langsung ke WhatsApp admin.</p>
    </div>

    <div class="stepper">
        <div class="step done" id="step1">1. Kategori</div>
        <div class="step" id="step2">2. Data & Paket</div>
        <div class="step" id="step3">3. Bayar & Kirim</div>
    </div>

    <div class="card">
        <div class="card-head">
            <div class="card-title">1. Pilih Kategori Acara</div>
            <button type="button" class="btn-ghost" onclick="resetDraft()">Reset Draft</button>
        </div>
        <div class="kategori">
            <div class="kategori-item" onclick="pilihKategori('Pernikahan', this)"><span class="kategori-icon">💍</span>Pernikahan</div>
            <div class="kategori-item" onclick="pilihKategori('Lamaran', this)"><span class="kategori-icon">💐</span>Lamaran</div>
            <div class="kategori-item" onclick="pilihKategori('Tunangan', this)"><span class="kategori-icon">💎</span>Tunangan</div>
            <div class="kategori-item" onclick="pilihKategori('Khitanan', this)"><span class="kategori-icon">✨</span>Khitanan</div>
            <div class="kategori-item" onclick="pilihKategori('Aqiqah', this)"><span class="kategori-icon">👶</span>Aqiqah</div>
            <div class="kategori-item" onclick="pilihKategori('Ulang Tahun', this)"><span class="kategori-icon">🎂</span>Ulang Tahun</div>
            <div class="kategori-item" onclick="pilihKategori('Party & Dinner', this)"><span class="kategori-icon">🥂</span>Party & Dinner</div>
            <div class="kategori-item" onclick="pilihKategori('Grand Opening', this)"><span class="kategori-icon">🎉</span>Grand Opening</div>
            <div class="kategori-item" onclick="pilihKategori('Purnabakti', this)"><span class="kategori-icon">🏆</span>Purnabakti</div>
            <div class="kategori-item" onclick="pilihKategori('Lainnya', this)"><span class="kategori-icon">📋</span>Lainnya</div>
        </div>
    </div>

    <div class="card" id="cardForm">
        <div class="card-head">
            <div class="card-title">2. Isi Data & Paket</div>
        </div>
        <div class="status-bar">
            <div>Kategori: <strong id="kategoriTerpilih">Belum dipilih</strong></div>
            <div class="draft-badge" id="draftStatus">Draft otomatis aktif</div>
        </div>
        <div id="formDinamis">
            <div class="empty-form">Pilih kategori acara di atas untuk membuka form.</div>
        </div>
    </div>

    <div class="card" id="cardKirim">
        <div class="card-head">
            <div class="card-title">3. Preview & Kirim Pesanan</div>
            <button type="button" class="btn-ghost" onclick="updatePreviewWA()">Segarkan Preview</button>
        </div>
        <div class="preview-box" id="previewWA">Pilih kategori dan isi data untuk melihat preview pesan WhatsApp.</div>
        <div class="action-grid">
            <button type="button" class="btn-secondary" id="btnSalinWA" onclick="salinPesanWA()">📋 Salin Teks WA</button>
            <button type="button" class="btn-wa" onclick="kirimWhatsApp()">💬 Kirim via WhatsApp</button>
        </div>
    </div>
</div>

<div class="sticky-bar">
    <div class="sticky-inner">
        <div class="sticky-total">
            <span id="stickySub">Pilih paket & metode bayar</span>
            <strong id="stickyTotal">Rp0</strong>
        </div>
        <button type="button" class="sticky-cta" onclick="document.getElementById('cardKirim').scrollIntoView({behavior:'smooth'})">Cek & Kirim</button>
    </div>
</div>

<script>
const NOMOR_ADMIN = "6281261233730";
const DRAFT_KEY = "msa_order_draft_v4";

let kategoriDipilih = "";
let jumlahAcara = 0;
let jumlahRekening = 0;
let jumlahLoveStory = 0;
let jumlahTurutMengundang = 0;
let addonLoveStoryCounter = 0;
let kodeUnikPembayaran = null;
let temaDariKatalog = "";
let kategoriDariKatalog = "";

const HARGA_PAKET = {
    "Basic": 55000,
    "Premium": 80000,
    "Exclusive / Full Fitur": 130000,
    "Full Fitur": 130000
};

const DATA_PEMBAYARAN = {
    "Seabank": { jenis: "Bank", nomor: "901532794044", atasNama: "Arifin Septiyandi Anwar" },
    "BSI": { jenis: "Bank", nomor: "7145424881", atasNama: "Arifin Septiyandi Anwar" },
    "BCA": { jenis: "Bank", nomor: "1951871589", atasNama: "Arifin Septiyandi Anwar" },
    "BANK ACEH": { jenis: "Bank", nomor: "03702200089571", atasNama: "Arifin Septiyandi Anwar" },
    "BRI": { jenis: "Bank", nomor: "723301015616505", atasNama: "Arifin Septiyandi Anwar" },
    "DANA": { jenis: "E-Wallet", nomor: "081261233730", atasNama: "Arifin Septiyandi Anwar", app: "dana://" },
    "OVO": { jenis: "E-Wallet", nomor: "081261233730", atasNama: "Arifin Septiyandi Anwar", app: "ovo://" },
    "GoPay": { jenis: "E-Wallet", nomor: "081261233730", atasNama: "Arifin Septiyandi Anwar" },
    "LinkAja": { jenis: "E-Wallet", nomor: "081261233730", atasNama: "Arifin Septiyandi Anwar" },
    "ShopeePay": { jenis: "E-Wallet", nomor: "081261233730", atasNama: "Arifin Septiyandi Anwar" }
};

function input(label, id, placeholder = "") {
    return `<div class="form-group"><label for="${id}">${label}</label><input type="text" id="${id}" placeholder="${placeholder}"></div>`;
}
function textarea(label, id, placeholder = "") {
    return `<div class="form-group"><label for="${id}">${label}</label><textarea id="${id}" placeholder="${placeholder}"></textarea></div>`;
}
function tanggal(label, id) {
    return `<div class="form-group"><label for="${id}">${label}</label><input type="date" id="${id}"></div>`;
}
function getValue(id) {
    const el = document.getElementById(id);
    if (!el) return "-";
    return (el.value || "").trim() || "-";
}
function rupiah(n) {
    return "Rp" + Number(n || 0).toLocaleString("id-ID");
}

function fallbackAssetImage(img) {
    try {
        const list = JSON.parse(img.dataset.fallbacks || "[]");
        const idx = Number(img.dataset.fbIdx || 0);
        if (idx < list.length) {
            img.dataset.fbIdx = String(idx + 1);
            img.src = list[idx];
            return;
        }
    } catch (_) {}
    img.style.display = "none";
}

function bukaModalPoster(img) {
    let modal = document.getElementById("posterModal");
    if (!modal) {
        modal = document.createElement("div");
        modal.id = "posterModal";
        modal.className = "poster-modal";
        modal.innerHTML = `<img id="posterModalImg" alt="Preview Pricelist">`;
        modal.addEventListener("click", () => modal.classList.remove("open"));
        document.body.appendChild(modal);
    }
    document.getElementById("posterModalImg").src = img.currentSrc || img.src;
    modal.classList.add("open");
}

function ambilParameterKatalog() {
    const params = new URLSearchParams(window.location.search);
    temaDariKatalog = (params.get("tema") || "").trim();
    kategoriDariKatalog = (params.get("kategori") || "").trim();
}

function isiTemaDariKatalog() {
    const el = document.getElementById("tema");
    if (!el || !temaDariKatalog) return;
    el.value = temaDariKatalog;
    el.readOnly = true;
    el.style.background = "#f1f5f9";
    const info = document.getElementById("temaOtomatisInfo");
    if (info) info.style.display = "block";
}

function pilihKategoriDariURL() {
    if (!kategoriDariKatalog) return false;
    const item = Array.from(document.querySelectorAll(".kategori-item"))
        .find(el => el.textContent.trim().replace(/\s+/g, " ").includes(kategoriDariKatalog));
    if (!item) return false;
    pilihKategori(kategoriDariKatalog, item, false);
    return true;
}

function pilihKategori(kategori, element, scrollToForm = true) {
    kategoriDipilih = kategori;
    document.querySelectorAll(".kategori-item").forEach(i => i.classList.remove("active"));
    if (element) element.classList.add("active");
    document.getElementById("kategoriTerpilih").textContent = kategori;
    document.getElementById("step2").classList.add("done");

    jumlahAcara = jumlahRekening = jumlahLoveStory = jumlahTurutMengundang = addonLoveStoryCounter = 0;
    buatForm(kategori);
    isiTemaDariKatalog();
    pasangAutoHari();
    sinkronSemua();
    simpanDraft();

    if (scrollToForm) {
        document.getElementById("cardForm").scrollIntoView({ behavior: "smooth", block: "start" });
    }
}

function buatForm(kategori) {
    let html = `
        <div class="info">
            <strong>Tema Undangan:</strong> Otomatis terisi jika dibuka dari katalog.
            <div style="margin-top:8px;">
                <input type="text" id="tema" placeholder="Contoh: Art Blue Java / link tema">
                <div id="temaOtomatisInfo" style="display:none;margin-top:6px;font-size:12px;color:#15803d;font-weight:700;">✓ Tema diambil dari katalog</div>
            </div>
        </div>

        <div class="section-title">Paket Undangan</div>
        <div class="package-grid">
            <label class="package-option">
                <input type="radio" name="paketUndangan" value="Basic" onchange="ubahPaket()">
                <strong>Basic</strong><small> • Tanpa Foto</small>
                <span class="package-price">Rp55.000</span>
            </label>
            <label class="package-option">
                <input type="radio" name="paketUndangan" value="Premium" onchange="ubahPaket()">
                <strong>Premium</strong><small> • Pakai Foto</small>
                <span class="package-price">Rp80.000</span>
            </label>
            <label class="package-option exclusive">
                <input type="radio" name="paketUndangan" value="Exclusive / Full Fitur" onchange="ubahPaket()">
                <strong>✨ Exclusive</strong><small> • All-in</small>
                <span class="package-price">Rp130.000</span>
            </label>
        </div>

        <img
    class="package-poster"
    src="assets/Harga Paket.jpeg"
    data-fallbacks='["assets/prince list (1).png"]'
    alt="Pricelist Paket MSA Invitation"
    loading="lazy"
    onclick="bukaModalPoster(this)"
    onerror="fallbackAssetImage(this)"
>

        <div id="exclusiveBox" class="exclusive-box">
            <div style="font-weight:800;margin-bottom:8px;">✨ Fitur Exclusive (Sudah Termasuk Paket)</div>
            ${renderCheckboxList()}
            <div style="margin-top:12px;padding-top:12px;border-top:1px solid #fde68a;">
                <label class="feature-check">
                    <input type="checkbox" name="fiturTambahanBerbayar" value="Rekening Tambahan" data-harga="10000" onchange="toggleFiturTambahan(this)">
                    <span>🏦 <strong>Rekening Tambahan</strong> — Rp10.000 / rekening</span>
                </label>
                <div id="exclusiveAddonRekeningTambahan" class="feature-detail"></div>
                <label class="feature-check">
                    <input type="checkbox" name="fiturTambahanBerbayar" value="Acara Tambahan" data-harga="10000" onchange="toggleFiturTambahan(this)">
                    <span>🗓️ <strong>Acara Tambahan</strong> — Rp10.000 / acara</span>
                </label>
                <div id="exclusiveAddonAcaraTambahan" class="feature-detail"></div>
            </div>
        </div>

        <div class="section-title">Data Pemesan</div>
        <div class="row">
            ${input("Nama Pemesan *", "namaPemesan", "Nama lengkap pemesan")}
            ${input("Nomor WhatsApp *", "noWa", "Contoh: 08123456789")}
        </div>
    `;

    html += renderKategoriFields(kategori);

    html += `
        <div class="section-title">Rekening / E-Wallet (Maks. 2)</div>
        <div id="rekeningContainer"></div>
        <button type="button" class="btn-tambah" onclick="tambahRekening()">+ Tambah Rekening / E-Wallet</button>

        <div class="section-title">Kirim Kado</div>
        ${textarea("Alamat Pengiriman Kado", "alamatKado", "Alamat lengkap penerima kado...")}

        <div class="section-title">Musik Undangan</div>
        <label class="music-option"><input type="radio" name="musik" value="Judul Lagu" onchange="pilihMusik('judul')"><span>Judul Lagu</span></label>
        <div id="musikJudul" class="music-detail">${input("Judul Lagu", "judulLagu", "Contoh: A Thousand Years")}</div>
        <label class="music-option"><input type="radio" name="musik" value="Link YouTube" onchange="pilihMusik('youtube')"><span>Link YouTube</span></label>
        <div id="musikYoutube" class="music-detail">${input("Link YouTube", "linkYoutube", "https://youtube.com/...")}</div>
        <label class="music-option"><input type="radio" name="musik" value="Tidak Menggunakan Musik" onchange="pilihMusik('none')"><span>Tidak Menggunakan Musik</span></label>

        <div id="paidAddonBox" class="addon-box">
            <div style="font-weight:800;margin-bottom:8px;">✨ Fitur Tambahan Berbayar</div>
            ${renderAddonCheckboxList()}
        </div>

        <div class="summary-box" id="ringkasanPesananMsainvitation">
            <div style="font-weight:800;margin-bottom:8px;">🧾 Ringkasan Pesanan</div>
            <div id="ringkasanIsiMsainvitation"></div>
            <div class="summary-total"><span>Total Harga</span><strong id="ringkasanTotalMsainvitation">Rp0</strong></div>
        </div>

        <div class="section-title">Pembayaran</div>
        <div class="payment-box">
            <div class="form-group">
                <label for="metodePembayaran">Metode Pembayaran *</label>
                <select id="metodePembayaran" onchange="ubahMetodePembayaran()">
                    <option value="">-- Pilih Metode --</option>
                    <option value="Bank">Transfer Bank</option>
                    <option value="E-Wallet">E-Wallet</option>
                    <option value="Shopee">Shopee</option>
                    <option value="QRIS">QRIS</option>
                </select>
            </div>
            <div id="pilihanBank" class="payment-detail">
                <div class="form-group"><label for="bankPembayaran">Pilih Bank</label>
                    <select id="bankPembayaran" onchange="tampilkanRekeningPembayaran()">
                        <option value="">-- Pilih Bank --</option>
                        <option value="Seabank">Seabank</option><option value="BSI">BSI</option><option value="BCA">BCA</option><option value="BANK ACEH">BANK ACEH</option><option value="BRI">BRI</option>
                    </select>
                </div>
            </div>
            <div id="pilihanEwallet" class="payment-detail">
                <div class="form-group"><label for="ewalletPembayaran">Pilih E-Wallet</label>
                    <select id="ewalletPembayaran" onchange="tampilkanRekeningPembayaran()">
                        <option value="">-- Pilih E-Wallet --</option>
                        <option value="DANA">DANA</option><option value="OVO">OVO</option><option value="GoPay">GoPay</option><option value="LinkAja">LinkAja</option><option value="ShopeePay">ShopeePay</option>
                    </select>
                </div>
            </div>
            <div id="detailPembayaran" class="payment-detail"></div>
            <div id="pembayaranShopee" class="payment-detail">
                <a href="https://shopee.co.id/product/99830023/41450563672/" target="_blank" rel="noopener noreferrer" class="payment-shopee">Bayar via Shopee</a>
            </div>
            <div id="pembayaranQRIS" class="payment-detail">
                <div class="payment-info" style="text-align:center;">
                    <strong>Scan QRIS</strong>
                    <img src="assets/qris.png" alt="QRIS" style="display:block;width:240px;max-width:100%;margin:10px auto;border-radius:10px;" onerror="this.style.display='none'">
                </div>
            </div>
            <div id="dataPembayaran" class="payment-detail">
                <div class="summary-box">
                    <div class="summary-row"><span>Total Harga</span><strong id="totalHargaOtomatis">Rp0</strong></div>
                    <div class="summary-row"><span>Kode Unik</span><strong id="kodeUnikOtomatis">---</strong></div>
                    <div class="summary-total"><span>Total Transfer</span><strong id="totalPembayaranOtomatis">Rp0</strong></div>
                    <button type="button" id="btnSalinNominal" class="btn-copy" style="width:100%;margin-top:10px;" onclick="salinNominalPembayaran()">📋 Salin Nominal Transfer</button>
                </div>
                <input type="hidden" id="nominalPembayaran" value="0">
                ${input("Nama Pengirim", "namaPengirimPembayaran", "Nama pemilik rekening / e-wallet")}
                <div class="form-group">
                    <label for="buktiPembayaran">Bukti Pembayaran</label>
                    <input type="file" id="buktiPembayaran" accept="image/*" onchange="previewBuktiPembayaran(this)">
                    <img id="previewBukti" class="upload-preview" alt="Preview bukti">
                </div>
                <label class="payment-check"><input type="checkbox" id="sudahBayar"><span>Saya sudah melakukan pembayaran</span></label>
            </div>
        </div>

        <div class="section-title">Catatan Tambahan</div>
        ${textarea("Catatan / Permintaan Khusus", "catatan", "Tulis permintaan khusus jika ada...")}
    `;

    document.getElementById("formDinamis").innerHTML = html;
}

function renderCheckboxList() {
    const items = [
        ["Love Story", "detailLoveStory", "💕 Love Story"],
        ["Profil Instagram", "detailInstagram", "📱 Profil Instagram"],
        ["Turut Mengundang", "detailTurutMengundang", "💌 Turut Mengundang"],
        ["Galeri Foto Tambahan", "detailGaleri", "📸 Galeri Foto Tambahan"],
        ["Video Prewedding", "detailVideo", "🎥 Video Prewedding"],
        ["Live Streaming", "detailLive", "📺 Live Streaming"],
        ["Dress Code", "detailDressCode", "👗 Dress Code"]
    ];
    return items.map(([val, id, label]) => `
        <label class="feature-check"><input type="checkbox" value="${val}" onchange="toggleFiturExclusive(this)"><span><strong>${label}</strong></span></label>
        <div id="${id}" class="feature-detail"></div>
    `).join("");
}

function renderAddonCheckboxList() {
    const items = [
        ["Love Story", 30000, "addonLoveStory", "💕 Love Story — Rp30.000"],
        ["Profil Instagram", 5000, "addonInstagram", "📱 Profil Instagram — Rp5.000 / IG"],
        ["Turut Mengundang", 10000, "addonTurutMengundang", "💌 Turut Mengundang — Rp10.000"],
        ["Galeri Foto", 5000, "addonGaleri", "📸 Galeri Foto — Rp5.000 / foto"],
        ["Video Prewedding", 50000, "addonVideo", "🎥 Video Prewedding — Rp50.000"],
        ["Live Streaming", 25000, "addonLive", "📺 Live Streaming — Rp25.000"],
        ["Dress Code", 5000, "addonDressCode", "👗 Dress Code — Rp5.000"],
        ["Rekening Tambahan", 10000, "addonRekeningTambahan", "🏦 Rekening Tambahan — Rp10.000 / rekening"],
        ["Acara Tambahan", 10000, "addonAcaraTambahan", "🗓️ Acara Tambahan — Rp10.000 / acara"]
    ];
    return items.map(([val, harga, id, label]) => `
        <label class="feature-check"><input type="checkbox" name="fiturTambahanBerbayar" value="${val}" data-harga="${harga}" onchange="toggleFiturTambahan(this)"><span><strong>${label}</strong></span></label>
        <div id="${id}" class="feature-detail"></div>
    `).join("");
}

function renderKategoriFields(kategori) {
    if (kategori === "Pernikahan") {
        return `
            <div class="section-title">Data Mempelai</div>
            <div class="row">
                <label class="feature-check"><input type="radio" name="urutanMempelai" value="Mempelai Pria → Mempelai Wanita"><span>Pria → Wanita</span></label>
                <label class="feature-check"><input type="radio" name="urutanMempelai" value="Mempelai Wanita → Mempelai Pria"><span>Wanita → Pria</span></label>
            </div>
            <div class="row">
                <div class="acara-box">
                    <strong>Mempelai Pria</strong>
                    ${input("Panggilan", "panggilanPria", "Contoh: Budi")}${input("Nama Lengkap", "namaPria", "Nama lengkap pria")}
                    <div class="row">${input("Putra ke-", "anakKePria", "2")}${input("Dari bersaudara", "jumlahSaudaraPria", "4")}</div>
                    ${textarea("Orang Tua Pria", "ortuPria", "Bpk. ... & Ibu ...")}
                </div>
                <div class="acara-box">
                    <strong>Mempelai Wanita</strong>
                    ${input("Panggilan", "panggilanWanita", "Contoh: Sari")}${input("Nama Lengkap", "namaWanita", "Nama lengkap wanita")}
                    <div class="row">${input("Putri ke-", "anakKeWanita", "1")}${input("Dari bersaudara", "jumlahSaudaraWanita", "3")}</div>
                    ${textarea("Orang Tua Wanita", "ortuWanita", "Bpk. ... & Ibu ...")}
                </div>
            </div>
            <div class="section-title">Acara 1 & Acara 2</div>
            <div class="form-group"><label for="agama">Agama</label>
                <select id="agama" onchange="ubahAgama()">
                    <option value="">-- Pilih --</option><option value="Islam">Islam</option><option value="Kristen">Kristen</option><option value="Katolik">Katolik</option><option value="Hindu">Hindu</option><option value="Buddha">Buddha</option><option value="Konghucu">Konghucu</option><option value="Lainnya">Lainnya</option>
                </select>
            </div>
            <div id="boxProsesi"></div>
            <div class="acara-box">
                <strong>Acara 2</strong>
                <div class="row">
                    <div class="form-group"><label for="jenisAcara2">Pilihan Acara 2</label>
                        <select id="jenisAcara2" onchange="sinkronNamaAcara2()">
                            <option value="">-- Pilih --</option>
                            <option value="Resepsi">Resepsi</option>
                            <option value="Ngunduh Mantu">Ngunduh Mantu</option>
                            <option value="Syukuran">Syukuran</option>
                            <option value="Pemberkatan">Pemberkatan</option>
                            <option value="Lainnya">Lainnya</option>
                        </select>
                    </div>
                    ${input("Nama Acara 2", "namaAcara2", "Contoh: Resepsi / Ngunduh Mantu")}
                </div>
                <div class="row">${tanggal("Tanggal Acara 2", "tanggalResepsi")}${input("Waktu Acara 2", "waktuResepsi", "11.00 - 14.00 WIB")}</div>
                ${input("Lokasi Acara 2", "lokasiResepsi", "Nama gedung / rumah")}
                ${textarea("Alamat Acara 2", "alamatResepsi", "Alamat lengkap")}
                ${input("Link Google Maps Acara 2", "mapsResepsi", "https://maps.google.com/...")}
            </div>
        `;
    }
    if (kategori === "Lamaran" || kategori === "Tunangan") {
        return `<div class="section-title">Data Pasangan</div><div class="row">${input("Nama Pria", "namaPria")}${input("Nama Wanita", "namaWanita")}</div>${textarea("Keluarga", "keluarga")}${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Khitanan") {
        return `<div class="section-title">Data Anak</div><div class="row">${input("Nama Anak", "namaAnak")}${input("Panggilan", "panggilanAnak")}</div><div class="row">${input("Anak ke-", "anakKe")}${input("Orang Tua", "namaOrtu")}</div>${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Aqiqah") {
        return `<div class="section-title">Data Anak</div><div class="row">${input("Nama Anak", "namaAnak")}${input("Panggilan", "panggilanAnak")}</div><div class="row">${input("Anak ke-", "anakKe")}<div class="form-group"><label for="jenisKelamin">Jenis Kelamin</label><select id="jenisKelamin"><option value="">-- Pilih --</option><option value="Putra">Putra</option><option value="Putri">Putri</option></select></div></div>${input("Orang Tua", "namaOrtu")}${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Ulang Tahun") {
        return `<div class="section-title">Data Ulang Tahun</div><div class="row">${input("Nama", "nama")}${input("Usia", "usia")}</div>${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Party & Dinner") {
        return `<div class="section-title">Data Acara</div><div class="row">${input("Nama Acara", "namaAcara")}${input("Host", "host")}</div>${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Grand Opening") {
        return `<div class="section-title">Data Usaha</div>${input("Nama Usaha", "namaUsaha")}<div class="row">${input("Jenis Usaha", "jenisUsaha")}${input("Pemilik", "namaPemilik")}</div>${renderDetailAcaraUmum()}`;
    }
    if (kategori === "Purnabakti") {
        return `<div class="section-title">Data Purnabakti</div>${input("Nama", "nama")}<div class="row">${input("Jabatan", "jabatan")}${input("Instansi", "instansi")}</div>${renderDetailAcaraUmum()}`;
    }
    return `<div class="section-title">Data Acara</div><div class="row">${input("Nama Acara", "namaAcara")}${input("Penyelenggara", "penyelenggara")}</div>${renderDetailAcaraUmum()}`;
}

function sinkronNamaAcara2() {
    const sel = document.getElementById("jenisAcara2");
    const inp = document.getElementById("namaAcara2");
    if (!sel || !inp) return;
    if (sel.value && sel.value !== "Lainnya" && !inp.value.trim()) {
        inp.value = sel.value;
    }
}

function renderDetailAcaraUmum() {
    return `<div class="section-title">Detail Acara</div><div class="row">${tanggal("Tanggal Acara", "tanggalAcara")}${input("Waktu Acara", "waktuAcara", "Contoh: 10.00 WIB")}</div>${input("Tempat / Lokasi", "tempat")}${textarea("Alamat", "alamat")}${input("Link Google Maps", "maps", "https://maps.google.com/...")}`;
}

function ubahPaket() {
    const paket = document.querySelector('input[name="paketUndangan"]:checked')?.value || "";
    const box = document.getElementById("exclusiveBox");
    const addon = document.getElementById("paidAddonBox");
    document.querySelectorAll(".package-option").forEach(opt => {
        opt.classList.toggle("selected", !!opt.querySelector("input:checked"));
    });
    if (!box || !addon) return;

    if (paket === "Exclusive / Full Fitur") {
        box.style.display = "block";
        addon.style.display = "none";
        addon.querySelectorAll("input[type=checkbox]").forEach(cb => cb.checked = false);
        addon.querySelectorAll(".feature-detail").forEach(el => { el.innerHTML = ""; el.style.display = "none"; });
    } else if (paket === "Basic" || paket === "Premium") {
        box.style.display = "none";
        addon.style.display = "block";
        box.querySelectorAll("input[type=checkbox]").forEach(cb => cb.checked = false);
        box.querySelectorAll(".feature-detail").forEach(el => { el.innerHTML = ""; el.style.display = "none"; });
    } else {
        box.style.display = addon.style.display = "none";
    }
    sinkronSemua();
}

function toggleFiturExclusive(cb) {
    const map = {
        "Love Story": "detailLoveStory", "Profil Instagram": "detailInstagram",
        "Turut Mengundang": "detailTurutMengundang", "Galeri Foto Tambahan": "detailGaleri",
        "Video Prewedding": "detailVideo", "Live Streaming": "detailLive", "Dress Code": "detailDressCode"
    };
    const el = document.getElementById(map[cb.value]);
    if (!el) return;
    if (!cb.checked) { el.innerHTML = ""; el.style.display = "none"; sinkronSemua(); return; }
    el.style.display = "block";
    if (cb.value === "Love Story") {
        el.innerHTML = `<div id="loveStoryContainer"></div><button type="button" class="btn-tambah" onclick="tambahLoveStory()">+ Tambah Kisah</button>`;
        tambahLoveStory();
    } else if (cb.value === "Profil Instagram") {
        el.innerHTML = `${input("IG Pria", "instagramPria", "@pria")}${input("IG Wanita", "instagramWanita", "@wanita")}`;
    } else if (cb.value === "Turut Mengundang") {
        el.innerHTML = buatFormTurutMengundang("exclusive");
        tambahPihakTurutMengundang("exclusive", "lain");
    } else if (cb.value === "Galeri Foto Tambahan") {
        el.innerHTML = input("Keterangan Galeri", "keteranganGaleri", "Contoh: 20 foto prewedding");
    } else if (cb.value === "Video Prewedding") {
        el.innerHTML = input("Link Video", "linkVideoPrewedding", "https://...");
    } else if (cb.value === "Live Streaming") {
        el.innerHTML = input("Link Live Streaming", "linkLiveStreaming", "https://...");
    } else if (cb.value === "Dress Code") {
        el.innerHTML = textarea("Dress Code", "dressCode", "Contoh: Formal / Pastel");
    }
    sinkronSemua();
}

function toggleFiturTambahan(cb) {
    const isEx = !!cb.closest("#exclusiveBox");
    const map = {
        "Love Story": "addonLoveStory", "Profil Instagram": "addonInstagram",
        "Turut Mengundang": "addonTurutMengundang", "Galeri Foto": "addonGaleri",
        "Video Prewedding": "addonVideo", "Live Streaming": "addonLive", "Dress Code": "addonDressCode",
        "Rekening Tambahan": isEx ? "exclusiveAddonRekeningTambahan" : "addonRekeningTambahan",
        "Acara Tambahan": isEx ? "exclusiveAddonAcaraTambahan" : "addonAcaraTambahan"
    };
    const el = document.getElementById(map[cb.value]);
    if (!el) return;
    if (!cb.checked) { el.innerHTML = ""; el.style.display = "none"; sinkronSemua(); return; }
    el.style.display = "block";
    if (cb.value === "Rekening Tambahan") {
        const prefix = isEx ? "exclusive" : "addon";
        el.innerHTML = `<div id="${prefix}RekeningTambahanContainer" class="rekeningTambahanContainer"></div><button type="button" class="btn-tambah btnTambahRekeningTambahan" onclick="tambahRekeningTambahan(this)">+ Tambah Rekening 2</button>`;
        renderRekeningTambahan(1, `${prefix}RekeningTambahanContainer`);
    } else if (cb.value === "Acara Tambahan") {
        const prefix = isEx ? "exclusive" : "addon";
        el.innerHTML = `<div id="${prefix}AcaraTambahanContainer" class="acaraTambahanAddonContainer"></div><button type="button" class="btn-tambah btnTambahAcaraTambahan" onclick="tambahAcaraAddon(this)">+ Tambah Acara</button><div class="feature-desc" style="margin-top:8px;">Rp10.000 / acara</div>`;
        tambahAcaraAddon(el.querySelector(".btnTambahAcaraTambahan"));
    } else if (cb.value === "Love Story") {
        el.innerHTML = `<div id="addonLoveStoryContainer"></div><button type="button" class="btn-tambah" onclick="tambahAddonLoveStory()">+ Tambah Kisah</button>`;
        addonLoveStoryCounter = 0;
        tambahAddonLoveStory();
    } else if (cb.value === "Profil Instagram") {
        el.innerHTML = `${input("IG Pria", "addonInstagramPria", "@pria")}${input("IG Wanita", "addonInstagramWanita", "@wanita")}<div class="feature-desc">Rp5.000 / IG (dihitung otomatis dari jumlah IG yang diisi)</div>`;
    } else if (cb.value === "Turut Mengundang") {
        el.innerHTML = buatFormTurutMengundang("addon");
        tambahPihakTurutMengundang("addon", "lain");
    } else if (cb.value === "Galeri Foto") {
        el.innerHTML = `${input("Jumlah Foto Tambahan", "jumlahFotoTambahan", "Contoh: 5")}<div class="feature-desc">Rp5.000 / foto</div>`;
    } else if (cb.value === "Video Prewedding") {
        el.innerHTML = input("Link Video", "addonLinkVideo", "https://...");
    } else if (cb.value === "Live Streaming") {
        el.innerHTML = input("Link Live Streaming", "addonLinkLive", "https://...");
    } else if (cb.value === "Dress Code") {
        el.innerHTML = input("Dress Code", "addonDressCodeValue", "Contoh: Batik");
    }
    sinkronSemua();
}

function tambahAcaraAddon(btn) {
    const c = btn?.closest(".feature-detail")?.querySelector(".acaraTambahanAddonContainer");
    if (!c) return;
    const n = c.querySelectorAll(".acara-box").length;
    if (n >= 10) return alert("Maksimal 10 acara tambahan.");
    jumlahAcara++;
    const idx = jumlahAcara;
    const box = document.createElement("div");
    box.className = "acara-box";
    box.id = "acara-" + idx;
    box.innerHTML = `<div class="acara-header"><strong>Acara Tambahan ${n + 1}</strong><button type="button" class="btn-hapus" onclick="this.closest('.acara-box').remove();sinkronSemua()">Hapus</button></div>${input("Nama Acara", "namaAcaraTambahan" + idx)}<div class="row">${tanggal("Tanggal", "tanggalAcaraTambahan" + idx)}${input("Waktu", "waktuAcaraTambahan" + idx)}</div>${input("Lokasi", "lokasiAcaraTambahan" + idx)}${textarea("Alamat", "alamatAcaraTambahan" + idx)}${input("Google Maps", "mapsAcaraTambahan" + idx)}`;
    c.appendChild(box);
    pasangAutoHari();
    sinkronSemua();
}

function hitungJumlahAcaraTambahan() {
    return document.querySelectorAll(".acaraTambahanAddonContainer .acara-box").length;
}

function hitungJumlahIGAddon() {
    const pria = (document.getElementById("addonInstagramPria")?.value || "").trim();
    const wanita = (document.getElementById("addonInstagramWanita")?.value || "").trim();
    const count = (pria ? 1 : 0) + (wanita ? 1 : 0);
    return count > 0 ? count : 1;
}

function renderRekeningTambahan(jumlah, containerId) {
    const c = document.getElementById(containerId);
    if (!c) return;
    let html = "";
    for (let i = 1; i <= jumlah; i++) {
        html += `<div class="rekening-box"><strong>Rekening Tambahan ${i}</strong>${input("Bank / E-Wallet", "rekeningTambahanBank" + i)}${input("Nomor", "rekeningTambahanNomor" + i)}${input("Atas Nama", "rekeningTambahanNama" + i)}</div>`;
    }
    c.innerHTML = html;
    updateTombolTambahRekening(c);
}

function tambahRekeningTambahan(btn) {
    const c = btn?.closest(".feature-detail")?.querySelector(".rekeningTambahanContainer");
    if (!c) return;
    const n = c.querySelectorAll(".rekening-box").length;
    if (n >= 10) return;
    const i = n + 1;
    const box = document.createElement("div");
    box.className = "rekening-box";
    box.innerHTML = `<strong>Rekening Tambahan ${i}</strong>${input("Bank / E-Wallet", "rekeningTambahanBank" + i)}${input("Nomor", "rekeningTambahanNomor" + i)}${input("Atas Nama", "rekeningTambahanNama" + i)}`;
    c.appendChild(box);
    updateTombolTambahRekening(c);
    sinkronSemua();
}

function updateTombolTambahRekening(c) {
    const btn = c?.closest(".feature-detail")?.querySelector(".btnTambahRekeningTambahan");
    if (!btn) return;
    const n = c.querySelectorAll(".rekening-box").length;
    btn.style.display = n >= 10 ? "none" : "block";
    btn.textContent = `+ Tambah Rekening ${n + 1}`;
}

function hitungJumlahRekeningTambahan() {
    return document.querySelectorAll(".rekeningTambahanContainer .rekening-box").length;
}

function tambahLoveStory() {
    jumlahLoveStory++;
    const c = document.getElementById("loveStoryContainer");
    if (!c) return;
    const box = document.createElement("div");
    box.className = "acara-box";
    box.id = "love-story-" + jumlahLoveStory;
    box.innerHTML = `<div class="acara-header"><strong>Kisah ${jumlahLoveStory}</strong><button type="button" class="btn-hapus" onclick="this.closest('.acara-box').remove();sinkronSemua()">Hapus</button></div>${input("Judul", "loveJudul" + jumlahLoveStory, "Awal Bertemu")}${input("Periode", "loveTanggal" + jumlahLoveStory, "Mei 2024")}${textarea("Cerita", "loveCerita" + jumlahLoveStory)}`;
    c.appendChild(box);
}

function tambahAddonLoveStory() {
    const c = document.getElementById("addonLoveStoryContainer");
    if (!c) return;
    addonLoveStoryCounter++;
    const box = document.createElement("div");
    box.className = "acara-box";
    box.innerHTML = `<div class="acara-header"><strong>Cerita ${addonLoveStoryCounter}</strong><button type="button" class="btn-hapus" onclick="this.closest('.acara-box').remove();sinkronSemua()">Hapus</button></div><input type="text" name="addonLoveStoryJudul[]" placeholder="Judul cerita" style="margin-bottom:8px;"><input type="text" name="addonLoveStoryTanggal[]" placeholder="Tanggal / periode" style="margin-bottom:8px;"><textarea name="addonLoveStoryCerita[]" placeholder="Tulis cerita..."></textarea>`;
    c.appendChild(box);
}

function buatFormTurutMengundang(prefix) {
    return `
        ${textarea("Pihak Laki-Laki (1 nama / baris)", prefix + "TurutLaki")}
        ${textarea("Pihak Perempuan (1 nama / baris)", prefix + "TurutPerempuan")}
        <div id="${prefix}TurutLainContainer"></div>
        <button type="button" class="btn-tambah" onclick="tambahPihakTurutMengundang('${prefix}', 'lain')">+ Tambah Pihak Lainnya</button>
    `;
}

function tambahPihakTurutMengundang(prefix, kat) {
    if (kat !== "lain") return;
    jumlahTurutMengundang++;
    const c = document.getElementById(prefix + "TurutLainContainer");
    if (!c) return;
    const box = document.createElement("div");
    box.className = "acara-box";
    box.innerHTML = `<div class="acara-header"><strong>Pihak Lainnya</strong><button type="button" class="btn-hapus" onclick="this.closest('.acara-box').remove();sinkronSemua()">Hapus</button></div>${input("Judul Pihak", prefix + "TurutLainJudul_" + jumlahTurutMengundang, "Saksi Nikah")}${textarea("Daftar Nama (1 nama / baris)", prefix + "TurutLainNama_" + jumlahTurutMengundang)}`;
    c.appendChild(box);
}

function pecahBaris(v) { return (v || "").split(/\r?\n/).map(s => s.trim()).filter(Boolean); }

function ambilDataTurutMengundang(prefix) {
    const lain = [];
    document.querySelectorAll("#" + prefix + "TurutLainContainer .acara-box").forEach(box => {
        const judul = box.querySelector('input[id^="' + prefix + 'TurutLainJudul_"]')?.value.trim() || "Pihak Lainnya";
        const nama = pecahBaris(box.querySelector('textarea[id^="' + prefix + 'TurutLainNama_"]')?.value);
        if (nama.length) lain.push({ judul, nama });
    });
    return {
        laki: pecahBaris(document.getElementById(prefix + "TurutLaki")?.value),
        perempuan: pecahBaris(document.getElementById(prefix + "TurutPerempuan")?.value),
        lain
    };
}

function formatTurutMengundang(data) {
    let out = "";
    const add = (title, arr) => {
        if (!arr?.length) return;
        out += `  • ${title}: ${arr.join(", ")}\n`;
    };
    add("Laki-laki", data?.laki);
    add("Perempuan", data?.perempuan);
    (data?.lain || []).forEach(x => add(x.judul, x.nama));
    return out || "  • -\n";
}

function ubahAgama() {
    const agama = document.getElementById("agama")?.value || "";
    const box = document.getElementById("boxProsesi");
    if (!box) return;
    if (!agama) { box.innerHTML = ""; return; }
    const def = agama === "Islam" ? "Akad Nikah" : (agama === "Kristen" || agama === "Katolik") ? "Pemberkatan" : "";
    box.innerHTML = `
        <div class="acara-box">
            <strong>Acara 1</strong>
            <div class="form-group"><label for="jenisProsesi">Pilihan Acara 1</label>
                <select id="jenisProsesi" onchange="tampilkanProsesi()">
                    <option value="">-- Pilih --</option>
                    <option value="Akad Nikah" ${def === "Akad Nikah" ? "selected" : ""}>Akad Nikah</option>
                    <option value="Pemberkatan" ${def === "Pemberkatan" ? "selected" : ""}>Pemberkatan</option>
                    <option value="Upacara Keagamaan">Upacara Keagamaan</option>
                    <option value="Tidak Ada">Tidak Ada</option>
                </select>
            </div>
            <div id="detailProsesi"></div>
        </div>
    `;
    tampilkanProsesi();
}

function tampilkanProsesi() {
    const jenis = document.getElementById("jenisProsesi")?.value;
    const box = document.getElementById("detailProsesi");
    if (!box) return;
    if (!jenis || jenis === "Tidak Ada") { box.innerHTML = ""; return; }
    box.innerHTML = `<div class="row">${tanggal("Tanggal Acara 1 (" + jenis + ")", "tanggalProsesi")}${input("Waktu Acara 1", "waktuProsesi", "09.00 WIB")}</div>${input("Lokasi Acara 1", "lokasiProsesi")}${textarea("Alamat Acara 1", "alamatProsesi")}${input("Link Google Maps Acara 1", "mapsProsesi")}`;
    pasangAutoHari();
}

function tambahRekening() {
    if (jumlahRekening >= 2) return alert("Maksimal 2 rekening / e-wallet.");
    jumlahRekening++;
    const box = document.createElement("div");
    box.className = "rekening-box";
    box.id = "rekening-" + jumlahRekening;
    box.innerHTML = `<div class="acara-header"><strong>Rekening ${jumlahRekening}</strong><button type="button" class="btn-hapus" onclick="this.closest('.rekening-box').remove();sinkronSemua()">Hapus</button></div><div class="row"><div class="form-group"><label for="jenisRekening${jumlahRekening}">Jenis</label><select id="jenisRekening${jumlahRekening}"><option value="">-- Pilih --</option><option value="Bank">Bank</option><option value="E-Wallet">E-Wallet</option></select></div>${input("Nama Bank / E-Wallet", "namaRekening" + jumlahRekening)}</div><div class="row">${input("Nomor", "nomorRekening" + jumlahRekening)}${input("Atas Nama", "atasNama" + jumlahRekening)}</div>`;
    document.getElementById("rekeningContainer").appendChild(box);
}

function pilihMusik(type) {
    document.getElementById("musikJudul").style.display = type === "judul" ? "block" : "none";
    document.getElementById("musikYoutube").style.display = type === "youtube" ? "block" : "none";
}

function ubahMetodePembayaran() {
    const m = document.getElementById("metodePembayaran")?.value;
    ["pilihanBank", "pilihanEwallet", "pembayaranShopee", "pembayaranQRIS", "detailPembayaran", "dataPembayaran"].forEach(id => {
        const el = document.getElementById(id);
        if (el) el.style.display = "none";
    });
    if (m === "Bank") document.getElementById("pilihanBank").style.display = "block";
    else if (m === "E-Wallet") document.getElementById("pilihanEwallet").style.display = "block";
    else if (m === "Shopee") { document.getElementById("pembayaranShopee").style.display = "block"; document.getElementById("dataPembayaran").style.display = "block"; }
    else if (m === "QRIS") { document.getElementById("pembayaranQRIS").style.display = "block"; document.getElementById("dataPembayaran").style.display = "block"; }
    sinkronSemua();
}

function tampilkanRekeningPembayaran() {
    const m = document.getElementById("metodePembayaran")?.value;
    const nama = m === "Bank" ? document.getElementById("bankPembayaran")?.value : m === "E-Wallet" ? document.getElementById("ewalletPembayaran")?.value : "";
    const d = DATA_PEMBAYARAN[nama];
    const detail = document.getElementById("detailPembayaran");
    const dataBox = document.getElementById("dataPembayaran");
    if (!d) { detail.style.display = "none"; dataBox.style.display = "none"; return; }
    detail.style.display = "block";
    detail.innerHTML = `<div class="payment-info"><strong>${nama}</strong><div class="payment-number">${d.nomor}</div><div style="font-size:13px;color:var(--muted)">A/N ${d.atasNama}</div><div class="payment-buttons"><button type="button" class="btn-copy" onclick="salinTeks('${d.nomor}', this)">Salin Nomor</button>${d.app ? `<button type="button" class="btn-open" onclick="location.href='${d.app}'">Buka Aplikasi</button>` : ""}</div></div>`;
    dataBox.style.display = "block";
    sinkronSemua();
}

function salinTeks(teks, btn) {
    navigator.clipboard?.writeText(teks).then(() => {
        if (!btn) return;
        const orig = btn.textContent;
        btn.textContent = "✓ Tersalin";
        setTimeout(() => btn.textContent = orig, 1500);
    });
}

function previewBuktiPembayaran(inputFile) {
    const img = document.getElementById("previewBukti");
    const f = inputFile.files?.[0];
    if (!img || !f) return;
    if (!f.type.startsWith("image/")) { alert("File harus berupa gambar."); inputFile.value = ""; return; }
    if (f.size > 5 * 1024 * 1024) { alert("Maksimal 5 MB."); inputFile.value = ""; return; }
    const r = new FileReader();
    r.onload = e => { img.src = e.target.result; img.style.display = "block"; };
    r.readAsDataURL(f);
}

function pasangAutoHari() {
    document.querySelectorAll('input[type="date"]').forEach(el => {
        if (el.dataset.hariDone) return;
        const badge = document.createElement("div");
        badge.style.cssText = "margin-top:5px;font-size:12px;color:var(--muted);";
        el.insertAdjacentElement("afterend", badge);
        const upd = () => {
            if (!el.value) { badge.textContent = ""; return; }
            const d = new Date(el.value + "T00:00:00");
            badge.textContent = "Hari: " + d.toLocaleDateString("id-ID", { weekday: "long" });
        };
        el.addEventListener("change", upd);
        el.dataset.hariDone = "1";
        upd();
    });
}

function formatHari(id) {
    const el = document.getElementById(id);
    return el?.value ? new Date(el.value + "T00:00:00").toLocaleDateString("id-ID", { weekday: "long" }) : "-";
}
function formatTanggal(id) {
    const el = document.getElementById(id);
    return el?.value ? new Date(el.value + "T00:00:00").toLocaleDateString("id-ID", { day: "2-digit", month: "long", year: "numeric" }) : "-";
}

function buatKodeUnikPembayaran() {
    if (kodeUnikPembayaran === null) kodeUnikPembayaran = Math.floor(Math.random() * 999) + 1;
    return kodeUnikPembayaran;
}

function hitungRincianHarga() {
    const paketVal = document.querySelector('input[name="paketUndangan"]:checked')?.value || "";
    const hargaPaket = HARGA_PAKET[paketVal] || 0;
    const rows = [];
    let addonTotal = 0;

    if (paketVal) rows.push({ label: `Paket ${paketVal}`, amount: hargaPaket });

    document.querySelectorAll('#paidAddonBox input[name="fiturTambahanBerbayar"]:checked, #exclusiveBox input[name="fiturTambahanBerbayar"]:checked').forEach(cb => {
        let unit = Number(cb.dataset.harga || 0);
        let qty = 1;
        if (cb.value === "Galeri Foto") qty = Math.max(1, Number(document.getElementById("jumlahFotoTambahan")?.value || 1));
        if (cb.value === "Rekening Tambahan") qty = Math.max(1, hitungJumlahRekeningTambahan());
        if (cb.value === "Acara Tambahan") qty = Math.max(1, hitungJumlahAcaraTambahan());
        if (cb.value === "Profil Instagram" && !cb.closest("#exclusiveBox")) qty = hitungJumlahIGAddon();
        const sub = unit * qty;
        addonTotal += sub;
        rows.push({ label: `${cb.value}${qty > 1 ? ` (${qty})` : ""}`, amount: sub });
    });

    const totalHarga = hargaPaket + addonTotal;
    const kode = buatKodeUnikPembayaran();
    const totalBayar = totalHarga + kode;
    return { paketVal, hargaPaket, addonTotal, totalHarga, kode, totalBayar, rows };
}

function sinkronSemua() {
    const r = hitungRincianHarga();
    const isi = document.getElementById("ringkasanIsiMsainvitation");
    const tot = document.getElementById("ringkasanTotalMsainvitation");
    if (isi) {
        isi.innerHTML = r.rows.length
            ? r.rows.map(x => `<div class="summary-row"><span>${x.label}</span><strong>${rupiah(x.amount)}</strong></div>`).join("")
            : `<div style="font-size:13px;color:var(--muted)">Belum ada paket dipilih.</div>`;
    }
    if (tot) tot.textContent = rupiah(r.totalHarga);

    const tEl = document.getElementById("totalHargaOtomatis");
    const kEl = document.getElementById("kodeUnikOtomatis");
    const bEl = document.getElementById("totalPembayaranOtomatis");
    if (tEl) tEl.textContent = rupiah(r.totalHarga);
    if (kEl) kEl.textContent = String(r.kode).padStart(3, "0");
    if (bEl) bEl.textContent = rupiah(r.totalBayar);

    const nom = document.getElementById("nominalPembayaran");
    if (nom) nom.value = r.totalBayar;

    const metode = document.getElementById("metodePembayaran")?.value;
    document.getElementById("stickyTotal").textContent = metode ? rupiah(r.totalBayar) : rupiah(r.totalHarga);
    document.getElementById("stickySub").textContent = metode ? `Termasuk kode unik ${String(r.kode).padStart(3, "0")}` : (r.paketVal || "Pilih paket");

    const hasBayar = !!document.getElementById("sudahBayar")?.checked;
    document.getElementById("step3").classList.toggle("done", hasBayar || !!metode);

    updatePreviewWA();
}

async function salinNominalPembayaran() {
    const r = hitungRincianHarga();
    const btn = document.getElementById("btnSalinNominal");
    await navigator.clipboard?.writeText(String(r.totalBayar));
    if (btn) { const old = btn.textContent; btn.textContent = "✓ Tersalin"; setTimeout(() => btn.textContent = old, 1500); }
}

function susunPesanWA() {
    const r = hitungRincianHarga();
    const lines = [];
    lines.push("✨ *ORDER UNDANGAN — MSA INVITATION*");
    lines.push("────────────────────────");
    lines.push(`• Kategori: ${kategoriDipilih || "-"}`);
    lines.push(`• Pemesan: ${getValue("namaPemesan")}`);
    lines.push(`• WhatsApp: ${getValue("noWa")}`);
    lines.push(`• Tema: ${getValue("tema")}`);
    lines.push("");

    lines.push("📦 *PAKET & RINCIAN*");
    lines.push(`• Paket: ${r.paketVal || "-"} (${rupiah(r.hargaPaket)})`);
    if (r.rows.length > 1) {
        r.rows.slice(1).forEach(x => lines.push(`• Add-on ${x.label}: ${rupiah(x.amount)}`));
    }
    lines.push(`• Total Harga: ${rupiah(r.totalHarga)}`);
    lines.push("");

    lines.push("💍 *DETAIL ACARA*");
    if (kategoriDipilih === "Pernikahan") {
        const urutan = document.querySelector('input[name="urutanMempelai"]:checked')?.value || "-";
        lines.push(`• Urutan: ${urutan}`);
        lines.push(`• Pria: ${getValue("namaPria")} (${getValue("panggilanPria")}) — Ortu: ${getValue("ortuPria")}`);
        lines.push(`• Wanita: ${getValue("namaWanita")} (${getValue("panggilanWanita")}) — Ortu: ${getValue("ortuWanita")}`);
        if (getValue("agama") !== "-") lines.push(`• Agama: ${getValue("agama")}`);

        if (getValue("tanggalProsesi") !== "-" || getValue("lokasiProsesi") !== "-") {
            lines.push(`• Acara 1 (${getValue("jenisProsesi")}): ${formatHari("tanggalProsesi")}, ${formatTanggal("tanggalProsesi")} (${getValue("waktuProsesi")})`);
            lines.push(`  - Lokasi: ${getValue("lokasiProsesi")}`);
            lines.push(`  - Alamat: ${getValue("alamatProsesi")}`);
            if (getValue("mapsProsesi") !== "-") lines.push(`  - Maps: ${getValue("mapsProsesi")}`);
        }

        const labelAcara2 = getValue("namaAcara2") !== "-" ? getValue("namaAcara2") : getValue("jenisAcara2");
        lines.push(`• Acara 2 (${labelAcara2}): ${formatHari("tanggalResepsi")}, ${formatTanggal("tanggalResepsi")} (${getValue("waktuResepsi")})`);
        lines.push(`  - Lokasi: ${getValue("lokasiResepsi")}`);
        lines.push(`  - Alamat: ${getValue("alamatResepsi")}`);
        if (getValue("mapsResepsi") !== "-") lines.push(`  - Maps: ${getValue("mapsResepsi")}`);
    } else {
        lines.push(`• Tanggal: ${formatHari("tanggalAcara")}, ${formatTanggal("tanggalAcara")} (${getValue("waktuAcara")})`);
        lines.push(`• Lokasi: ${getValue("tempat")}`);
        lines.push(`• Alamat: ${getValue("alamat")}`);
        if (getValue("maps") !== "-") lines.push(`• Maps: ${getValue("maps")}`);
    }

    const isExclusive = document.getElementById("exclusiveBox")?.style.display === "block";

    // Instagram (Exclusive & Add-on)
    const igPria = isExclusive ? getValue("instagramPria") : getValue("addonInstagramPria");
    const igWanita = isExclusive ? getValue("instagramWanita") : getValue("addonInstagramWanita");
    if (igPria !== "-" || igWanita !== "-") {
        lines.push("", "📱 *INSTAGRAM*");
        if (igPria !== "-") lines.push(`• Pria: ${igPria}`);
        if (igWanita !== "-") lines.push(`• Wanita: ${igWanita}`);
    }

    // Fitur tambahan / detail Exclusive & Add-on
    const galeri = isExclusive
        ? getValue("keteranganGaleri")
        : (getValue("jumlahFotoTambahan") !== "-" ? `${getValue("jumlahFotoTambahan")} foto` : "-");
    const videoPrewed = isExclusive ? getValue("linkVideoPrewedding") : getValue("addonLinkVideo");
    const liveStream = isExclusive ? getValue("linkLiveStreaming") : getValue("addonLinkLive");
    const dressCode = isExclusive ? getValue("dressCode") : getValue("addonDressCodeValue");

    const extras = [];
    if (galeri !== "-") extras.push(`• Galeri: ${galeri}`);
    if (videoPrewed !== "-") extras.push(`• Video Prewedding: ${videoPrewed}`);
    if (liveStream !== "-") extras.push(`• Live Streaming: ${liveStream}`);
    if (dressCode !== "-") extras.push(`• Dress Code: ${dressCode}`);
    if (extras.length) lines.push("", "✨ *FITUR LAINNYA*", ...extras);

    const loveEx = Array.from(document.querySelectorAll("#loveStoryContainer .acara-box")).map((b, i) =>
        `  ${i + 1}. ${b.querySelector('input[id^="loveJudul"]')?.value || "-"} (${b.querySelector('input[id^="loveTanggal"]')?.value || "-"}): ${b.querySelector('textarea[id^="loveCerita"]')?.value || "-"}`
    );
    const loveAdd = Array.from(document.querySelectorAll("#addonLoveStoryContainer .acara-box")).map((b, i) =>
        `  ${i + 1}. ${b.querySelector('[name="addonLoveStoryJudul[]"]')?.value || "-"} (${b.querySelector('[name="addonLoveStoryTanggal[]"]')?.value || "-"}): ${b.querySelector('[name="addonLoveStoryCerita[]"]')?.value || "-"}`
    );
    const stories = loveEx.length ? loveEx : loveAdd;
    if (stories.length) { lines.push("", "💕 *LOVE STORY*", ...stories); }

    const turutPrefix = isExclusive ? "exclusive" : "addon";
    const turutData = ambilDataTurutMengundang(turutPrefix);
    if (turutData.laki.length || turutData.perempuan.length || turutData.lain.length) {
        lines.push("", "💌 *TURUT MENGUNDANG*", formatTurutMengundang(turutData).trimEnd());
    }

    // Rekening Tambahan (Exclusive & Add-on)
    const rekTambahanBoxes = Array.from(document.querySelectorAll(".rekeningTambahanContainer .rekening-box"));
    if (rekTambahanBoxes.length) {
        lines.push("", "🏦 *REKENING TAMBAHAN*");
        rekTambahanBoxes.forEach((b, i) => {
            const idx = i + 1;
            const bank = getValue("rekeningTambahanBank" + idx);
            const no = getValue("rekeningTambahanNomor" + idx);
            const an = getValue("rekeningTambahanNama" + idx);
            if (bank !== "-" || no !== "-" || an !== "-") {
                lines.push(`  ${idx}. ${bank} - ${no} (A/N ${an})`);
            }
        });
    }

    // Acara Tambahan (dari Fitur Tambahan Berbayar)
    const acaraBoxes = Array.from(document.querySelectorAll(".acaraTambahanAddonContainer .acara-box"));
    if (acaraBoxes.length) {
        lines.push("", "🗓️ *ACARA TAMBAHAN*");
        acaraBoxes.forEach((b, i) => {
            const idx = b.id.replace("acara-", "");
            lines.push(`  ${i + 1}. ${getValue("namaAcaraTambahan" + idx)} — ${formatHari("tanggalAcaraTambahan" + idx)}, ${formatTanggal("tanggalAcaraTambahan" + idx)} (${getValue("waktuAcaraTambahan" + idx)})`);
            lines.push(`     Lokasi: ${getValue("lokasiAcaraTambahan" + idx)} | Alamat: ${getValue("alamatAcaraTambahan" + idx)}`);
            if (getValue("mapsAcaraTambahan" + idx) !== "-") lines.push(`     Maps: ${getValue("mapsAcaraTambahan" + idx)}`);
        });
    }

    const rekBoxes = Array.from(document.querySelectorAll("#rekeningContainer .rekening-box"));
    if (rekBoxes.length) {
        lines.push("", "🏦 *REKENING AMPLOP*");
        rekBoxes.forEach((b, i) => {
            const idx = b.id.replace("rekening-", "");
            lines.push(`  ${i + 1}. ${getValue("namaRekening" + idx)} - ${getValue("nomorRekening" + idx)} (A/N ${getValue("atasNama" + idx)})`);
        });
    }

    const musik = document.querySelector('input[name="musik"]:checked')?.value || "Belum dipilih";
    const detailMusik = musik === "Judul Lagu" ? getValue("judulLagu") : musik === "Link YouTube" ? getValue("linkYoutube") : "";
    lines.push("", "🎵 *MUSIK*: " + musik + (detailMusik ? ` (${detailMusik})` : ""));
    if (getValue("alamatKado") !== "-") lines.push("🎁 *KADO*: " + getValue("alamatKado"));
    if (getValue("catatan") !== "-") lines.push("📝 *CATATAN*: " + getValue("catatan"));

    const buktiCount = document.getElementById("buktiPembayaran")?.files?.length || 0;
    if (buktiCount > 0) lines.push("🧾 *BUKTI*: File dipilih (kirim foto di chat WA)");

    const metode = getValue("metodePembayaran");
    const bankOrEw = metode === "Bank" ? getValue("bankPembayaran") : metode === "E-Wallet" ? getValue("ewalletPembayaran") : metode;
    lines.push("", "💳 *PEMBAYARAN*");
    lines.push(`• Metode: ${metode}${bankOrEw !== "-" ? ` (${bankOrEw})` : ""}`);
    lines.push(`• Kode Unik: ${String(r.kode).padStart(3, "0")}`);
    lines.push(`• Total Transfer: ${rupiah(r.totalBayar)}`);
    if (getValue("namaPengirimPembayaran") !== "-") lines.push(`• Pengirim: ${getValue("namaPengirimPembayaran")}`);
    lines.push(`• Status: ${document.getElementById("sudahBayar")?.checked ? "Sudah bayar" : "Belum bayar"}`);
    lines.push("────────────────────────");
    return lines.join("\n");
}

function updatePreviewWA() {
    const el = document.getElementById("previewWA");
    if (el) el.textContent = susunPesanWA();
}

async function salinPesanWA() {
    await navigator.clipboard?.writeText(susunPesanWA());
    const btn = document.getElementById("btnSalinWA");
    const old = btn.textContent;
    btn.textContent = "✓ Teks Tersalin";
    setTimeout(() => btn.textContent = old, 1600);
}

function validasiForm() {
    document.querySelectorAll(".input-error").forEach(e => e.classList.remove("input-error"));
    if (!kategoriDipilih) { alert("Pilih kategori acara terlebih dahulu."); return false; }
    const wajib = ["namaPemesan", "noWa"];
    for (const id of wajib) {
        const el = document.getElementById(id);
        if (!el || !el.value.trim()) {
            el?.classList.add("input-error");
            el?.scrollIntoView({ behavior: "smooth", block: "center" });
            alert("Mohon lengkapi field wajib yang ditandai merah.");
            return false;
        }
    }
    return true;
}

function kirimWhatsApp() {
    if (!validasiForm()) return;
    const url = "https://wa.me/" + NOMOR_ADMIN + "?text=" + encodeURIComponent(susunPesanWA());
    window.open(url, "_blank");
}

function simpanDraft() {
    if (!kategoriDipilih) return;
    const fields = {};
    document.querySelectorAll("#formDinamis input[type=text], #formDinamis input[type=date], #formDinamis textarea, #formDinamis select").forEach(el => {
        if (el.id) fields[el.id] = el.value;
    });
    const paket = document.querySelector('input[name="paketUndangan"]:checked')?.value || "";
    const isEx = document.getElementById("exclusiveBox")?.style.display === "block";
    const checkedEx = Array.from(document.querySelectorAll('#exclusiveBox input[type=checkbox]:checked')).map(cb => cb.value);
    const checkedAddon = Array.from(document.querySelectorAll('#paidAddonBox input[name="fiturTambahanBerbayar"]:checked')).map(cb => cb.value);
    localStorage.setItem(DRAFT_KEY, JSON.stringify({ kategori: kategoriDipilih, paket, fields, isEx, checkedEx, checkedAddon }));
    const badge = document.getElementById("draftStatus");
    if (badge) badge.textContent = "Draft tersimpan";
}

function muatDraft() {
    try {
        const raw = localStorage.getItem(DRAFT_KEY);
        if (!raw) return false;
        const d = JSON.parse(raw);
        if (!d.kategori) return false;
        const item = Array.from(document.querySelectorAll(".kategori-item"))
            .find(el => el.textContent.trim().includes(d.kategori));
        if (!item) return false;
        pilihKategori(d.kategori, item, false);
        if (d.paket) {
            const r = document.querySelector(`input[name="paketUndangan"][value="${d.paket}"]`);
            if (r) { r.checked = true; ubahPaket(); }
        }
        if (d.isEx && Array.isArray(d.checkedEx)) {
            d.checkedEx.forEach(val => {
                const cb = document.querySelector(`#exclusiveBox input[type=checkbox][value="${val}"]`);
                if (cb && !cb.checked) {
                    cb.checked = true;
                    if (cb.name === "fiturTambahanBerbayar") toggleFiturTambahan(cb);
                    else toggleFiturExclusive(cb);
                }
            });
        } else if (Array.isArray(d.checkedAddon)) {
            d.checkedAddon.forEach(val => {
                const cb = document.querySelector(`#paidAddonBox input[name="fiturTambahanBerbayar"][value="${val}"]`);
                if (cb && !cb.checked) { cb.checked = true; toggleFiturTambahan(cb); }
            });
        }
        Object.entries(d.fields || {}).forEach(([id, val]) => {
            const el = document.getElementById(id);
            if (el && !el.readOnly) el.value = val;
        });
        sinkronSemua();
        return true;
    } catch { return false; }
}

function resetDraft() {
    localStorage.removeItem(DRAFT_KEY);
    location.reload();
}

document.addEventListener("input", () => { sinkronSemua(); simpanDraft(); });
document.addEventListener("change", () => { sinkronSemua(); simpanDraft(); });

document.addEventListener("DOMContentLoaded", () => {
    ambilParameterKatalog();
    if (!pilihKategoriDariURL()) muatDraft();
    isiTemaDariKatalog();
    sinkronSemua();
});
    </script>
<!-- =====================================================================
     MSA INVITATION — READY-TO-USE INVOICE ADD-ON v2 (HTML + CSS + JS)
     Perbaikan:
     1. Hapus duplikasi — hanya 1 invoice yang bisa tampil & tercetak.
     2. Perbaiki @media print agar cetak / Simpan PDF pas 1 halaman saja (tidak jadi 9 halaman).
     3. Tambah tombol "Simpan PDF / Cetak" (window.print() dengan Save as PDF) & tombol "Unduh Gambar (PNG)" opsional.
     ===================================================================== -->

<section id="msa-invoice-box" class="msa-invoice-box" style="display:none;">
  <div class="msa-inv-header">
    <div>
      <div class="msa-inv-brand">MSA INVITATION</div>
      <div class="msa-inv-sub">IG: @msa_invitation &bull; msainvitation-co-id.vercel.app</div>
    </div>
    <div class="msa-inv-meta">
      <div class="msa-inv-title">INVOICE</div>
      <div id="inv-number" class="msa-inv-no"></div>
      <span class="msa-inv-badge">Konfirmasi Pembayaran</span>
    </div>
  </div>

  <div class="msa-inv-grid">
    <div><strong>Tanggal:</strong> <span id="inv-date"></span></div>
    <div><strong>Nama Pengirim:</strong> <span id="inv-sender"></span></div>
    <div><strong>Total Transfer:</strong> <span id="inv-total" class="msa-inv-total"></span></div>
    <div><strong>File Bukti:</strong> <span id="inv-filename"></span></div>
  </div>

  <div class="msa-inv-notes-wrap">
    <strong>Catatan / Permintaan Khusus:</strong>
    <div id="inv-notes" class="msa-inv-notes">-</div>
  </div>

  <div id="inv-preview-wrap" class="msa-inv-preview-wrap" style="display:none;">
    <strong>Preview Bukti Transfer:</strong>
    <div class="msa-inv-preview-box">
      <img id="inv-preview-img" alt="Bukti Transfer" class="msa-inv-preview-img">
    </div>
  </div>

  <div class="msa-inv-warning">
    Invoice ini terbit otomatis berdasarkan konfirmasi pembayaran Anda. Jika ada ketidaksesuaian mutasi, admin akan menghubungi Anda sebelum proses dilanjutkan.
  </div>

  <div class="msa-inv-actions">
    <button type="button" id="inv-print-btn" class="msa-inv-btn-outline">Simpan PDF / Cetak</button>
    <a id="inv-wa-link" target="_blank" rel="noopener" class="msa-inv-btn-wa">Kirim Ringkasan ke WhatsApp</a>
  </div>
</section>

<style>
  .msa-invoice-box {
    max-width: 720px;
    margin: 24px auto;
    border: 1px solid #d0d7de;
    border-radius: 12px;
    padding: 20px;
    background: #ffffff;
    color: #1c252c;
    font-family: system-ui, -apple-system, sans-serif;
    box-shadow: 0 6px 20px rgba(0, 0, 0, 0.06);
  }
  .msa-inv-header {
    display: flex;
    justify-content: space-between;
    align-items: flex-start;
    gap: 12px;
    flex-wrap: wrap;
    border-bottom: 2px solid #1f4e5f;
    padding-bottom: 12px;
  }
  .msa-inv-brand {
    font-size: 18px;
    font-weight: 700;
    color: #1f4e5f;
  }
  .msa-inv-sub,
  .msa-inv-no {
    font-size: 12px;
    color: #57606a;
  }
  .msa-inv-meta {
    text-align: right;
  }
  .msa-inv-title {
    font-size: 16px;
    font-weight: 700;
    letter-spacing: 1px;
  }
  .msa-inv-badge {
    display: inline-block;
    margin-top: 4px;
    padding: 3px 10px;
    border-radius: 999px;
    font-size: 11px;
    font-weight: 600;
    background: #e6f4ea;
    color: #137333;
  }
  .msa-inv-grid {
    display: grid;
    grid-template-columns: repeat(auto-fit, minmax(190px, 1fr));
    gap: 10px 14px;
    margin-top: 14px;
    font-size: 13px;
  }
  .msa-inv-total {
    font-weight: 700;
    color: #1f4e5f;
  }
  .msa-inv-notes-wrap,
  .msa-inv-preview-wrap {
    margin-top: 12px;
    font-size: 13px;
  }
  .msa-inv-notes {
    margin-top: 4px;
    padding: 10px;
    background: #f4f7f9;
    border-radius: 8px;
    white-space: pre-line;
  }
  .msa-inv-preview-box {
    margin-top: 6px;
  }
  .msa-inv-preview-img {
    max-width: 240px;
    max-height: 220px;
    border-radius: 8px;
    border: 1px solid #d0d7de;
    object-fit: contain;
  }
  .msa-inv-warning {
    margin-top: 14px;
    padding: 10px 12px;
    border-radius: 8px;
    background: #fff8e6;
    border: 1px solid #f0d58c;
    font-size: 12px;
    color: #6b4e00;
  }
  .msa-inv-actions {
    display: flex;
    gap: 10px;
    flex-wrap: wrap;
    margin-top: 16px;
  }
  .msa-inv-btn-outline {
    padding: 10px 14px;
    border-radius: 8px;
    border: 1px solid #1f4e5f;
    background: #ffffff;
    color: #1f4e5f;
    font-weight: 600;
    cursor: pointer;
  }
  .msa-inv-btn-wa {
    padding: 10px 16px;
    border-radius: 8px;
    background: #16a34a;
    color: #ffffff;
    font-weight: 600;
    text-decoration: none;
    display: inline-flex;
    align-items: center;
  }

  /* Perbaikan cetak agar hanya 1 halaman bersih (bukan 9 halaman) */
  @media print {
    @page {
      size: A4 portrait;
      margin: 12mm;
    }
    html, body {
      height: auto !important;
      overflow: visible !important;
      background: #ffffff !important;
      margin: 0 !important;
      padding: 0 !important;
    }
    body > *:not(#msa-invoice-box) {
      display: none !important;
    }
    #msa-invoice-box {
      display: block !important;
      position: static !important;
      width: 100% !important;
      max-width: 100% !important;
      margin: 0 !important;
      padding: 18px !important;
      border: 1px solid #d0d7de !important;
      box-shadow: none !important;
      page-break-inside: avoid !important;
      break-inside: avoid !important;
    }
    #inv-print-btn,
    #inv-wa-link,
    .msa-inv-actions {
      display: none !important;
    }
  }
</style>

<script>
(function () {
  // Cegah script jalan ganda
  if (window.__msaInvoiceInitialized) return;
  window.__msaInvoiceInitialized = true;

  const WA_ADMIN = "6281261233730"; // Ganti dengan nomor WA admin (format 62...)

  function cariElemen() {
    const senderInput =
      document.getElementById("namaPengirim") ||
      document.getElementById("pengirim") ||
      document.querySelector('input[name*="pengirim" i]') ||
      document.querySelector('input[id*="pengirim" i]') ||
      document.querySelector('input[placeholder*="pemilik rekening" i]') ||
      document.querySelector('input[placeholder*="pengirim" i]');

    const allFileInputs = Array.from(document.querySelectorAll('input[type="file"]'));
    const fileInput = allFileInputs[0] || null;

    const allCheckboxes = Array.from(document.querySelectorAll('input[type="checkbox"]'));
    const checkbox =
      allCheckboxes.find((cb) => {
        const text = (
          cb.closest("label")?.innerText ||
          cb.parentElement?.innerText ||
          ""
        ).toLowerCase();
        return text.includes("sudah melakukan pembayaran");
      }) ||
      allCheckboxes[allCheckboxes.length - 1] ||
      null;

    const notesInput = document.querySelector("textarea");
    const submitBtn = Array.from(document.querySelectorAll("button")).find((b) =>
      /cek\s*&\s*kirim/i.test(b.textContent || "")
    );

    return { senderInput, fileInput, allFileInputs, checkbox, notesInput, submitBtn };
  }

  function ambilTotalTransfer() {
    const text = document.body.innerText || "";
    const match =
      text.match(/Total Transfer[^\n]*\n?\s*(Rp[\d.,]+)/i) ||
      text.match(/Termasuk kode unik[^\n]*\n?\s*(Rp[\d.,]+)/i);
    if (match && match[1]) return match[1].trim();
    const fallback = Array.from(document.querySelectorAll("button, div, span, strong"))
      .map((el) => (el.textContent || "").trim())
      .find((t) => /^Rp\s?\d[\d.,]*$/.test(t));
    return fallback || "Rp0";
  }

  function pasangListener() {
    const { senderInput, fileInput, allFileInputs, checkbox, notesInput, submitBtn } = cariElemen();
    const box = document.getElementById("msa-invoice-box");
    if (!box || !submitBtn || submitBtn.dataset.msaInvBound) return;

    // Pastikan box berada langsung di bawah body agar CSS @media print bekerja sempurna (1 halaman)
    if (box.parentElement !== document.body) {
      document.body.appendChild(box);
    }

    submitBtn.dataset.msaInvBound = "1";
    submitBtn.addEventListener("click", function () {
      const previewText = document.body.innerText || "";
      const senderRaw = senderInput ? senderInput.value.trim() : "";
      const previewSender = previewText.match(/Pengirim:\s*([^\n]+)/i)?.[1]?.trim() || "";
      const finalSender = senderRaw || previewSender;

      const file =
        (allFileInputs || []).map((inp) => inp.files && inp.files[0]).find(Boolean) || null;
      const hasPreviewProof = /bukti[^\n]*file dipilih/i.test(previewText);

      const hasPreviewPaid = /status:\s*sudah bayar/i.test(previewText);
      const isPaid = Boolean(checkbox && checkbox.checked) || hasPreviewPaid;
      const notes = notesInput && notesInput.value.trim() ? notesInput.value.trim() : "-";

      if (!finalSender) {
        alert("Silakan isi Nama Pengirim terlebih dahulu.");
        if (senderInput) senderInput.focus();
        return;
      }
      if (!file && !hasPreviewProof) {
        alert("Silakan upload bukti pembayaran terlebih dahulu.");
        if (fileInput) fileInput.focus();
        return;
      }
      if (!isPaid) {
        alert("Silakan centang 'Saya sudah melakukan pembayaran'.");
        if (checkbox) checkbox.focus();
        return;
      }

      const now = new Date();
      const ymd = now.toISOString().slice(0, 10).replace(/-/g, "");
      const rand = String(Math.floor(100 + Math.random() * 900));
      const invNo = "INV/MSA/" + ymd + "/" + rand;
      const totalText = ambilTotalTransfer();
      const tglText = now.toLocaleDateString("id-ID", {
        day: "2-digit",
        month: "2-digit",
        year: "numeric",
      });
      const fileName = file ? file.name : "File dipilih (cek di preview/WA)";

      document.getElementById("inv-number").textContent = invNo;
      document.getElementById("inv-date").textContent = tglText;
      document.getElementById("inv-sender").textContent = finalSender;
      document.getElementById("inv-total").textContent = totalText;
      document.getElementById("inv-filename").textContent = fileName;
      document.getElementById("inv-notes").textContent = notes;

      const previewWrap = document.getElementById("inv-preview-wrap");
      const previewImg = document.getElementById("inv-preview-img");
      if (file && file.type && file.type.startsWith("image/")) {
        previewImg.src = URL.createObjectURL(file);
        previewWrap.style.display = "block";
      } else {
        previewWrap.style.display = "none";
      }

      const waText = [
        "Halo Admin *MSA Invitation*, saya sudah konfirmasi order:",
        "• No. Invoice: " + invNo,
        "• Tanggal: " + tglText,
        "• Nama Pengirim: " + finalSender,
        "• Total Transfer: " + totalText,
        "• Catatan: " + notes,
        "(Bukti transfer: " + fileName + " — saya lampirkan di chat ini)",
      ].join("\n");

      document.getElementById("inv-wa-link").href =
        "https://wa.me/" + WA_ADMIN + "?text=" + encodeURIComponent(waText);

      try {
        box.style.display = "block";
        box.scrollIntoView({ behavior: "smooth", block: "nearest" });
      } catch (err) {
        box.style.display = "block";
      }
    });

    const printBtn = document.getElementById("inv-print-btn");
    if (printBtn && !printBtn.dataset.bound) {
      printBtn.dataset.bound = "1";
      printBtn.addEventListener("click", function () {
        window.print();
      });
    }
  }

  document.addEventListener("DOMContentLoaded", pasangListener);
  window.addEventListener("load", pasangListener);
})();
</script>
</body>
</html>
