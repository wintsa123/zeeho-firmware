// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1018 处的操作。
// 名称：FUN_0003d170
// 地址：0x3d170
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d170(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1018) = param_2;
  return 0;
}
