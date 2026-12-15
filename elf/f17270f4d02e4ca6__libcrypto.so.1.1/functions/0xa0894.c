// 功能：实现 CMS_digest_create：初始化、分配或创建对象并建立所需关联；调用 EVP_sha1、FUN_0009b534、CMS_set_detached、CMS_final、CMS_ContentInfo_free，根据条件分支处理，返回处理结果。
// 名称：CMS_digest_create
// 地址：0xa0894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_digest_create(BIO *in,EVP_MD *md,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;

  if (md == (EVP_MD *)0x0) {
    md = EVP_sha1();
  }
  cms = (CMS_ContentInfo *)FUN_0009b534(md);
  if (cms != (CMS_ContentInfo *)0x0) {
    if ((flags & 0x40) == 0) {
      CMS_set_detached(cms,0);
    }
    if (((flags & 0x1000) == 0) && (iVar1 = CMS_final(cms,in,(BIO *)0x0,flags), iVar1 == 0)) {
      CMS_ContentInfo_free(cms);
      return (CMS_ContentInfo *)0x0;
    }
  }
  return cms;
}
