// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_size、CRYPTO_malloc、RSA_private_decrypt、RSA_padding_check_PKCS1_OAEP_mgf1，使用字符串 "rsa_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0020702c
// 地址：0x20702c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0020702c(int param_1,uchar *param_2,int *param_3,uchar *param_4,int param_5)

{
  EVP_PKEY *pkey;
  int iVar1;
  uchar *to;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  pkey = *(EVP_PKEY **)(param_1 + 8);
  if (*(int *)(iVar2 + 0x10) == 4) {
    to = *(uchar **)(iVar2 + 0x20);
    if (to == (uchar *)0x0) {
      iVar1 = EVP_PKEY_size(pkey);
      to = CRYPTO_malloc(iVar1,"rsa_pmeth.c",0x9c);
      *(uchar **)(iVar2 + 0x20) = to;
      if (to == (uchar *)0x0) {
        return -1;
      }
      pkey = *(EVP_PKEY **)(param_1 + 8);
    }
    iVar1 = RSA_private_decrypt(param_5,param_4,to,(pkey->pkey).rsa,3);
    if (iVar1 < 1) {
      return iVar1;
    }
    iVar2 = RSA_padding_check_PKCS1_OAEP_mgf1
                      (param_2,iVar1,*(undefined4 *)(iVar2 + 0x20),iVar1,iVar1,
                       *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),
                       *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18));
  }
  else {
    iVar2 = RSA_private_decrypt(param_5,param_4,param_2,(pkey->pkey).rsa,*(int *)(iVar2 + 0x10));
  }
  if (-1 < iVar2) {
    *param_3 = iVar2;
    iVar2 = 1;
  }
  return iVar2;
}
