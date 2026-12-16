// 功能：实现 PROFESSION_INFO_set0_registrationNumber：设置、写入或发送数据；调用 ASN1_PRINTABLESTRING_free，读写参数对象字段。
// 名称：PROFESSION_INFO_set0_registrationNumber
// 地址：0x167af4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_registrationNumber(int param_1,undefined4 param_2)

{
  ASN1_PRINTABLESTRING_free(*(ASN1_STRING **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}
