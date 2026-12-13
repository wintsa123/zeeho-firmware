// 功能：功能未能确认；可见对 EVP_get_cipherbyname、EVP_get_digestbyname 的调用。
// rea decompile_all
// name: ssl_load_ciphers
// address: 0x1fbf00
// body: available
// range: 0x1fbf00-0x1fc16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_load_ciphers(void)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *ameth;
  int local_c;
  ENGINE *local_8;
  
  DAT_0035e800 = EVP_get_cipherbyname("DES-CBC");
  DAT_0035e808 = EVP_get_cipherbyname("DES-EDE3-CBC");
  DAT_0035e810 = EVP_get_cipherbyname("RC4");
  DAT_0035e818 = EVP_get_cipherbyname("RC2-CBC");
  DAT_0035e820 = EVP_get_cipherbyname("IDEA-CBC");
  DAT_0035e830 = EVP_get_cipherbyname("AES-128-CBC");
  DAT_0035e838 = EVP_get_cipherbyname("AES-256-CBC");
  DAT_0035e840 = EVP_get_cipherbyname("CAMELLIA-128-CBC");
  DAT_0035e848 = EVP_get_cipherbyname("CAMELLIA-256-CBC");
  DAT_0035e850 = EVP_get_cipherbyname("gost89-cnt");
  DAT_0035e858 = EVP_get_cipherbyname("SEED-CBC");
  DAT_0035e860 = EVP_get_cipherbyname("id-aes128-GCM");
  DAT_0035e868 = EVP_get_cipherbyname("id-aes256-GCM");
  DAT_0035e870 = EVP_get_digestbyname("MD5");
  DAT_0035e8a0 = EVP_MD_size(DAT_0035e870);
  if (DAT_0035e8a0 < 0) {
    OpenSSLDie("ssl_ciph.c",0x1b5,"ssl_mac_secret_size[SSL_MD_MD5_IDX] >= 0");
  }
  DAT_0035e878 = EVP_get_digestbyname("SHA1");
  DAT_0035e8a4 = EVP_MD_size(DAT_0035e878);
  if (DAT_0035e8a4 < 0) {
    OpenSSLDie("ssl_ciph.c",0x1b9,"ssl_mac_secret_size[SSL_MD_SHA1_IDX] >= 0");
  }
  DAT_0035e880 = EVP_get_digestbyname("md_gost94");
  if ((DAT_0035e880 != (EVP_MD *)0x0) &&
     (DAT_0035e8a8 = EVP_MD_size(DAT_0035e880), DAT_0035e8a8 < 0)) {
    OpenSSLDie("ssl_ciph.c",0x1bf,"ssl_mac_secret_size[SSL_MD_GOST94_IDX] >= 0");
  }
  DAT_0035e888 = EVP_get_digestbyname("gost-mac");
  local_c = 0;
  local_8 = (ENGINE *)0x0;
  ameth = EVP_PKEY_asn1_find_str(&local_8,"gost-mac",-1);
  if ((ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (iVar1 = EVP_PKEY_asn1_get0_info
                        (&local_c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,ameth), 0 < iVar1)
     ) {
    if (local_8 != (ENGINE *)0x0) goto LAB_001fc0a0;
  }
  else {
    local_c = 0;
    if (local_8 == (ENGINE *)0x0) goto LAB_001fc0c0;
LAB_001fc0a0:
    ENGINE_finish(local_8);
  }
  if (local_c != 0) {
    DAT_0035e8ac = 0x20;
  }
LAB_001fc0c0:
  DAT_003570ec = local_c;
  DAT_0035e890 = EVP_get_digestbyname("SHA256");
  DAT_0035e8b0 = EVP_MD_size(DAT_0035e890);
  DAT_0035e898 = EVP_get_digestbyname("SHA384");
  DAT_0035e8b4 = EVP_MD_size(DAT_0035e898);
  return;
}

