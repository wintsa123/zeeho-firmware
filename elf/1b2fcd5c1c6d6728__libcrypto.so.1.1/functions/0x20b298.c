// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0020b298
// address: 0x20b298
// body: available
// range: 0x20b298-0x20b55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020b298(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,
                 BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a;
  BN_CTX *local_8;
  
  iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar2 != 0) {
    ERR_put_error(0x10,0xa7,0x6a,"crypto/ec/ecp_smpl.c",0x1fb);
    return false;
  }
  bVar1 = false;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    local_8 = param_5;
  }
  else {
    local_8 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_5);
  pBVar3 = BN_CTX_get(param_5);
  ret = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  if (r_00 == (BIGNUM *)0x0) goto LAB_0020b3d8;
  a = *(BIGNUM **)(param_2 + 0x20);
  if (*(code **)(*(long *)param_1 + 0x128) != (code *)0x0) {
    iVar2 = (**(code **)(*(long *)param_1 + 0x128))(param_1,pBVar3,a,param_5);
    a = pBVar3;
    if (iVar2 == 0) goto LAB_0020b3d8;
  }
  iVar2 = BN_is_one(a);
  if (iVar2 == 0) {
    pBVar3 = BN_mod_inverse(ret,a,*(BIGNUM **)(param_1 + 0x40),param_5);
    if (pBVar3 == (BIGNUM *)0x0) {
      bVar1 = false;
      ERR_put_error(0x10,0xa7,3,"crypto/ec/ecp_smpl.c",0x22e);
      goto LAB_0020b3d8;
    }
    if (*(long *)(*(long *)param_1 + 0x120) == 0) {
      iVar2 = (**(code **)(*(long *)param_1 + 0x110))(param_1,r,ret,param_5);
    }
    else {
      iVar2 = BN_mod_sqr(r,ret,*(BIGNUM **)(param_1 + 0x40),param_5);
    }
    if ((iVar2 == 0) ||
       ((param_3 != (BIGNUM *)0x0 &&
        (iVar2 = (**(code **)(*(long *)param_1 + 0x108))
                           (param_1,param_3,*(undefined8 *)(param_2 + 0x10),r,param_5), iVar2 == 0))
       )) goto LAB_0020b3d8;
    if (param_4 != (BIGNUM *)0x0) {
      if (*(long *)(*(long *)param_1 + 0x120) == 0) {
        iVar2 = (**(code **)(*(long *)param_1 + 0x108))(param_1,r_00,r,ret,param_5);
      }
      else {
        iVar2 = BN_mod_mul(r_00,r,ret,*(BIGNUM **)(param_1 + 0x40),param_5);
      }
      if (iVar2 == 0) goto LAB_0020b3d8;
      iVar2 = (**(code **)(*(long *)param_1 + 0x108))
                        (param_1,param_4,*(undefined8 *)(param_2 + 0x18),r_00,param_5);
      goto LAB_0020b408;
    }
  }
  else if (*(code **)(*(long *)param_1 + 0x128) == (code *)0x0) {
    if ((param_3 != (BIGNUM *)0x0) &&
       (pBVar3 = BN_copy(param_3,*(BIGNUM **)(param_2 + 0x10)), pBVar3 == (BIGNUM *)0x0))
    goto LAB_0020b3d8;
    if (param_4 != (BIGNUM *)0x0) {
      pBVar3 = BN_copy(param_4,*(BIGNUM **)(param_2 + 0x18));
      bVar1 = pBVar3 == (BIGNUM *)0x0;
LAB_0020b428:
      bVar1 = !bVar1;
      goto LAB_0020b3d8;
    }
  }
  else {
    if ((param_3 != (BIGNUM *)0x0) &&
       (iVar2 = (**(code **)(*(long *)param_1 + 0x128))
                          (param_1,param_3,*(undefined8 *)(param_2 + 0x10),param_5), iVar2 == 0))
    goto LAB_0020b3d8;
    if (param_4 != (BIGNUM *)0x0) {
      iVar2 = (**(code **)(*(long *)param_1 + 0x128))
                        (param_1,param_4,*(undefined8 *)(param_2 + 0x18),param_5);
LAB_0020b408:
      bVar1 = iVar2 == 0;
      goto LAB_0020b428;
    }
  }
  bVar1 = true;
LAB_0020b3d8:
  BN_CTX_end(param_5);
  BN_CTX_free(local_8);
  return bVar1;
}

