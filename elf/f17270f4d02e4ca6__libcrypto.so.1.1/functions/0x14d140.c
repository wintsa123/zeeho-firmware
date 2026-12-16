// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、BN_ucmp、CRYPTO_malloc、BN_bn2binpad、EVP_sha1，使用字符串 "crypto/srp/srp_lib.c"，并访问全局量 LAB_0014d1dc，根据条件分支处理。
// 名称：FUN_0014d140
// 地址：0x14d140
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * FUN_0014d140(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  int iVar1;
  int iVar2;
  void *data;
  EVP_MD *type;
  BIGNUM *pBVar3;
  uchar auStack_2c [20];

  iVar1 = BN_num_bits(param_3);
  if (((param_3 != param_1) && (iVar2 = BN_ucmp(param_1,param_3), -1 < iVar2)) ||
     ((param_3 != param_2 && (iVar2 = BN_ucmp(param_2,param_3), -1 < iVar2)))) {
    return (BIGNUM *)0x0;
  }
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  iVar2 = iVar2 >> 3;
  data = CRYPTO_malloc(iVar2 << 1,"crypto/srp/srp_lib.c",0x21);
  if (((data != (void *)0x0) && (iVar1 = BN_bn2binpad(param_1,data,iVar2), -1 < iVar1)) &&
     (iVar1 = BN_bn2binpad(param_2,(int)data + iVar2,iVar2), -1 < iVar1)) {
    type = EVP_sha1();
    iVar1 = EVP_Digest(data,iVar2 << 1,auStack_2c,(uint *)0x0,type,(ENGINE *)0x0);
    if (iVar1 != 0) {
      pBVar3 = BN_bin2bn(auStack_2c,0x14,(BIGNUM *)0x0);
      goto LAB_0014d1dc;
    }
  }
  pBVar3 = (BIGNUM *)0x0;
LAB_0014d1dc:
  CRYPTO_free(data);
  return pBVar3;
}
