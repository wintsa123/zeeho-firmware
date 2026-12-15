// 功能：功能未能确认；可见对 OBJ_nid2sn、EVP_get_cipherbyname 的调用。
// rea decompile_all
// name: PKCS12_SAFEBAG_create_pkcs8_encrypt
// address: 0x242d24
// body: available
// range: 0x242d24-0x242dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long PKCS12_SAFEBAG_create_pkcs8_encrypt
               (int param_1,char *param_2,int param_3,uchar *param_4,int param_5,int param_6,
               PKCS8_PRIV_KEY_INFO *param_7)

{
  char *name;
  EVP_CIPHER *cipher;
  X509_SIG *a;
  long lVar1;
  
  name = OBJ_nid2sn(param_1);
  cipher = EVP_get_cipherbyname(name);
  if (cipher != (EVP_CIPHER *)0x0) {
    param_1 = -1;
  }
  a = PKCS8_encrypt(param_1,cipher,param_2,param_3,param_4,param_5,param_6,param_7);
  if (a == (X509_SIG *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = PKCS12_SAFEBAG_create0_pkcs8();
    if (lVar1 == 0) {
      X509_SIG_free(a);
    }
  }
  return lVar1;
}

