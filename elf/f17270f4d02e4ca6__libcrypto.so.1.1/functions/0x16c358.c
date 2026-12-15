// 功能：实现 s2i_ASN1_IA5STRING：处理相关业务逻辑；调用 ERR_put_error、ASN1_IA5STRING_new、strlen、ASN1_STRING_set、ASN1_IA5STRING_free，使用字符串 "crypto/x509v3/v3_ia5.c"，根据条件分支处理，返回处理结果。
// 名称：s2i_ASN1_IA5STRING
// 地址：0x16c358
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_IA5STRING * s2i_ASN1_IA5STRING(undefined4 param_1,undefined4 param_2,char *param_3)

{
  ASN1_IA5STRING *str;
  size_t len;
  int iVar1;

  if (param_3 == (char *)0x0) {
    ERR_put_error(0x22,100,0x6b,"crypto/x509v3/v3_ia5.c",0x30);
    str = (ASN1_IA5STRING *)0x0;
  }
  else {
    str = ASN1_IA5STRING_new();
    if (str == (ASN1_IA5STRING *)0x0) {
      ERR_put_error(0x22,100,0x41,"crypto/x509v3/v3_ia5.c",0x3f);
    }
    else {
      len = strlen(param_3);
      iVar1 = ASN1_STRING_set(str,param_3,len);
      if (iVar1 == 0) {
        ASN1_IA5STRING_free(str);
        str = (ASN1_IA5STRING *)0x0;
      }
    }
  }
  return str;
}
