// 功能：实现 CMS_encrypt：转换、编码或序列化数据；调用 CMS_EnvelopedData_create、ERR_put_error、CMS_ContentInfo_free、OPENSSL_sk_num、CMS_set_detached，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_000a0bc2，根据条件分支处理。
// 名称：CMS_encrypt
// 地址：0xa0b50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_encrypt(stack_st_X509 *certs,BIO *in,EVP_CIPHER *cipher,uint flags)

{
  CMS_ContentInfo *cms;
  X509 *recip;
  CMS_RecipientInfo *pCVar1;
  int iVar2;
  int iVar3;

  cms = CMS_EnvelopedData_create(cipher);
  iVar3 = 0;
  if (cms == (CMS_ContentInfo *)0x0) {
    ERR_put_error(0x2e,0x77,0x41,"crypto/cms/cms_smime.c",0x23d);
LAB_000a0bc2:
    CMS_ContentInfo_free(cms);
  }
  else {
    do {
      iVar2 = OPENSSL_sk_num(certs);
      if (iVar2 <= iVar3) {
        if ((flags & 0x40) == 0) {
          CMS_set_detached(cms,0);
        }
        if (((flags & 0x5000) != 0) || (iVar3 = CMS_final(cms,in,(BIO *)0x0,flags), iVar3 != 0)) {
          return cms;
        }
        goto LAB_000a0bc2;
      }
      recip = (X509 *)OPENSSL_sk_value(certs,iVar3);
      pCVar1 = CMS_add1_recipient_cert(cms,recip,flags);
      iVar3 = iVar3 + 1;
    } while (pCVar1 != (CMS_RecipientInfo *)0x0);
    ERR_put_error(0x2e,0x77,0x89,"crypto/cms/cms_smime.c",0x22e);
    CMS_ContentInfo_free(cms);
  }
  return (CMS_ContentInfo *)0x0;
}
