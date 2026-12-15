// 功能：通过过程链接表转发对 X509_PUBKEY_set0_param 的调用。
// 名称：X509_PUBKEY_set0_param
// 地址：0x144f0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set0_param
              (X509_PUBKEY *pub,ASN1_OBJECT *aobj,int ptype,void *pval,uchar *penc,int penclen)

{
  int iVar1;

  iVar1 = X509_PUBKEY_set0_param(pub,aobj,ptype,pval,penc,penclen);
  return iVar1;
}
