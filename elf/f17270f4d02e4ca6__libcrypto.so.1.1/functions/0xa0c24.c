// 功能：实现 CMS_compress：转换、编码或序列化数据；调用 ERR_put_error，使用字符串 "crypto/cms/cms_smime.c"，返回处理结果。
// 名称：CMS_compress
// 地址：0xa0c24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_compress(BIO *in,int comp_nid,uint flags)

{
  ERR_put_error(0x2e,0x68,0x97,"crypto/cms/cms_smime.c",0x347);
  return (CMS_ContentInfo *)0x0;
}
