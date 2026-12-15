// 功能：实现 X509_check_private_key：检查条件或比较数据并返回判断结果；调用 X509_get_pubkey、ERR_put_error、EVP_PKEY_cmp、EVP_PKEY_free，使用字符串 "x509_cmp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_check_private_key
// 地址：0x1e39a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_private_key(X509 *x509,EVP_PKEY *pkey)

{
  EVP_PKEY *a;
  int iVar1;

  a = X509_get_pubkey(x509);
  if (a == (EVP_PKEY *)0x0) {
    ERR_put_error(0xb,0x80,0x75,"x509_cmp.c",0x15a);
    return 0;
  }
  iVar1 = EVP_PKEY_cmp(a,pkey);
  if (iVar1 == -1) {
    iVar1 = 0;
    ERR_put_error(0xb,0x80,0x73,"x509_cmp.c",0x157);
  }
  else if (iVar1 == 0) {
    ERR_put_error(0xb,0x80,0x74,"x509_cmp.c",0x154);
    iVar1 = 0;
  }
  else if (iVar1 == -2) {
    iVar1 = 0;
    ERR_put_error(0xb,0x80,0x75,"x509_cmp.c",0x15a);
  }
  else if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  EVP_PKEY_free(a);
  return iVar1;
}
