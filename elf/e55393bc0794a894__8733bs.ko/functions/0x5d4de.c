// 功能：重置 global_wifidirect_info。
// 名称：reset_global_wifidirect_info
// 地址：0x5d4de
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void reset_global_wifidirect_info(int param_1)

{
  *(undefined1 *)(param_1 + 0x441b) = 0;
  *(undefined1 *)(param_1 + 0x441c) = 1;
  *(undefined1 *)(param_1 + 0x441d) = 0;
  *(undefined2 *)(param_1 + 0x44d2) = 0;
  *(undefined1 *)(param_1 + 0x441e) = 1;
  return;
}
