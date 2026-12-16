// 功能：实现 X509_PUBKEY_set：设置、写入或发送数据；调用 X509_PUBKEY_new、ERR_put_error、X509_PUBKEY_free，使用字符串 "x_pubkey.c"，根据条件分支处理，返回处理结果。
// 名称：X509_PUBKEY_set
// 地址：0x1d7808
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PUBKEY_set(X509_PUBKEY **x,EVP_PKEY *pkey)

{
  X509_PUBKEY *a;
  int iVar1;
  code *pcVar2;

  if (x == (X509_PUBKEY **)0x0) {
    return 0;
  }
  a = X509_PUBKEY_new();
  if (a != (X509_PUBKEY *)0x0) {
    if (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
      ERR_put_error(0xb,0x78,0x6f,"x_pubkey.c",0x6f);
    }
    else {
      pcVar2 = *(code **)(pkey->ameth + 0x18);
      if (pcVar2 == (code *)0x0) {
        ERR_put_error(0xb,0x78,0x7c,"x_pubkey.c",0x6b);
      }
      else {
        iVar1 = (*pcVar2)(a,pkey);
        if (iVar1 != 0) {
          if (*x != (X509_PUBKEY *)0x0) {
            X509_PUBKEY_free(*x);
          }
          *x = a;
          return 1;
        }
        ERR_put_error(0xb,0x78,0x7e,"x_pubkey.c",0x67);
      }
    }
    X509_PUBKEY_free(a);
  }
  return 0;
}
