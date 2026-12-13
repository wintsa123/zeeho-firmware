// 功能：功能未能确认；可见对 CRYPTO_add_lock、sk_pop_free 的调用。
// rea decompile_all
// name: ssl_sess_cert_free
// address: 0x1f8f20
// body: available
// range: 0x1f8f20-0x1f8fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f8fd0 to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_sess_cert_free(undefined8 *param_1)

{
  int iVar1;
  X509 *a;
  undefined8 *puVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)(param_1 + 0x3e),-1,0xf,"ssl_cert.c",0x293);
  if (0 < iVar1) {
    return;
  }
  if ((_STACK *)*param_1 != (_STACK *)0x0) {
    sk_pop_free((_STACK *)*param_1,X509_free);
  }
  puVar2 = param_1 + 3;
  do {
    a = (X509 *)*puVar2;
    puVar2 = puVar2 + 7;
    if (a != (X509 *)0x0) {
      X509_free(a);
    }
  } while (param_1 + 0x3b != puVar2);
  if ((RSA *)param_1[0x3b] != (RSA *)0x0) {
    RSA_free((RSA *)param_1[0x3b]);
  }
  if ((DH *)param_1[0x3c] != (DH *)0x0) {
    DH_free((DH *)param_1[0x3c]);
  }
  if ((EC_KEY *)param_1[0x3d] != (EC_KEY *)0x0) {
    EC_KEY_free((EC_KEY *)param_1[0x3d]);
  }
  CRYPTO_free(param_1);
  return;
}

