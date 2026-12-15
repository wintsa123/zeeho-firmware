// 功能：实现 PROFESSION_INFO_set0_addProfessionInfo：设置、写入或发送数据；调用 ASN1_OCTET_STRING_free，读写参数对象字段。
// 名称：PROFESSION_INFO_set0_addProfessionInfo
// 地址：0x167a84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_addProfessionInfo(int param_1,undefined4 param_2)

{
  ASN1_OCTET_STRING_free(*(ASN1_STRING **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
