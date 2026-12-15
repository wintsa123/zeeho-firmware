// 功能：实现 cms_ias_cert_cmp：处理相关业务逻辑；调用 X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp，根据条件分支处理。
// 名称：cms_ias_cert_cmp
// 地址：0x226c54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cms_ias_cert_cmp(undefined4 *param_1,X509 *param_2)

{
  X509_NAME *b;
  int iVar1;
  ASN1_INTEGER *y;
  ASN1_INTEGER *x;
  X509_NAME *a;

  a = (X509_NAME *)*param_1;
  b = X509_get_issuer_name(param_2);
  iVar1 = X509_NAME_cmp(a,b);
  if (iVar1 == 0) {
    x = (ASN1_INTEGER *)param_1[1];
    y = X509_get_serialNumber(param_2);
    ASN1_INTEGER_cmp(x,y);
    return;
  }
  return;
}
