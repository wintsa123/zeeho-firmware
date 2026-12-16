// 功能：初始化 adapter_dynamic_param_87xx。
// 名称：init_adapter_dynamic_param_87xx
// 地址：0xc16fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_adapter_dynamic_param_87xx(int param_1)

{
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  return;
}
