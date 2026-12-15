// 功能：通过过程链接表转发对 BIO_new_NDEF 的调用。
// 名称：BIO_new_NDEF
// 地址：0xe4a28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new_NDEF(BIO *out,ASN1_VALUE *val,ASN1_ITEM *it)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_NDEF(out,val,it);
  return pBVar1;
}
