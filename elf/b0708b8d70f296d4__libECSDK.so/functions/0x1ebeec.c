// 功能：实现 s2i_ASN1_OCTET_STRING：处理相关业务逻辑；调用 ASN1_STRING_type_new、ERR_put_error、string_to_hex、ASN1_STRING_free，使用字符串 "v3_skey.c"，根据条件分支处理，返回处理结果。
// 名称：s2i_ASN1_OCTET_STRING
// 地址：0x1ebeec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * s2i_ASN1_OCTET_STRING(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,char *str)

{
  ASN1_STRING *a;
  uchar *puVar1;
  int local_14 [2];

  a = ASN1_STRING_type_new(4);
  if (a == (ASN1_STRING *)0x0) {
    ERR_put_error(0x22,0x70,0x41,"v3_skey.c",0x57);
  }
  else {
    puVar1 = string_to_hex(str,local_14);
    a->data = puVar1;
    if (puVar1 == (uchar *)0x0) {
      ASN1_STRING_free(a);
      a = (ASN1_STRING *)0x0;
    }
    else {
      a->length = local_14[0];
    }
  }
  return a;
}
