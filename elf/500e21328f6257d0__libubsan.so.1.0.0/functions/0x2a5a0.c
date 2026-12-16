// 功能：将 param_1 写入 DAT_004c3124。
// 名称：__sanitizer_set_death_callback
// 地址：0x2a5a0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_death_callback(undefined4 param_1)

{
  DAT_004c3124 = param_1;
  return;
}
