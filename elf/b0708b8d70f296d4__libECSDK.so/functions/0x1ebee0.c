// 功能：实现 i2s_ASN1_OCTET_STRING：处理相关业务逻辑；操作全局量 LAB_000e9800，返回处理结果。
// 名称：i2s_ASN1_OCTET_STRING
// 地址：0x1ebee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * i2s_ASN1_OCTET_STRING(X509V3_EXT_METHOD *method,ASN1_OCTET_STRING *ia5)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)&LAB_000e9800)(ia5->data,ia5->length);
  return pcVar1;
}
