// 功能：实现 d2i_RSA_PUBKEY：处理相关业务逻辑；调用 d2i_PUBKEY、EVP_PKEY_get1_RSA、EVP_PKEY_free、RSA_free，根据条件分支处理，返回处理结果。
// 名称：d2i_RSA_PUBKEY
// 地址：0x1633bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSA_PUBKEY(RSA **a,uchar **pp,long length)

{
  EVP_PKEY *pkey;
  rsa_st *prVar1;
  uchar *local_1c [2];

  local_1c[0] = *pp;
  pkey = d2i_PUBKEY((EVP_PKEY **)0x0,local_1c,length);
  if (pkey != (EVP_PKEY *)0x0) {
    prVar1 = EVP_PKEY_get1_RSA(pkey);
    EVP_PKEY_free(pkey);
    if (prVar1 != (rsa_st *)0x0) {
      *pp = local_1c[0];
      if (a != (RSA **)0x0) {
        RSA_free(*a);
        *a = prVar1;
      }
      return prVar1;
    }
  }
  return (RSA *)0x0;
}
