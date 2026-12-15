// 功能：将调用转交给 _ITM_RU4。
// 名称：_txnal_cow_string_c_str
// 地址：0x289f2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* _txnal_cow_string_c_str(void const*) */

void _txnal_cow_string_c_str(void *param_1)

{
  _ITM_RU4(param_1);
  return;
}
