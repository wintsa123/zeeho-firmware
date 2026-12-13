// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GF2m_simple_is_on_curve
// address: 0x2a0a50
// body: available
// range: 0x2a0a50-0x2a0c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ec_GF2m_simple_is_on_curve(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  EC_POINT *pEVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  ulong uVar7;
  BN_CTX *pBVar8;
  
  iVar4 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar4 != 0) {
    return 1;
  }
  pcVar2 = *(code **)(*(long *)param_1 + 0x100);
  pcVar3 = *(code **)(*(long *)param_1 + 0x108);
  if (*(int *)(param_2 + 0x50) == 0) {
    return 0xffffffff;
  }
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_3);
    pBVar5 = BN_CTX_get(param_3);
    pBVar6 = BN_CTX_get(param_3);
    pBVar8 = param_3;
    if (pBVar6 == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      uVar7 = 0xffffffff;
      goto LAB_002a0b60;
    }
  }
  else {
    BN_CTX_start(param_3);
    pBVar5 = BN_CTX_get(param_3);
    pBVar6 = BN_CTX_get(param_3);
    if (pBVar6 == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
    pBVar8 = (BN_CTX *)0x0;
  }
  pEVar1 = param_2 + 8;
  iVar4 = BN_GF2m_add(pBVar6,pEVar1,param_1 + 0x98);
  if ((iVar4 == 0) || (iVar4 = (*pcVar2)(param_1,pBVar6,pBVar6,pEVar1,param_3), iVar4 == 0)) {
LAB_002a0b4c:
    uVar7 = 0xffffffff;
  }
  else {
    iVar4 = BN_GF2m_add(pBVar6,pBVar6,param_2 + 0x20);
    if (((iVar4 == 0) ||
        (((iVar4 = (*pcVar2)(param_1,pBVar6,pBVar6,pEVar1,param_3), iVar4 == 0 ||
          (iVar4 = BN_GF2m_add(pBVar6,pBVar6,param_1 + 0xb0), iVar4 == 0)) ||
         (iVar4 = (*pcVar3)(param_1,pBVar5,param_2 + 0x20,param_3), iVar4 == 0)))) ||
       (iVar4 = BN_GF2m_add(pBVar6,pBVar6,pBVar5), iVar4 == 0)) goto LAB_002a0b4c;
    uVar7 = (ulong)(pBVar6->top == 0);
  }
  BN_CTX_end(param_3);
  if (pBVar8 == (BN_CTX *)0x0) {
    return uVar7;
  }
LAB_002a0b60:
  BN_CTX_free(pBVar8);
  return uVar7;
}

