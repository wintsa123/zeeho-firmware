// 功能：将 param_2 写入 param_1 偏移 0x3c6e 处的字段。
// 名称：halrf_set_dpkbychannel
// 地址：0xebe20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_set_dpkbychannel(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3c6e) = param_2;
  return;
}
