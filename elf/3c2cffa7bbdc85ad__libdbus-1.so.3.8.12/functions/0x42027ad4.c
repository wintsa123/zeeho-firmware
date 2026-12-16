// 功能：将 param_2 写入 param_1 偏移 0x68 处的字段。
// 名称：FUN_42027ad4
// 地址：0x42027ad4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42027ad4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}
