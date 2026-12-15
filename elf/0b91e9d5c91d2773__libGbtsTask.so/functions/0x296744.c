// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00296744
// 地址：0x296744
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 FUN_00296744(int param_1)

{
  return *(undefined2 *)(param_1 + 8);
}
