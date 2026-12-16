// 功能：将调用转交给 ASN1_INTEGER_set。
// 名称：TS_STATUS_INFO_set_status
// 地址：0x153e60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_STATUS_INFO_set_status(undefined4 *param_1,long param_2)

{
  ASN1_INTEGER_set((ASN1_INTEGER *)*param_1,param_2);
  return;
}
