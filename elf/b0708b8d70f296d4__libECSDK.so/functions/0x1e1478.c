// 功能：实现 ASN1_STRING_clear_free：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、ASN1_STRING_free，根据条件分支处理。
// 名称：ASN1_STRING_clear_free
// 地址：0x1e1478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_clear_free(ASN1_STRING *param_1)

{
  if (((param_1 != (ASN1_STRING *)0x0) && (param_1->data != (uchar *)0x0)) &&
     (-1 < param_1->flags << 0x1b)) {
    OPENSSL_cleanse(param_1->data,param_1->length);
  }
  ASN1_STRING_free(param_1);
  return;
}
