// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get0_subject_key_id、ERR_put_error、ASN1_STRING_dup、ASN1_OCTET_STRING_free，使用字符串 "crypto/cms/cms_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009dfdc
// 地址：0x9dfdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dfdc(undefined4 *param_1,undefined4 param_2)

{
  ASN1_STRING *pAVar1;

  pAVar1 = (ASN1_STRING *)X509_get0_subject_key_id(param_2);
  if (pAVar1 == (ASN1_STRING *)0x0) {
    ERR_put_error(0x2e,0xb1,0xa0,"crypto/cms/cms_lib.c",0x240);
    return 0;
  }
  pAVar1 = ASN1_STRING_dup(pAVar1);
  if (pAVar1 == (ASN1_STRING *)0x0) {
    ERR_put_error(0x2e,0xb1,0x41,"crypto/cms/cms_lib.c",0x245);
    return 0;
  }
  ASN1_OCTET_STRING_free((ASN1_STRING *)*param_1);
  *param_1 = pAVar1;
  return 1;
}
