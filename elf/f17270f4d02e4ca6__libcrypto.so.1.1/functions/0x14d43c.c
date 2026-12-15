// 功能：实现 SRP_Calc_x：处理相关业务逻辑；调用 EVP_MD_CTX_new、BN_num_bits、CRYPTO_malloc、EVP_sha1、EVP_DigestInit_ex，使用字符串 "crypto/srp/srp_lib.c"，并访问全局量 LAB_0014d49a，根据条件分支处理。
// 名称：SRP_Calc_x
// 地址：0x14d43c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * SRP_Calc_x(BIGNUM *param_1,char *param_2,char *param_3)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  uchar *to;
  EVP_MD *pEVar2;
  int iVar3;
  size_t sVar4;
  BIGNUM *pBVar5;
  uchar auStack_34 [24];

  if ((param_1 == (BIGNUM *)0x0 || (param_2 == (char *)0x0 || param_3 == (char *)0x0)) ||
     (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0)) {
    return (BIGNUM *)0x0;
  }
  iVar1 = BN_num_bits(param_1);
  iVar3 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar3 = iVar1 + 7;
  }
  to = CRYPTO_malloc(iVar3 >> 3,"crypto/srp/srp_lib.c",0x84);
  if (to != (uchar *)0x0) {
    pEVar2 = EVP_sha1();
    iVar3 = EVP_DigestInit_ex(ctx,pEVar2,(ENGINE *)0x0);
    if (iVar3 != 0) {
      sVar4 = strlen(param_2);
      iVar3 = EVP_DigestUpdate(ctx,param_2,sVar4);
      if ((iVar3 != 0) && (iVar3 = EVP_DigestUpdate(ctx,":",1), iVar3 != 0)) {
        sVar4 = strlen(param_3);
        iVar3 = EVP_DigestUpdate(ctx,param_3,sVar4);
        if (iVar3 != 0) {
          iVar3 = EVP_DigestFinal_ex(ctx,auStack_34,(uint *)0x0);
          if (iVar3 != 0) {
            pEVar2 = EVP_sha1();
            iVar3 = EVP_DigestInit_ex(ctx,pEVar2,(ENGINE *)0x0);
            if (iVar3 != 0) {
              BN_bn2bin(param_1,to);
              iVar1 = BN_num_bits(param_1);
              iVar3 = iVar1 + 0xe;
              if (-1 < iVar1 + 7) {
                iVar3 = iVar1 + 7;
              }
              iVar3 = EVP_DigestUpdate(ctx,to,iVar3 >> 3);
              if (((iVar3 != 0) && (iVar3 = EVP_DigestUpdate(ctx,auStack_34,0x14), iVar3 != 0)) &&
                 (iVar3 = EVP_DigestFinal_ex(ctx,auStack_34,(uint *)0x0), iVar3 != 0)) {
                pBVar5 = BN_bin2bn(auStack_34,0x14,(BIGNUM *)0x0);
                goto LAB_0014d49a;
              }
            }
          }
        }
      }
    }
  }
  pBVar5 = (BIGNUM *)0x0;
LAB_0014d49a:
  CRYPTO_free(to);
  EVP_MD_CTX_free(ctx);
  return pBVar5;
}
