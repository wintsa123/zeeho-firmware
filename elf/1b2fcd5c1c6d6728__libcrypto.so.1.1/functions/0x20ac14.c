// 功能：功能未能确认；可见对 BN_copy、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_0020ac14
// address: 0x20ac14
// body: available
// range: 0x20ac14-0x20ad4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020ac14(long *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BN_CTX *c;
  
  if ((param_2 != (BIGNUM *)0x0) &&
     (pBVar3 = BN_copy(param_2,(BIGNUM *)param_1[8]), pBVar3 == (BIGNUM *)0x0)) {
    return false;
  }
  if (param_3 == (BIGNUM *)0x0 && param_4 == (BIGNUM *)0x0) {
LAB_0020ac48:
    c = (BN_CTX *)0x0;
LAB_0020ac4c:
    bVar1 = true;
  }
  else {
    if (*(long *)(*param_1 + 0x128) == 0) {
      if (param_3 != (BIGNUM *)0x0) {
        pBVar3 = BN_copy(param_3,(BIGNUM *)param_1[0xc]);
        if (pBVar3 == (BIGNUM *)0x0) {
          c = (BN_CTX *)0x0;
          bVar1 = false;
          goto LAB_0020acd0;
        }
        if (param_4 == (BIGNUM *)0x0) goto LAB_0020ac48;
      }
      c = (BN_CTX *)0x0;
      pBVar3 = BN_copy(param_4,(BIGNUM *)param_1[0xd]);
      bVar1 = pBVar3 != (BIGNUM *)0x0;
      goto LAB_0020acd0;
    }
    if (param_5 == (BN_CTX *)0x0) {
      param_5 = BN_CTX_new();
      if (param_5 == (BN_CTX *)0x0) {
        return false;
      }
      c = param_5;
    }
    else {
      c = (BN_CTX *)0x0;
    }
    if (param_3 != (BIGNUM *)0x0) {
      iVar2 = (**(code **)(*param_1 + 0x128))(param_1,param_3,param_1[0xc],param_5);
      bVar1 = false;
      if (iVar2 == 0) goto LAB_0020acd0;
      if (param_4 == (BIGNUM *)0x0) goto LAB_0020ac4c;
    }
    iVar2 = (**(code **)(*param_1 + 0x128))(param_1,param_4,param_1[0xd],param_5);
    bVar1 = iVar2 != 0;
  }
LAB_0020acd0:
  BN_CTX_free(c);
  return bVar1;
}

