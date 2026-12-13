// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: BN_BLINDING_new
// address: 0x19ef14
// body: available
// range: 0x19ef14-0x19f037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BN_BLINDING * BN_BLINDING_new(BIGNUM *A,BIGNUM *Ai,BIGNUM *mod)

{
  int iVar1;
  BN_BLINDING *b;
  long lVar2;
  BIGNUM *pBVar3;
  
  b = (BN_BLINDING *)CRYPTO_zalloc(0x50,"crypto/bn/bn_blind.c",0x24);
  if (b == (BN_BLINDING *)0x0) {
    ERR_put_error(3,0x66,0x41,"crypto/bn/bn_blind.c",0x25);
    return (BN_BLINDING *)0x0;
  }
  lVar2 = CRYPTO_THREAD_lock_new();
  *(long *)(b + 0x48) = lVar2;
  if (lVar2 == 0) {
    ERR_put_error(3,0x66,0x41,"crypto/bn/bn_blind.c",0x2b);
    CRYPTO_free(b);
    return (BN_BLINDING *)0x0;
  }
  BN_BLINDING_set_current_thread(b);
  if (A != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(A);
    *(BIGNUM **)b = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_0019f018;
  }
  if (Ai != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(Ai);
    *(BIGNUM **)(b + 8) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_0019f018;
  }
  pBVar3 = BN_dup(mod);
  *(BIGNUM **)(b + 0x18) = pBVar3;
  if (pBVar3 != (BIGNUM *)0x0) {
    iVar1 = BN_get_flags(mod,4);
    if (iVar1 != 0) {
      BN_set_flags(*(undefined8 *)(b + 0x18),4);
    }
    *(undefined4 *)(b + 0x28) = 0xffffffff;
    return b;
  }
LAB_0019f018:
  BN_BLINDING_free(b);
  return (BN_BLINDING *)0x0;
}

