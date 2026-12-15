// 功能：将 param_1 写入 DAT_0058a024。
// 名称：__sanitizer_set_death_callback
// 地址：0xed75c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_death_callback(undefined4 param_1)

{
  DAT_0058a024 = param_1;
  return;
}
