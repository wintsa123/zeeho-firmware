// 功能：实现 CMS_dataFinal：处理相关业务逻辑；调用 CMS_get0_content、BIO_find_type、ERR_put_error、BIO_ctrl、BIO_set_flags，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 LAB_0009d83c，按多分支选择处理路径。
// 名称：CMS_dataFinal
// 地址：0x9d800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_dataFinal(CMS_ContentInfo *cms,BIO *bio)

{
  ASN1_OCTET_STRING **ppAVar1;
  int iVar2;
  BIO *bp;
  long len;
  void *local_1c;

  ppAVar1 = CMS_get0_content(cms);
  if (ppAVar1 == (ASN1_OCTET_STRING **)0x0) {
    return 0;
  }
  if ((*ppAVar1 != (ASN1_OCTET_STRING *)0x0) && ((*ppAVar1)->flags << 0x1a < 0)) {
    bp = BIO_find_type(bio,0x401);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x6e,0x69,"crypto/cms/cms_lib.c",0x77);
      return 0;
    }
    len = BIO_ctrl(bp,3,0,&local_1c);
    BIO_set_flags(bp,0x200);
    BIO_ctrl(bp,0x82,0,(void *)0x0);
    ASN1_STRING_set0(*ppAVar1,local_1c,len);
    (*ppAVar1)->flags = (*ppAVar1)->flags & 0xffffffdf;
  }
  iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (0x1a < iVar2) {
    if (iVar2 == 0x312) {
LAB_0009d83c:
      return 1;
    }
switchD_0009d830_caseD_18:
    ERR_put_error(0x2e,0x6e,0x9c,"crypto/cms/cms_lib.c",0x92);
    return 0;
  }
  switch(iVar2) {
  case 0x15:
  case 0x17:
  case 0x1a:
    goto LAB_0009d83c;
  case 0x16:
    iVar2 = FUN_0009ec3c(cms,bio);
    return iVar2;
  default:
    goto switchD_0009d830_caseD_18;
  case 0x19:
    iVar2 = FUN_0009b590(cms,bio,0);
    return iVar2;
  }
}
