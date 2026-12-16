// 功能：实现 CMS_set_detached：设置、写入或发送数据；调用 CMS_get0_content、ASN1_OCTET_STRING_free、ASN1_OCTET_STRING_new、ERR_put_error，使用字符串 "crypto/cms/cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_set_detached
// 地址：0x9d9f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_set_detached(CMS_ContentInfo *cms,int detached)

{
  ASN1_OCTET_STRING **ppAVar1;
  int iVar2;
  ASN1_OCTET_STRING *pAVar3;

  ppAVar1 = CMS_get0_content(cms);
  iVar2 = 0;
  if (ppAVar1 != (ASN1_OCTET_STRING **)0x0) {
    if (detached != 0) {
      ASN1_OCTET_STRING_free(*ppAVar1);
      *ppAVar1 = (ASN1_OCTET_STRING *)0x0;
      return 1;
    }
    pAVar3 = *ppAVar1;
    if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
      pAVar3 = ASN1_OCTET_STRING_new();
      *ppAVar1 = pAVar3;
      if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
        ERR_put_error(0x2e,0x93,0x41,"crypto/cms/cms_lib.c",0x118);
        return 0;
      }
    }
    iVar2 = 1;
    pAVar3->flags = pAVar3->flags | 0x20;
  }
  return iVar2;
}
