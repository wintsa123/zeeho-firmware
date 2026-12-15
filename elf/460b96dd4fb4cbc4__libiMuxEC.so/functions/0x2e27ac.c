// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_cmp 的调用。
// rea decompile_all
// name: FUN_002e27ac
// address: 0x2e27ac
// body: available
// range: 0x2e27ac-0x2e27af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e27ac(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *b;
  BN_CTX *pBVar7;
  ulong uVar8;
  BIGNUM *pBStack_18;
  BIGNUM *pBStack_10;
  
  iVar3 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar3 != 0) {
    iVar3 = EC_POINT_is_at_infinity(param_1,param_3);
    return (ulong)(iVar3 == 0);
  }
  iVar3 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar3 != 0) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x50) != 0) && (*(int *)(param_3 + 0x50) != 0)) {
    iVar3 = BN_cmp((BIGNUM *)(param_2 + 8),(BIGNUM *)(param_3 + 8));
    if (iVar3 == 0) {
      iVar3 = BN_cmp((BIGNUM *)(param_2 + 0x20),(BIGNUM *)(param_3 + 0x20));
      return (ulong)(iVar3 != 0);
    }
    return 1;
  }
  pcVar1 = *(code **)(*(long *)param_1 + 0x100);
  pcVar2 = *(code **)(*(long *)param_1 + 0x108);
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBStack_18 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    if (pBVar6 == (BIGNUM *)0x0) {
      uVar8 = 0xffffffff;
      BN_CTX_end(param_4);
      goto LAB_002e2a08;
    }
    pBVar7 = param_4;
  }
  else {
    BN_CTX_start(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBStack_18 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    if (pBVar6 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0xffffffff;
    }
    pBVar7 = (BN_CTX *)0x0;
  }
  if (*(int *)(param_3 + 0x50) == 0) {
    iVar3 = (*pcVar2)(param_1,pBVar6,param_3 + 0x38,param_4);
    if ((iVar3 != 0) && (iVar3 = (*pcVar1)(param_1,pBVar4,param_2 + 8,pBVar6,param_4), iVar3 != 0))
    {
      pBStack_10 = pBVar4;
      goto LAB_002e288c;
    }
LAB_002e2a30:
    uVar8 = 0xffffffff;
  }
  else {
    pBStack_10 = (BIGNUM *)(param_2 + 8);
LAB_002e288c:
    if (*(int *)(param_2 + 0x50) == 0) {
      iVar3 = (*pcVar2)(param_1,pBVar5,param_2 + 0x38,param_4);
      if ((iVar3 == 0) ||
         (iVar3 = (*pcVar1)(param_1,pBStack_18,param_3 + 8,pBVar5,param_4), iVar3 == 0))
      goto LAB_002e2a30;
      b = pBStack_18;
    }
    else {
      b = (BIGNUM *)(param_3 + 8);
    }
    uVar8 = 1;
    iVar3 = BN_cmp(pBStack_10,b);
    if (iVar3 == 0) {
      if (*(int *)(param_3 + 0x50) == 0) {
        iVar3 = (*pcVar1)(param_1,pBVar6,pBVar6,param_3 + 0x38,param_4);
        if ((iVar3 == 0) ||
           (iVar3 = (*pcVar1)(param_1,pBVar4,param_2 + 0x20,pBVar6,param_4), iVar3 == 0))
        goto LAB_002e2a30;
      }
      else {
        pBStack_10 = (BIGNUM *)(param_2 + 0x20);
      }
      if (*(int *)(param_2 + 0x50) == 0) {
        iVar3 = (*pcVar1)(param_1,pBVar5,pBVar5,param_2 + 0x38,param_4);
        if ((iVar3 == 0) ||
           (iVar3 = (*pcVar1)(param_1,pBStack_18,param_3 + 0x20,pBVar5,param_4), iVar3 == 0))
        goto LAB_002e2a30;
      }
      else {
        b = (BIGNUM *)(param_3 + 0x20);
      }
      iVar3 = BN_cmp(pBStack_10,b);
      uVar8 = (ulong)(iVar3 != 0);
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar7;
  if (pBVar7 == (BN_CTX *)0x0) {
    return uVar8;
  }
LAB_002e2a08:
  BN_CTX_free(param_4);
  return uVar8;
}

