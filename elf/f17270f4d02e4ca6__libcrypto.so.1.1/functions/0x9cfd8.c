// 功能：实现 SMIME_read_CMS：查询、读取或获取所需数据；调用 SMIME_read_ASN1，返回处理结果。
// 名称：SMIME_read_CMS
// 地址：0x9cfd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * SMIME_read_CMS(BIO *bio,BIO **bcont)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = SMIME_read_ASN1(bio,bcont,(ASN1_ITEM *)CMS_ContentInfo_it);
  return (CMS_ContentInfo *)pAVar1;
}
