// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: ec_GFp_simple_point_get_affine_coordinates
// address: 0x2e19f8
// body: available
// range: 0x2e19f8-0x2e1da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ec_GFp_simple_point_get_affine_coordinates
               (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *pBVar4;
  BN_CTX *pBVar5;
  BIGNUM *local_10;
  
  iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar2 != 0) {
    ERR_put_error(0x10,0xa7,0x6a,"ecp_smpl.c",0x224);
    return false;
  }
  bVar1 = false;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    local_10 = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      goto LAB_002e1b14;
    }
    pBVar5 = param_5;
  }
  else {
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    ret = BN_CTX_get(param_5);
    local_10 = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    pBVar5 = (BN_CTX *)0x0;
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      return false;
    }
  }
  pBVar4 = (BIGNUM *)(param_2 + 0x38);
  if (*(code **)(*(long *)param_1 + 0x120) == (code *)0x0) {
LAB_002e1aa0:
    if (((pBVar4->top == 1) && ((int)*pBVar4->d == 1)) && (pBVar4->neg == 0)) {
      if (*(code **)(*(long *)param_1 + 0x120) == (code *)0x0) {
        if ((param_3 == (BIGNUM *)0x0) ||
           (pBVar3 = BN_copy(param_3,(BIGNUM *)(param_2 + 8)), pBVar3 != (BIGNUM *)0x0)) {
          if (param_4 == (BIGNUM *)0x0) goto LAB_002e1d40;
          pBVar3 = BN_copy(param_4,(BIGNUM *)(param_2 + 0x20));
          bVar1 = pBVar3 != (BIGNUM *)0x0;
        }
      }
      else if ((param_3 == (BIGNUM *)0x0) ||
              (iVar2 = (**(code **)(*(long *)param_1 + 0x120))(param_1,param_3,param_2 + 8,param_5),
              iVar2 != 0)) {
        if (param_4 == (BIGNUM *)0x0) {
LAB_002e1d40:
          bVar1 = true;
        }
        else {
          iVar2 = (**(code **)(*(long *)param_1 + 0x120))(param_1,param_4,param_2 + 0x20,param_5);
          bVar1 = iVar2 != 0;
        }
      }
    }
    else {
      pBVar3 = (BIGNUM *)(param_1 + 0x68);
      pBVar4 = BN_mod_inverse(ret,pBVar4,pBVar3,param_5);
      if (pBVar4 == (BIGNUM *)0x0) {
        ERR_put_error(0x10,0xa7,3,"ecp_smpl.c",599);
      }
      else {
        if (*(long *)(*(long *)param_1 + 0x118) == 0) {
          iVar2 = (**(code **)(*(long *)param_1 + 0x108))(param_1,local_10,ret,param_5);
        }
        else {
          iVar2 = BN_mod_sqr(local_10,ret,pBVar3,param_5);
        }
        if ((iVar2 != 0) &&
           ((param_3 == (BIGNUM *)0x0 ||
            (iVar2 = (**(code **)(*(long *)param_1 + 0x100))
                               (param_1,param_3,param_2 + 8,local_10,param_5), iVar2 != 0)))) {
          if (param_4 == (BIGNUM *)0x0) goto LAB_002e1d40;
          if (*(long *)(*(long *)param_1 + 0x118) == 0) {
            iVar2 = (**(code **)(*(long *)param_1 + 0x100))(param_1,r,local_10,ret,param_5);
          }
          else {
            iVar2 = BN_mod_mul(r,local_10,ret,pBVar3,param_5);
          }
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*(long *)param_1 + 0x100))
                              (param_1,param_4,param_2 + 0x20,r,param_5);
            bVar1 = iVar2 != 0;
          }
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)param_1 + 0x120))(param_1,pBVar3,pBVar4,param_5);
    pBVar4 = pBVar3;
    if (iVar2 != 0) goto LAB_002e1aa0;
  }
  BN_CTX_end(param_5);
  param_5 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return bVar1;
  }
LAB_002e1b14:
  BN_CTX_free(param_5);
  return bVar1;
}

