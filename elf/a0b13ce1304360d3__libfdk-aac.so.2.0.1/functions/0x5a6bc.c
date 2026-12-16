// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：FUN_0005a6bc
// 地址：0x5a6bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_0005a6bc(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}
