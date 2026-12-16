// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、X509_get0_pubkey、EVP_PKEY_CTX_new、CRYPTO_malloc、EVP_PKEY_encrypt_init，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_0004348c，根据条件分支处理。
// 名称：FUN_00043320
// 地址：0x43320
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043320(int param_1,undefined4 param_2)

{
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  uchar *buf;
  EVP_MD_CTX *ctx_00;
  char *name;
  EVP_MD *type;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int n;
  size_t local_148;
  uint uStack_144;
  uchar auStack_140 [32];
  uchar auStack_120 [260];

  iVar3 = *(int *)(*(int *)(param_1 + 0x474) + 0xdc);
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14) & 0x80) == 0) {
    n = 0x329;
  }
  else {
    n = 0x3d6;
  }
  if (iVar3 == 0) {
    FUN_00042048(param_1,0x28,0x196,0x14a,"ssl/statem/statem_clnt.c",0xc71);
    return 0;
  }
  pkey = (EVP_PKEY *)X509_get0_pubkey(iVar3);
  ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x196,0x41,"ssl/statem/statem_clnt.c",0xc78);
    return 0;
  }
  buf = CRYPTO_malloc(0x20,"ssl/statem/statem_clnt.c",0xc84);
  if (buf == (uchar *)0x0) {
    FUN_00042048(param_1,0x50,0x196,0x41,"ssl/statem/statem_clnt.c",0xc86);
    ctx_00 = (EVP_MD_CTX *)0x0;
    goto LAB_0004348c;
  }
  iVar3 = EVP_PKEY_encrypt_init(ctx);
  if ((iVar3 < 1) || (iVar3 = RAND_bytes(buf,0x20), iVar3 < 1)) {
    uVar1 = 0xc90;
LAB_0004347a:
    uVar2 = 0x44;
LAB_0004347c:
    FUN_00042048(param_1,0x50,0x196,uVar2,"ssl/statem/statem_clnt.c",uVar1);
    ctx_00 = (EVP_MD_CTX *)0x0;
  }
  else {
    ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (ctx_00 != (EVP_MD_CTX *)0x0) {
      name = OBJ_nid2sn(n);
      type = EVP_get_digestbyname(name);
      iVar3 = EVP_DigestInit(ctx_00,type);
      if (((0 < iVar3) &&
          (iVar3 = EVP_DigestUpdate(ctx_00,(void *)(*(int *)(param_1 + 0x7c) + 0xac),0x20),
          0 < iVar3)) &&
         (iVar3 = EVP_DigestUpdate(ctx_00,(void *)(*(int *)(param_1 + 0x7c) + 0x8c),0x20), 0 < iVar3
         )) {
        iVar3 = EVP_DigestFinal_ex(ctx_00,auStack_140,&uStack_144);
        if (0 < iVar3) {
          EVP_MD_CTX_free(ctx_00);
          iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,8,8,auStack_140);
          if (iVar3 < 0) {
            uVar1 = 0xca8;
            uVar2 = 0x112;
          }
          else {
            local_148 = 0xff;
            iVar3 = EVP_PKEY_encrypt(ctx,auStack_120,&local_148,buf,0x20);
            if (0 < iVar3) {
              iVar3 = FUN_00023f2c(param_2,0x30,1);
              if (((iVar3 != 0) &&
                  ((local_148 < 0x80 || (iVar3 = FUN_00023f2c(param_2,0x81,1), iVar3 != 0)))) &&
                 (iVar3 = FUN_00023fdc(param_2,auStack_120,local_148,1), iVar3 != 0)) {
                EVP_PKEY_CTX_free(ctx);
                iVar3 = *(int *)(param_1 + 0x7c);
                *(uchar **)(iVar3 + 0x250) = buf;
                *(undefined4 *)(iVar3 + 0x254) = 0x20;
                return 1;
              }
              uVar1 = 0xcba;
              goto LAB_0004347a;
            }
            uVar1 = 0xcb2;
            uVar2 = 0x112;
          }
          goto LAB_0004347c;
        }
      }
    }
    FUN_00042048(param_1,0x50,0x196,0x44,"ssl/statem/statem_clnt.c",0xca0);
  }
LAB_0004348c:
  EVP_PKEY_CTX_free(ctx);
  CRYPTO_clear_free(buf,0x20,"ssl/statem/statem_clnt.c",0xcc6);
  EVP_MD_CTX_free(ctx_00);
  return 0;
}
