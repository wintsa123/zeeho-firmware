// 功能：功能未能确认；可见对 EC_KEY_get0_group、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00260e98
// address: 0x260e98
// body: available
// range: 0x260e98-0x26130b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00260e98(EC_KEY *param_1,EVP_MD *param_2,undefined8 param_3,undefined8 param_4,void *param_5,
            size_t *param_6)

{
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  ulong cnt;
  undefined8 *puVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  size_t cnt_00;
  BIGNUM *m;
  long lVar6;
  void *b;
  long lVar7;
  int iVar8;
  EC_POINT *r;
  void *d;
  BN_CTX *ctx;
  void *ptr;
  uchar *md;
  undefined8 uVar9;
  EVP_MD_CTX *ctx_00;
  undefined8 local_8;
  
  local_8 = param_3;
  group = EC_KEY_get0_group(param_1);
  cnt = FUN_00260748();
  iVar1 = EVP_MD_size(param_2);
  if (cnt == 0 || iVar1 < 1) {
    puVar3 = (undefined8 *)0x0;
LAB_00260f48:
    ctx_00 = (EVP_MD_CTX *)0x0;
    md = (uchar *)0x0;
    ptr = (void *)0x0;
    d = (void *)0x0;
    r = (EC_POINT *)0x0;
    ctx = (BN_CTX *)0x0;
  }
  else {
    memset(param_5,0xff,*param_6);
    puVar3 = (undefined8 *)FUN_002607ec(0,&local_8,param_4);
    if (puVar3 == (undefined8 *)0x0) {
      iVar8 = 0x126;
      iVar1 = 100;
LAB_00260f2c:
      ERR_put_error(0x35,0x66,iVar1,"crypto/sm2/sm2_crypt.c",iVar8);
      goto LAB_00260f48;
    }
    iVar8 = *(int *)puVar3[2];
    if (iVar8 != iVar1) {
      iVar8 = 299;
      iVar1 = 0x68;
      goto LAB_00260f2c;
    }
    b = *(void **)((int *)puVar3[2] + 2);
    lVar7 = *(long *)((int *)puVar3[3] + 2);
    iVar1 = *(int *)puVar3[3];
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      iVar8 = 0x135;
      iVar1 = 0x41;
LAB_00260fa4:
      ptr = (void *)0x0;
      md = (uchar *)0x0;
      d = (void *)0x0;
      ERR_put_error(0x35,0x66,iVar1,"crypto/sm2/sm2_crypt.c",iVar8);
LAB_00260fc0:
      ctx_00 = (EVP_MD_CTX *)0x0;
      r = (EC_POINT *)0x0;
    }
    else {
      BN_CTX_start(ctx);
      pBVar4 = BN_CTX_get(ctx);
      pBVar5 = BN_CTX_get(ctx);
      if (pBVar5 == (BIGNUM *)0x0) {
        iVar8 = 0x13e;
        iVar1 = 3;
        goto LAB_00260fa4;
      }
      cnt_00 = (size_t)iVar1;
      ptr = (void *)CRYPTO_zalloc(cnt_00,"crypto/sm2/sm2_crypt.c",0x142);
      d = (void *)CRYPTO_zalloc(cnt << 1,"crypto/sm2/sm2_crypt.c",0x143);
      md = (uchar *)CRYPTO_zalloc((long)iVar8,"crypto/sm2/sm2_crypt.c",0x144);
      if ((ptr == (void *)0x0 || d == (void *)0x0) || (md == (uchar *)0x0)) {
        ERR_put_error(0x35,0x66,0x41,"crypto/sm2/sm2_crypt.c",0x147);
        goto LAB_00260fc0;
      }
      r = EC_POINT_new(group);
      if (r == (EC_POINT *)0x0) {
        iVar8 = 0x14d;
        iVar1 = 0x41;
LAB_002610a8:
        ctx_00 = (EVP_MD_CTX *)0x0;
        ERR_put_error(0x35,0x66,iVar1,"crypto/sm2/sm2_crypt.c",iVar8);
      }
      else {
        iVar2 = EC_POINT_set_affine_coordinates(group,r,*puVar3,puVar3[1],ctx);
        if (iVar2 == 0) {
LAB_002610d4:
          iVar8 = 0x156;
          iVar1 = 0x10;
          goto LAB_002610a8;
        }
        m = EC_KEY_get0_private_key(param_1);
        iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,r,m,ctx);
        if ((iVar2 == 0) ||
           (iVar2 = EC_POINT_get_affine_coordinates(group,r,pBVar4,pBVar5,ctx), iVar2 == 0))
        goto LAB_002610d4;
        iVar2 = BN_bn2binpad(pBVar4,d,cnt & 0xffffffff);
        if (iVar2 < 0) {
LAB_0026117c:
          iVar8 = 0x15e;
          iVar1 = 0x44;
          goto LAB_002610a8;
        }
        iVar2 = BN_bn2binpad(pBVar5,(void *)((long)d + cnt),cnt & 0xffffffff);
        if ((iVar2 < 0) || (iVar2 = FUN_001df7b0(ptr,cnt_00,d,cnt << 1,0,0,param_2), iVar2 == 0))
        goto LAB_0026117c;
        for (lVar6 = 0; iVar1 != (int)lVar6; lVar6 = lVar6 + 1) {
          *(byte *)((long)param_5 + lVar6) = *(byte *)(lVar7 + lVar6) ^ *(byte *)((long)ptr + lVar6)
          ;
        }
        ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
        if (ctx_00 == (EVP_MD_CTX *)0x0) {
          iVar8 = 0x167;
          iVar1 = 0x41;
        }
        else {
          iVar1 = EVP_DigestInit(ctx_00,param_2);
          if ((((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx_00,d,cnt), iVar1 == 0)) ||
              (iVar1 = EVP_DigestUpdate(ctx_00,param_5,cnt_00), iVar1 == 0)) ||
             ((iVar1 = EVP_DigestUpdate(ctx_00,(void *)((long)d + cnt),cnt), iVar1 == 0 ||
              (iVar1 = EVP_DigestFinal(ctx_00,md,(uint *)0x0), iVar1 == 0)))) {
            iVar8 = 0x170;
            iVar1 = 6;
          }
          else {
            iVar1 = CRYPTO_memcmp(md,b,(long)iVar8);
            if (iVar1 == 0) {
              uVar9 = 1;
              *param_6 = cnt_00;
              goto LAB_00261280;
            }
            iVar8 = 0x175;
            iVar1 = 0x66;
          }
        }
        ERR_put_error(0x35,0x66,iVar1,"crypto/sm2/sm2_crypt.c",iVar8);
      }
    }
  }
  uVar9 = 0;
  memset(param_5,0,*param_6);
LAB_00261280:
  CRYPTO_free(ptr);
  CRYPTO_free(d);
  CRYPTO_free(md);
  EC_POINT_free(r);
  BN_CTX_free(ctx);
  FUN_00260810(puVar3);
  EVP_MD_CTX_free(ctx_00);
  return uVar9;
}

