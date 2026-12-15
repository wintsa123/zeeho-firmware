// 功能：实现 ECDH_KDF_X9_62：处理相关业务逻辑；调用 EVP_MD_CTX_new、EVP_MD_size、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal，操作全局量 LAB_000cc626、LAB_000cc658，根据条件分支处理，包含循环遍历。
// 名称：ECDH_KDF_X9_62
// 地址：0xcc578
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
ECDH_KDF_X9_62(uchar *param_1,uint param_2,void *param_3,uint param_4,void *param_5,uint param_6,
              EVP_MD *param_7)

{
  EVP_MD_CTX *ctx;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_6c;
  uchar auStack_68 [68];

  uVar1 = param_4;
  if (param_4 < 0x40000001) {
    uVar1 = param_2;
  }
  if ((0x40000000 < param_6 || 0x40000000 < uVar1) ||
     (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0)) {
    return 0;
  }
  uVar1 = EVP_MD_size(param_7);
  uVar4 = 1;
  while( true ) {
    iVar2 = EVP_DigestInit_ex(ctx,param_7,(ENGINE *)0x0);
    if ((((iVar2 == 0) ||
         (local_6c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18, iVar2 = EVP_DigestUpdate(ctx,param_3,param_4), iVar2 == 0)) ||
        (iVar2 = EVP_DigestUpdate(ctx,&local_6c,4), iVar2 == 0)) ||
       (iVar2 = EVP_DigestUpdate(ctx,param_5,param_6), iVar2 == 0)) goto LAB_000cc626;
    if (param_2 < uVar1) break;
    iVar2 = EVP_DigestFinal(ctx,param_1,(uint *)0x0);
    if (iVar2 == 0) goto LAB_000cc626;
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1;
    if (param_2 == 0) goto LAB_000cc658;
    uVar4 = uVar4 + 1;
  }
  iVar2 = EVP_DigestFinal(ctx,auStack_68,(uint *)0x0);
  if (iVar2 != 0) {
    memcpy(param_1,auStack_68,param_2);
    OPENSSL_cleanse(auStack_68,uVar1);
LAB_000cc658:
    uVar3 = 1;
    goto LAB_000cc628;
  }
LAB_000cc626:
  uVar3 = 0;
LAB_000cc628:
  EVP_MD_CTX_free(ctx);
  return uVar3;
}
