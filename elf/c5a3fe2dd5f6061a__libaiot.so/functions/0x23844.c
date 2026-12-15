// 功能：将 param_1 写入 DAT_00053738。
// 名称：mbedtls_debug_set_threshold
// 地址：0x23844
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_set_threshold(undefined4 param_1)

{
  DAT_00053738 = param_1;
  return;
}
