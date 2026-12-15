// 功能：实现 CMS_EncryptedData_encrypt：转换、编码或序列化数据；调用 ERR_put_error、CMS_ContentInfo_new、CMS_EncryptedData_set1_key、CMS_set_detached、CMS_final，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理。
// 名称：CMS_EncryptedData_encrypt
// 地址：0xa08e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo *
CMS_EncryptedData_encrypt(BIO *in,EVP_CIPHER *cipher,uchar *key,size_t keylen,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;

  if (cipher == (EVP_CIPHER *)0x0) {
    ERR_put_error(0x2e,0x7a,0x7e,"crypto/cms/cms_smime.c",0xcf);
    cms = (CMS_ContentInfo *)0x0;
  }
  else {
    cms = CMS_ContentInfo_new();
    if ((cms == (CMS_ContentInfo *)0x0) ||
       (iVar1 = CMS_EncryptedData_set1_key(cms,cipher,key,keylen), iVar1 == 0)) {
      return (CMS_ContentInfo *)0x0;
    }
    if ((flags & 0x40) == 0) {
      CMS_set_detached(cms,0);
    }
    if (((flags & 0x5000) == 0) &&
       (iVar1 = CMS_final(cms,in,(BIO *)(flags & 0x5000),flags), iVar1 == 0)) {
      CMS_ContentInfo_free(cms);
      cms = (CMS_ContentInfo *)0x0;
    }
  }
  return cms;
}
