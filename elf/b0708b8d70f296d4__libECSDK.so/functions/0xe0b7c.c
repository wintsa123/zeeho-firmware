// 功能：通过过程链接表转发对 ASN1_d2i_bio 的调用。
// 名称：ASN1_d2i_bio
// 地址：0xe0b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ASN1_d2i_bio(xnew *xnew,undefined1 *d2i,BIO *in,void **x)

{
  void *pvVar1;

  pvVar1 = ASN1_d2i_bio(xnew,d2i,in,x);
  return pvVar1;
}
