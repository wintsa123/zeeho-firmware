// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_GROUP_get0_order 的调用。
// rea decompile_all
// name: FUN_00261d28
// address: 0x261d28
// body: available
// range: 0x261d28-0x261f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00261d28(EC_KEY *param_1,undefined8 param_2,BIGNUM *param_3)

{
  BIGNUM *pBVar1;
  bool bVar2;
  int iVar3;
  EC_GROUP *group;
  BIGNUM *a;
  BN_CTX *ctx;
  EC_POINT *r;
  BIGNUM *r_00;
  BIGNUM *b;
  BIGNUM *pBVar4;
  EC_POINT *q;
  int iVar5;
  BIGNUM *local_10;
  BIGNUM *local_8;
  
  group = EC_KEY_get0_group(param_1);
  a = (BIGNUM *)EC_GROUP_get0_order();
  local_10 = (BIGNUM *)0x0;
  local_8 = (BIGNUM *)0x0;
  ctx = BN_CTX_new();
  r = EC_POINT_new(group);
  if (ctx == (BN_CTX *)0x0 || r == (EC_POINT *)0x0) {
    iVar3 = 0x12e;
LAB_00261d88:
    iVar5 = 0x41;
  }
  else {
    BN_CTX_start(ctx);
    r_00 = BN_CTX_get(ctx);
    b = BN_CTX_get(ctx);
    if (b == (BIGNUM *)0x0) {
      iVar3 = 0x136;
      goto LAB_00261d88;
    }
    ECDSA_SIG_get0(param_2,&local_10,&local_8);
    pBVar1 = local_10;
    pBVar4 = BN_value_one();
    iVar3 = BN_cmp(pBVar1,pBVar4);
    pBVar1 = local_8;
    if (iVar3 < 0) {
LAB_00261e28:
      iVar3 = 0x14a;
    }
    else {
      pBVar4 = BN_value_one();
      iVar3 = BN_cmp(pBVar1,pBVar4);
      if (((iVar3 < 0) || (iVar3 = BN_cmp(a,local_10), iVar3 < 1)) ||
         (iVar3 = BN_cmp(a,local_8), iVar3 < 1)) goto LAB_00261e28;
      iVar3 = BN_mod_add(r_00,local_10,local_8,a,ctx);
      if (iVar3 == 0) {
        iVar3 = 0x14f;
LAB_00261e9c:
        iVar5 = 3;
LAB_00261f00:
        bVar2 = false;
        ERR_put_error(0x35,0x6b,iVar5,"crypto/sm2/sm2_sign.c",iVar3);
        goto LAB_00261da4;
      }
      iVar3 = BN_is_zero(r_00);
      pBVar1 = local_8;
      if (iVar3 == 0) {
        q = EC_KEY_get0_public_key(param_1);
        iVar3 = EC_POINT_mul(group,r,pBVar1,q,r_00,ctx);
        if ((iVar3 != 0) && (iVar3 = EC_POINT_get_affine_coordinates(group,r,b,0,ctx), iVar3 != 0))
        {
          iVar3 = BN_mod_add(r_00,param_3,b,a,ctx);
          if (iVar3 != 0) {
            iVar3 = BN_cmp(local_10,r_00);
            bVar2 = iVar3 == 0;
            goto LAB_00261da4;
          }
          iVar3 = 0x15f;
          goto LAB_00261e9c;
        }
        iVar3 = 0x15a;
        iVar5 = 0x10;
        goto LAB_00261f00;
      }
      iVar3 = 0x154;
    }
    iVar5 = 0x65;
  }
  bVar2 = false;
  ERR_put_error(0x35,0x6b,iVar5,"crypto/sm2/sm2_sign.c",iVar3);
LAB_00261da4:
  EC_POINT_free(r);
  BN_CTX_free(ctx);
  return bVar2;
}

