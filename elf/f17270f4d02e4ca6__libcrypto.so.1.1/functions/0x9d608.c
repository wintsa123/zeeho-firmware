// 功能：实现 d2i_CMS_ContentInfo：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_CMS_ContentInfo
// 地址：0x9d608
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * d2i_CMS_ContentInfo(CMS_ContentInfo **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)CMS_ContentInfo_it);
  return (CMS_ContentInfo *)pAVar1;
}
