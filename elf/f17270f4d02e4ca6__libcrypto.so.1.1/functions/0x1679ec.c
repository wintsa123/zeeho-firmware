// 功能：实现 NAMING_AUTHORITY_set0_authorityText：设置、写入或发送数据；调用 ASN1_IA5STRING_free，读写参数对象字段。
// 名称：NAMING_AUTHORITY_set0_authorityText
// 地址：0x1679ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAMING_AUTHORITY_set0_authorityText(int param_1,undefined4 param_2)

{
  ASN1_IA5STRING_free(*(ASN1_STRING **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
