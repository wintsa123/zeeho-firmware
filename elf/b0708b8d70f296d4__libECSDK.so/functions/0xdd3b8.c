// 功能：通过过程链接表转发对 ASN1_item_ex_d2i 的调用。
// 名称：ASN1_item_ex_d2i
// 地址：0xdd3b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ex_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_ITEM *it,int tag,int aclass,char opt
                    ,ASN1_TLC *ctx)

{
  int iVar1;

  iVar1 = ASN1_item_ex_d2i(pval,in,len,it,tag,aclass,opt,ctx);
  return iVar1;
}
