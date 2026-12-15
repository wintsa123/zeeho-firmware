// 功能：功能未能确认；可见对 CRYPTO_add_lock、RSA_free 的调用。
// rea decompile_all
// name: ssl_cert_free
// address: 0x1f8988
// body: available
// range: 0x1f8988-0x1f8a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f8a70 to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_cert_free(void *param_1)

{
  int iVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)((long)param_1 + 0x2d0),-1,0xd,"ssl_cert.c",0x1cc);
  if (0 < iVar1) {
    return;
  }
  if (*(RSA **)((long)param_1 + 0x38) != (RSA *)0x0) {
    RSA_free(*(RSA **)((long)param_1 + 0x38));
  }
  if (*(DH **)((long)param_1 + 0x48) != (DH *)0x0) {
    DH_free(*(DH **)((long)param_1 + 0x48));
  }
  if (*(EC_KEY **)((long)param_1 + 0x58) != (EC_KEY *)0x0) {
    EC_KEY_free(*(EC_KEY **)((long)param_1 + 0x58));
  }
  ssl_cert_clear_certs(param_1);
  if (*(void **)((long)param_1 + 0x240) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x240));
  }
  if (*(void **)((long)param_1 + 0x250) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x250));
  }
  if (*(void **)((long)param_1 + 0x260) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x260));
  }
  if (*(void **)((long)param_1 + 0x270) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x270));
  }
  if (*(void **)((long)param_1 + 0x230) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x230));
  }
  if (*(X509_STORE **)((long)param_1 + 0x298) != (X509_STORE *)0x0) {
    X509_STORE_free(*(X509_STORE **)((long)param_1 + 0x298));
  }
  if (*(X509_STORE **)((long)param_1 + 0x290) != (X509_STORE *)0x0) {
    X509_STORE_free(*(X509_STORE **)((long)param_1 + 0x290));
  }
  if (*(void **)((long)param_1 + 0x2a0) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x2a0));
  }
  custom_exts_free((long)param_1 + 0x2b0);
  custom_exts_free((long)param_1 + 0x2c0);
  if (*(void **)((long)param_1 + 0x2d8) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)param_1 + 0x2d8));
  }
  CRYPTO_free(param_1);
  return;
}

