// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_0026097c
// address: 0x26097c
// body: available
// range: 0x26097c-0x260e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0026097c(EC_KEY *param_1,EVP_MD *param_2,void *param_3,size_t param_4,void *param_5,
            size_t *param_6)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  EC_GROUP *group;
  undefined8 uVar3;
  EC_POINT *q;
  ulong cnt;
  BIGNUM *n;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  undefined4 uVar8;
  BN_CTX *ctx_00;
  void *data;
  void *d;
  uchar *md;
  size_t cnt_00;
  EC_POINT *r;
  EC_POINT *r_00;
  void *local_28;
  BIGNUM *local_20;
  BIGNUM *local_18;
  ASN1_STRING *local_10;
  ASN1_OCTET_STRING *local_8;
  
  local_28 = param_5;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  group = EC_KEY_get0_group(param_1);
  uVar3 = EC_GROUP_get0_order();
  q = EC_KEY_get0_public_key(param_1);
  iVar1 = EVP_MD_size(param_2);
  local_10 = (ASN1_STRING *)0x0;
  local_8 = (ASN1_OCTET_STRING *)0x0;
  if ((ctx != (EVP_MD_CTX *)0x0 && iVar1 != 0) && (ctx == (EVP_MD_CTX *)0x0 || -1 < iVar1)) {
    cnt = FUN_00260748(group);
    if (cnt == 0) {
      iVar1 = 0x93;
      goto LAB_002609f8;
    }
    r_00 = EC_POINT_new(group);
    r = EC_POINT_new(group);
    ctx_00 = BN_CTX_new();
    if ((r_00 == (EC_POINT *)0x0 || r == (EC_POINT *)0x0) || (ctx_00 == (BN_CTX *)0x0)) {
      iVar2 = 0x9b;
      iVar1 = 0x41;
LAB_00260b08:
      md = (uchar *)0x0;
      d = (void *)0x0;
      ERR_put_error(0x35,0x67,iVar1,"crypto/sm2/sm2_crypt.c",iVar2);
LAB_00260b1c:
      data = (void *)0x0;
    }
    else {
      BN_CTX_start(ctx_00);
      n = BN_CTX_get(ctx_00);
      pBVar4 = BN_CTX_get(ctx_00);
      pBVar5 = BN_CTX_get(ctx_00);
      pBVar6 = BN_CTX_get(ctx_00);
      pBVar7 = BN_CTX_get(ctx_00);
      if (pBVar7 == (BIGNUM *)0x0) {
        iVar2 = 0xa7;
        iVar1 = 3;
        goto LAB_00260b08;
      }
      d = (void *)CRYPTO_zalloc(cnt << 1,"crypto/sm2/sm2_crypt.c",0xab);
      md = (uchar *)CRYPTO_zalloc((long)iVar1,"crypto/sm2/sm2_crypt.c",0xac);
      if (d == (void *)0x0 || md == (uchar *)0x0) {
        iVar2 = 0xaf;
        iVar1 = 0x41;
LAB_00260bc0:
        ERR_put_error(0x35,0x67,iVar1,"crypto/sm2/sm2_crypt.c",iVar2);
        goto LAB_00260b1c;
      }
      memset(local_28,0,*param_6);
      iVar2 = BN_priv_rand_range(n,uVar3);
      if (iVar2 == 0) {
        ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",0xb6);
        data = (void *)0x0;
        uVar8 = 0;
        goto LAB_00260a28;
      }
      iVar2 = EC_POINT_mul(group,r_00,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx_00);
      if ((((iVar2 == 0) ||
           (iVar2 = EC_POINT_get_affine_coordinates(group,r_00,pBVar4,pBVar6,ctx_00), iVar2 == 0))
          || (iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,q,n,ctx_00), iVar2 == 0)) ||
         (iVar2 = EC_POINT_get_affine_coordinates(group,r,pBVar5,pBVar7,ctx_00), iVar2 == 0)) {
        iVar2 = 0xbe;
        iVar1 = 0x10;
        goto LAB_00260bc0;
      }
      iVar2 = BN_bn2binpad(pBVar5,d,cnt & 0xffffffff);
      if (iVar2 < 0) {
LAB_00260cb8:
        iVar2 = 0xc4;
        iVar1 = 0x44;
        goto LAB_00260bc0;
      }
      iVar2 = BN_bn2binpad(pBVar7,(void *)((long)d + cnt),cnt & 0xffffffff);
      if (iVar2 < 0) goto LAB_00260cb8;
      data = (void *)CRYPTO_zalloc(param_4,"crypto/sm2/sm2_crypt.c",200);
      if (data == (void *)0x0) {
        iVar2 = 0xca;
LAB_00260d08:
        iVar1 = 0x41;
      }
      else {
        iVar2 = FUN_001df7b0(data,param_4,d,cnt << 1,0,0,param_2);
        if (iVar2 == 0) {
          ERR_put_error(0x35,0x67,6,"crypto/sm2/sm2_crypt.c",0xd1);
          uVar8 = 0;
          goto LAB_00260a28;
        }
        for (cnt_00 = 0; cnt_00 != param_4; cnt_00 = cnt_00 + 1) {
          *(byte *)((long)data + cnt_00) =
               *(byte *)((long)data + cnt_00) ^ *(byte *)((long)param_3 + cnt_00);
        }
        iVar2 = EVP_DigestInit(ctx,param_2);
        if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(ctx,d,cnt), iVar2 == 0)) ||
           ((iVar2 = EVP_DigestUpdate(ctx,param_3,cnt_00), iVar2 == 0 ||
            ((iVar2 = EVP_DigestUpdate(ctx,(void *)((long)d + cnt),cnt), iVar2 == 0 ||
             (iVar2 = EVP_DigestFinal(ctx,md,(uint *)0x0), iVar2 == 0)))))) {
          iVar2 = 0xdd;
          iVar1 = 6;
        }
        else {
          local_20 = pBVar4;
          local_18 = pBVar6;
          local_10 = ASN1_OCTET_STRING_new();
          local_8 = ASN1_OCTET_STRING_new();
          if ((local_10 == (ASN1_STRING *)0x0) || (local_8 == (ASN1_OCTET_STRING *)0x0)) {
            iVar2 = 0xe7;
            goto LAB_00260d08;
          }
          iVar1 = ASN1_OCTET_STRING_set(local_10,md,iVar1);
          if ((iVar1 == 0) || (iVar1 = ASN1_OCTET_STRING_set(local_8,data,(int)cnt_00), iVar1 == 0))
          {
            iVar2 = 0xec;
          }
          else {
            iVar1 = FUN_002607f8(&local_20,&local_28);
            if (-1 < iVar1) {
              uVar8 = 1;
              *param_6 = (long)iVar1;
              goto LAB_00260a28;
            }
            iVar2 = 0xf3;
          }
          iVar1 = 0x44;
        }
      }
      ERR_put_error(0x35,0x67,iVar1,"crypto/sm2/sm2_crypt.c",iVar2);
    }
  }
  else {
    iVar1 = 0x8d;
LAB_002609f8:
    md = (uchar *)0x0;
    d = (void *)0x0;
    data = (void *)0x0;
    r = (EC_POINT *)0x0;
    r_00 = (EC_POINT *)0x0;
    ctx_00 = (BN_CTX *)0x0;
    ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",iVar1);
  }
  uVar8 = 0;
LAB_00260a28:
  ASN1_OCTET_STRING_free(local_8);
  ASN1_OCTET_STRING_free(local_10);
  CRYPTO_free(data);
  CRYPTO_free(d);
  CRYPTO_free(md);
  EVP_MD_CTX_free(ctx);
  BN_CTX_free(ctx_00);
  EC_POINT_free(r_00);
  EC_POINT_free(r);
  return uVar8;
}

