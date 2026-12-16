// 功能：实现 X509_get_pubkey_parameters：查询、读取或获取所需数据；调用 EVP_PKEY_missing_parameters、sk_num、ERR_put_error、sk_value、X509_get_pubkey，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：X509_get_pubkey_parameters
// 地址：0x1e4c28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_get_pubkey_parameters(EVP_PKEY *pkey,stack_st_X509 *chain)

{
  int iVar1;
  X509 *pXVar2;
  EVP_PKEY *pkey_00;
  int iVar3;
  EVP_PKEY *to;

  if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = EVP_PKEY_missing_parameters(pkey), iVar1 == 0)) {
    return 1;
  }
  iVar1 = 0;
  while( true ) {
    iVar3 = sk_num(&chain->stack);
    if (iVar3 <= iVar1) {
      ERR_put_error(0xb,0x6e,0x6b,"x509_vfy.c",0x808);
      return 0;
    }
    pXVar2 = sk_value(&chain->stack,iVar1);
    pkey_00 = X509_get_pubkey(pXVar2);
    if (pkey_00 == (EVP_PKEY *)0x0) break;
    iVar3 = EVP_PKEY_missing_parameters(pkey_00);
    if (iVar3 == 0) {
      while (iVar1 != 0) {
        iVar1 = iVar1 + -1;
        pXVar2 = sk_value(&chain->stack,iVar1);
        to = X509_get_pubkey(pXVar2);
        EVP_PKEY_copy_parameters(to,pkey_00);
        EVP_PKEY_free(to);
      }
      if (pkey != (EVP_PKEY *)0x0) {
        EVP_PKEY_copy_parameters(pkey,pkey_00);
      }
      EVP_PKEY_free(pkey_00);
      return 1;
    }
    iVar1 = iVar1 + 1;
    EVP_PKEY_free(pkey_00);
  }
  ERR_put_error(0xb,0x6e,0x6c,"x509_vfy.c",0x7fc);
  return 0;
}
