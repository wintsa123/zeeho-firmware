// 功能：将 param_2 写入 param_1 偏移 8 处的字段。
// 名称：FUN_41980f60
// 地址：0x41980f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980f60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
