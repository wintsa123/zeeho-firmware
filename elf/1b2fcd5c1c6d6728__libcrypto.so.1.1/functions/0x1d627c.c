// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_001d627c
// address: 0x1d627c
// body: available
// range: 0x1d627c-0x1d63e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d627c(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BN_CTX *c;
  
  iVar3 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar3 != 0) {
    return 1;
  }
  pcVar1 = *(code **)(*(long *)param_1 + 0x108);
  pcVar2 = *(code **)(*(long *)param_1 + 0x110);
  if (*(int *)(param_2 + 0x28) == 0) {
LAB_001d62b8:
    uVar4 = 0xffffffff;
  }
  else {
    if (param_3 == (BN_CTX *)0x0) {
      param_3 = BN_CTX_new();
      if (param_3 == (BN_CTX *)0x0) goto LAB_001d62b8;
      c = param_3;
    }
    else {
      c = (BN_CTX *)0x0;
    }
    BN_CTX_start(param_3);
    pBVar5 = BN_CTX_get(param_3);
    pBVar6 = BN_CTX_get(param_3);
    if (((((pBVar6 == (BIGNUM *)0x0) ||
          (iVar3 = BN_GF2m_add(pBVar6,*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)(param_1 + 0x60)), iVar3 == 0)) ||
         (iVar3 = (*pcVar1)(param_1,pBVar6,pBVar6,*(undefined8 *)(param_2 + 0x10),param_3),
         iVar3 == 0)) ||
        ((iVar3 = BN_GF2m_add(pBVar6,pBVar6,*(undefined8 *)(param_2 + 0x18)), iVar3 == 0 ||
         (iVar3 = (*pcVar1)(param_1,pBVar6,pBVar6,*(undefined8 *)(param_2 + 0x10),param_3),
         iVar3 == 0)))) ||
       ((iVar3 = BN_GF2m_add(pBVar6,pBVar6,*(undefined8 *)(param_1 + 0x68)), iVar3 == 0 ||
        ((iVar3 = (*pcVar2)(param_1,pBVar5,*(undefined8 *)(param_2 + 0x18),param_3), iVar3 == 0 ||
         (iVar3 = BN_GF2m_add(pBVar6,pBVar6,pBVar5), iVar3 == 0)))))) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = BN_is_zero(pBVar6);
    }
    BN_CTX_end(param_3);
    BN_CTX_free(c);
  }
  return uVar4;
}

