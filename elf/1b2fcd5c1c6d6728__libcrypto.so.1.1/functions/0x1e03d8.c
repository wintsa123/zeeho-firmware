// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_KEY_get0_public_key 的调用。
// rea decompile_all
// name: FUN_001e03d8
// address: 0x1e03d8
// body: available
// range: 0x1e03d8-0x1e0763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e03d8(uchar *param_1,int param_2,undefined8 *param_3,EC_KEY *param_4)

{
  int iVar1;
  uint uVar2;
  EC_GROUP *group;
  EC_POINT *q;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *b;
  BIGNUM *ret;
  BIGNUM *m;
  BIGNUM *b_00;
  BIGNUM *pBVar3;
  int iVar4;
  ulong uVar5;
  EC_POINT *r_00;
  
  if ((((param_4 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_4), group == (EC_GROUP *)0x0)
       ) || (q = EC_KEY_get0_public_key(param_4), q == (EC_POINT *)0x0)) ||
     (param_3 == (undefined8 *)0x0)) {
    iVar4 = 0x143;
    iVar1 = 0x7c;
LAB_001e040c:
    ERR_put_error(0x10,0xfa,iVar1,"crypto/ec/ecdsa_ossl.c",iVar4);
    return 0xffffffff;
  }
  iVar1 = EC_KEY_can_sign(param_4);
  if (iVar1 == 0) {
    iVar4 = 0x148;
    iVar1 = 0x9f;
    goto LAB_001e040c;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar4 = 0x14e;
    iVar1 = 0x41;
    goto LAB_001e040c;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  b = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  m = BN_CTX_get(ctx);
  if (m == (BIGNUM *)0x0) {
    iVar1 = 0x157;
    goto LAB_001e04e8;
  }
  b_00 = (BIGNUM *)EC_GROUP_get0_order(group);
  if (b_00 == (BIGNUM *)0x0) {
    iVar1 = 0x15d;
    iVar4 = 0x10;
LAB_001e04f4:
    r_00 = (EC_POINT *)0x0;
    ERR_put_error(0x10,0xfa,iVar4,"crypto/ec/ecdsa_ossl.c",iVar1);
  }
  else {
    iVar1 = BN_is_zero(*param_3);
    if ((((iVar1 != 0) || (iVar1 = BN_is_negative(*param_3), iVar1 != 0)) ||
        ((iVar1 = BN_ucmp((BIGNUM *)*param_3,b_00), -1 < iVar1 ||
         ((iVar1 = BN_is_zero(param_3[1]), iVar1 != 0 ||
          (iVar1 = BN_is_negative(param_3[1]), iVar1 != 0)))))) ||
       (iVar1 = BN_ucmp((BIGNUM *)param_3[1],b_00), -1 < iVar1)) {
      r_00 = (EC_POINT *)0x0;
      ERR_put_error(0x10,0xfa,0x9c,"crypto/ec/ecdsa_ossl.c",0x164);
      uVar5 = 0;
      goto LAB_001e0508;
    }
    iVar1 = FUN_001dcfe0(group,b,param_3[1],ctx);
    if (iVar1 == 0) {
      iVar1 = 0x16a;
LAB_001e04e8:
      iVar4 = 3;
      goto LAB_001e04f4;
    }
    uVar2 = BN_num_bits(b_00);
    if ((int)uVar2 < param_2 * 8) {
      param_2 = (int)(uVar2 + 7) / 8;
    }
    pBVar3 = BN_bin2bn(param_1,param_2,ret);
    if (pBVar3 == (BIGNUM *)0x0) {
      iVar1 = 0x175;
      goto LAB_001e04e8;
    }
    if (((int)uVar2 < param_2 * 8) && (iVar1 = BN_rshift(ret,ret,8 - (uVar2 & 7)), iVar1 == 0)) {
      iVar1 = 0x17a;
      goto LAB_001e04e8;
    }
    iVar1 = BN_mod_mul(r,ret,b,b_00,ctx);
    if (iVar1 == 0) {
      iVar1 = 0x17f;
      goto LAB_001e04e8;
    }
    iVar1 = BN_mod_mul(b,(BIGNUM *)*param_3,b,b_00,ctx);
    if (iVar1 == 0) {
      iVar1 = 0x184;
      goto LAB_001e04e8;
    }
    r_00 = EC_POINT_new(group);
    if (r_00 == (EC_POINT *)0x0) {
      iVar4 = 0x189;
      iVar1 = 0x41;
    }
    else {
      iVar1 = EC_POINT_mul(group,r_00,r,q,b,ctx);
      if (iVar1 == 0) {
        iVar4 = 0x18d;
      }
      else {
        iVar1 = EC_POINT_get_affine_coordinates(group,r_00,m,0,ctx);
        if (iVar1 != 0) {
          iVar1 = BN_nnmod(r,m,b_00,ctx);
          if (iVar1 != 0) {
            iVar1 = BN_ucmp(r,(BIGNUM *)*param_3);
            uVar5 = (ulong)(iVar1 == 0);
            goto LAB_001e0508;
          }
          iVar4 = 0x197;
          iVar1 = 3;
          goto LAB_001e06b8;
        }
        iVar4 = 0x192;
      }
      iVar1 = 0x10;
    }
LAB_001e06b8:
    ERR_put_error(0x10,0xfa,iVar1,"crypto/ec/ecdsa_ossl.c",iVar4);
  }
  uVar5 = 0xffffffff;
LAB_001e0508:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(r_00);
  return uVar5;
}

