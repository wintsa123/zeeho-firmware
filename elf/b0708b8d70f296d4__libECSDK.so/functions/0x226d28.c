// 功能：实现 cms_set1_keyid：设置、写入或发送数据；调用 X509_check_purpose、ERR_put_error、ASN1_STRING_dup、ASN1_OCTET_STRING_free，使用字符串 "cms_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：cms_set1_keyid
// 地址：0x226d28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_set1_keyid(undefined4 *param_1,X509 *param_2)

{
  ASN1_STRING *pAVar1;

  X509_check_purpose(param_2,-1,-1);
  if (param_2->skid == (ASN1_STRING *)0x0) {
    ERR_put_error(0x2e,0xb1,0xa0,"cms_lib.c",0x284);
    return 0;
  }
  pAVar1 = ASN1_STRING_dup(param_2->skid);
  if (pAVar1 == (ASN1_STRING *)0x0) {
    ERR_put_error(0x2e,0xb1,0x41,"cms_lib.c",0x289);
    return 0;
  }
  if ((ASN1_OCTET_STRING *)*param_1 != (ASN1_OCTET_STRING *)0x0) {
    ASN1_OCTET_STRING_free((ASN1_OCTET_STRING *)*param_1);
  }
  *param_1 = pAVar1;
  return 1;
}
