// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_000121ec
// 地址：0x121ec
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000121ec(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
