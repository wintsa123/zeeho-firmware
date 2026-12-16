// 功能：通过过程链接表转发对 asn1_ex_c2i 的调用。
// 名称：asn1_ex_c2i
// 地址：0xe97f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_ex_c2i(ASN1_VALUE **pval,uchar *cont,int len,int utype,char *free_cont,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = asn1_ex_c2i(pval,cont,len,utype,free_cont,it);
  return iVar1;
}
