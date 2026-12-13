// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GFp_simple_make_affine
// address: 0x2e3430
// body: available
// range: 0x2e3430-0x2e3613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ec_GFp_simple_make_affine(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  undefined4 uVar4;
  BN_CTX *pBVar5;
  
  if ((*(int *)(param_2 + 0x50) != 0) ||
     (iVar1 = EC_POINT_is_at_infinity(param_1,param_2), iVar1 != 0)) {
    return 1;
  }
  uVar4 = 0;
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    if (((pBVar3 == (BIGNUM *)0x0) ||
        (iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
        iVar1 == 0)) ||
       (iVar1 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
       iVar1 == 0)) {
      BN_CTX_end(param_3);
      goto LAB_002e3514;
    }
    if (*(int *)(param_2 + 0x50) != 0) {
      uVar4 = 1;
      BN_CTX_end(param_3);
      goto LAB_002e3514;
    }
    pBVar5 = param_3;
  }
  else {
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    if (((pBVar3 == (BIGNUM *)0x0) ||
        (iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
        iVar1 == 0)) ||
       (iVar1 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
       iVar1 == 0)) {
      BN_CTX_end(param_3);
      return 0;
    }
    pBVar5 = (BN_CTX *)0x0;
    if (*(int *)(param_2 + 0x50) != 0) {
      BN_CTX_end(param_3);
      return 1;
    }
  }
  ERR_put_error(0x10,0x66,0x44,"ecp_smpl.c",0x4d4);
  BN_CTX_end(param_3);
  param_3 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return 0;
  }
LAB_002e3514:
  BN_CTX_free(param_3);
  return uVar4;
}

