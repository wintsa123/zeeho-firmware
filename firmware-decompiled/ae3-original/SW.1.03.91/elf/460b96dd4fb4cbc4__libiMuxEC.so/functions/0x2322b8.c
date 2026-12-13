// 功能：功能未能确认；可见对 CRYPTO_add_lock、ENGINE_finish 的调用。
// rea decompile_all
// name: RSA_free
// address: 0x2322b8
// body: available
// range: 0x2322b8-0x2323b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2323ac to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RSA_free(RSA *r)

{
  int iVar1;
  _func_1625 *p_Var2;
  
  if (r == (RSA *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock(&r->references,-1,9,"rsa_lib.c",0xd8);
  if (0 < iVar1) {
    return;
  }
  p_Var2 = r->meth->finish;
  if (p_Var2 != (_func_1625 *)0x0) {
    (*p_Var2)(r);
  }
  if (r->engine != (ENGINE *)0x0) {
    ENGINE_finish(r->engine);
  }
  CRYPTO_free_ex_data(6,r,&r->ex_data);
  if (r->n != (BIGNUM *)0x0) {
    BN_clear_free(r->n);
  }
  if (r->e != (BIGNUM *)0x0) {
    BN_clear_free(r->e);
  }
  if (r->d != (BIGNUM *)0x0) {
    BN_clear_free(r->d);
  }
  if (r->p != (BIGNUM *)0x0) {
    BN_clear_free(r->p);
  }
  if (r->q != (BIGNUM *)0x0) {
    BN_clear_free(r->q);
  }
  if (r->dmp1 != (BIGNUM *)0x0) {
    BN_clear_free(r->dmp1);
  }
  if (r->dmq1 != (BIGNUM *)0x0) {
    BN_clear_free(r->dmq1);
  }
  if (r->iqmp != (BIGNUM *)0x0) {
    BN_clear_free(r->iqmp);
  }
  if (r->blinding != (BN_BLINDING *)0x0) {
    BN_BLINDING_free(r->blinding);
  }
  if (r->mt_blinding != (BN_BLINDING *)0x0) {
    BN_BLINDING_free(r->mt_blinding);
  }
  if (r->bignum_data != (char *)0x0) {
    CRYPTO_free_locked(r->bignum_data);
  }
  CRYPTO_free(r);
  return;
}

