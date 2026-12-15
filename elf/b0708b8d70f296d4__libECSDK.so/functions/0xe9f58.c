// 功能：通过过程链接表转发对 d2i_PKCS8_bio 的调用。
// 名称：d2i_PKCS8_bio
// 地址：0xe9f58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_SIG * d2i_PKCS8_bio(BIO *bp,X509_SIG **p8)

{
  X509_SIG *pXVar1;

  pXVar1 = d2i_PKCS8_bio(bp,p8);
  return pXVar1;
}
