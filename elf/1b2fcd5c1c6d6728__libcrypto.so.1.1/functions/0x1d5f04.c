// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_value_one 的调用。
// rea decompile_all
// name: FUN_001d5f04
// address: 0x1d5f04
// body: available
// range: 0x1d5f04-0x1d5fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d5f04(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  BIGNUM *a;
  
  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 == 0) {
    a = *(BIGNUM **)(param_2 + 0x20);
    pBVar2 = BN_value_one();
    iVar1 = BN_cmp(a,pBVar2);
    if (iVar1 != 0) {
      ERR_put_error(0x10,0xa2,0x42,"crypto/ec/ec2_smpl.c",0x147);
      return 0;
    }
    if (param_3 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_3,*(BIGNUM **)(param_2 + 0x10));
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_001d5f48;
      BN_set_negative(param_3,0);
    }
    if (param_4 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_4,*(BIGNUM **)(param_2 + 0x18));
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_001d5f48;
      BN_set_negative(param_4,0);
    }
    uVar3 = 1;
  }
  else {
    ERR_put_error(0x10,0xa2,0x6a,"crypto/ec/ec2_smpl.c",0x141);
LAB_001d5f48:
    uVar3 = 0;
  }
  return uVar3;
}

