// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GFp_simple_is_on_curve
// address: 0x2e30a8
// body: available
// range: 0x2e30a8-0x2e342f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ec_GFp_simple_is_on_curve(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a;
  BIGNUM *pBVar4;
  ulong uVar5;
  BN_CTX *pBVar6;
  
  iVar3 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar3 != 0) {
    return 1;
  }
  pcVar1 = *(code **)(*(long *)param_1 + 0x100);
  pcVar2 = *(code **)(*(long *)param_1 + 0x108);
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_3);
    r = BN_CTX_get(param_3);
    r_00 = BN_CTX_get(param_3);
    a = BN_CTX_get(param_3);
    pBVar4 = BN_CTX_get(param_3);
    if ((pBVar4 == (BIGNUM *)0x0) || (iVar3 = (*pcVar2)(param_1,r,param_2 + 8,param_3), iVar3 == 0))
    {
      BN_CTX_end(param_3);
      uVar5 = 0xffffffff;
      goto LAB_002e3288;
    }
    pBVar6 = param_3;
  }
  else {
    BN_CTX_start(param_3);
    r = BN_CTX_get(param_3);
    r_00 = BN_CTX_get(param_3);
    a = BN_CTX_get(param_3);
    pBVar4 = BN_CTX_get(param_3);
    if (pBVar4 == (BIGNUM *)0x0) {
LAB_002e3144:
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
    iVar3 = (*pcVar2)(param_1,r,param_2 + 8,param_3);
    pBVar6 = (BN_CTX *)0x0;
    if (iVar3 == 0) goto LAB_002e3144;
  }
  if (*(int *)(param_2 + 0x50) == 0) {
    iVar3 = (*pcVar2)(param_1,r_00,param_2 + 0x38,param_3);
    if (((iVar3 != 0) && (iVar3 = (*pcVar2)(param_1,a,r_00,param_3), iVar3 != 0)) &&
       (iVar3 = (*pcVar1)(param_1,pBVar4,a,r_00,param_3), iVar3 != 0)) {
      if (*(int *)(param_1 + 200) == 0) {
        iVar3 = (*pcVar1)(param_1,r_00,a,param_1 + 0x98,param_3);
        if (iVar3 != 0) {
          iVar3 = BN_mod_add_quick(r,r,r_00,(BIGNUM *)(param_1 + 0x68));
joined_r0x002e33fc:
          if ((((iVar3 != 0) && (iVar3 = (*pcVar1)(param_1,r,r,param_2 + 8,param_3), iVar3 != 0)) &&
              (iVar3 = (*pcVar1)(param_1,r_00,param_1 + 0xb0,pBVar4,param_3), iVar3 != 0)) &&
             (iVar3 = BN_mod_add_quick(r,r,r_00,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0))
          goto LAB_002e3338;
        }
      }
      else {
        iVar3 = BN_mod_lshift1_quick(r_00,a,(BIGNUM *)(param_1 + 0x68));
        if ((iVar3 != 0) &&
           (iVar3 = BN_mod_add_quick(r_00,r_00,a,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0)) {
          iVar3 = BN_mod_sub_quick(r,r,r_00,(BIGNUM *)(param_1 + 0x68));
          goto joined_r0x002e33fc;
        }
      }
    }
LAB_002e3278:
    uVar5 = 0xffffffff;
  }
  else {
    iVar3 = BN_mod_add_quick(r,r,(BIGNUM *)(param_1 + 0x98),(BIGNUM *)(param_1 + 0x68));
    if (((iVar3 == 0) || (iVar3 = (*pcVar1)(param_1,r,r,param_2 + 8,param_3), iVar3 == 0)) ||
       (iVar3 = BN_mod_add_quick(r,r,(BIGNUM *)(param_1 + 0xb0),(BIGNUM *)(param_1 + 0x68)),
       iVar3 == 0)) goto LAB_002e3278;
LAB_002e3338:
    iVar3 = (*pcVar2)(param_1,r_00,param_2 + 0x20,param_3);
    if (iVar3 == 0) goto LAB_002e3278;
    iVar3 = BN_ucmp(r_00,r);
    uVar5 = (ulong)(iVar3 == 0);
  }
  BN_CTX_end(param_3);
  param_3 = pBVar6;
  if (pBVar6 == (BN_CTX *)0x0) {
    return uVar5;
  }
LAB_002e3288:
  BN_CTX_free(param_3);
  return uVar5;
}

