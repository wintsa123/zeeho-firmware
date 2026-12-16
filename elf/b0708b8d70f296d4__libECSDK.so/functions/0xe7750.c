// 功能：通过过程链接表转发对 d2i_X509_CERT_AUX 的调用。
// 名称：d2i_X509_CERT_AUX
// 地址：0xe7750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CERT_AUX * d2i_X509_CERT_AUX(X509_CERT_AUX **a,uchar **in,long len)

{
  X509_CERT_AUX *pXVar1;

  pXVar1 = d2i_X509_CERT_AUX(a,in,len);
  return pXVar1;
}
