// 功能：实现 X509_REQ_check_private_key：检查条件或比较数据并返回判断结果；调用 X509_REQ_get_pubkey、EVP_PKEY_cmp、ERR_put_error、EVP_PKEY_free，使用字符串 "x509_req.c"，按多分支选择处理路径，返回处理结果。
// 名称：X509_REQ_check_private_key
// 地址：0x2142b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_check_private_key(X509_REQ *x509,EVP_PKEY *pkey)

{
  EVP_PKEY *a;
  int iVar1;

  a = X509_REQ_get_pubkey(x509);
  iVar1 = EVP_PKEY_cmp(a,pkey);
  switch(iVar1) {
  case 0:
    ERR_put_error(0xb,0x90,0x74,"x509_req.c",0x83);
    EVP_PKEY_free(a);
    return iVar1;
  case 1:
    break;
  case -2:
    if (pkey->type == 0x198) {
      iVar1 = 0;
      ERR_put_error(0xb,0x90,0x10,"x509_req.c",0x8b);
    }
    else if (pkey->type == 0x1c) {
      iVar1 = 0;
      ERR_put_error(0xb,0x90,0x72,"x509_req.c",0x93);
    }
    else {
      iVar1 = 0;
      ERR_put_error(0xb,0x90,0x75,"x509_req.c",0x97);
    }
    break;
  case -1:
    ERR_put_error(0xb,0x90,0x73,"x509_req.c",0x86);
    EVP_PKEY_free(a);
    return 0;
  default:
    iVar1 = 0;
  }
  EVP_PKEY_free(a);
  return iVar1;
}
