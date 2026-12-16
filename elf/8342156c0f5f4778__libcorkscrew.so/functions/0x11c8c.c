// 功能：初始化 memory。
// 名称：init_memory
// 地址：0x11c8c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void init_memory(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0xffffffff;
  param_1[1] = param_2;
  return;
}
