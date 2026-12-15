// 功能：通过过程链接表转发对 X509_PUBKEY_set0_param 的调用。
// 名称：X509_PUBKEY_set0_param
// 地址：0xe0f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PUBKEY_set0_param
              (X509_PUBKEY *pub,ASN1_OBJECT *aobj,int ptype,void *pval,uchar *penc,int penclen)

{
  int iVar1;

  iVar1 = X509_PUBKEY_set0_param(pub,aobj,ptype,pval,penc,penclen);
  return iVar1;
}
