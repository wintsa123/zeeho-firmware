// 功能：实现 PEM_write_bio_CMS_stream：设置、写入或发送数据；调用 PEM_write_bio_ASN1_stream，使用字符串 "CMS"，返回处理结果。
// 名称：PEM_write_bio_CMS_stream
// 地址：0x9cf50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_CMS_stream(BIO *out,CMS_ContentInfo *cms,BIO *in,int flags)

{
  int iVar1;

  iVar1 = PEM_write_bio_ASN1_stream
                    (out,(ASN1_VALUE *)cms,in,flags,"CMS",(ASN1_ITEM *)CMS_ContentInfo_it);
  return iVar1;
}
