// 功能：读取并返回 param_1 偏移 0xa4 处的字段。
// 名称：FUN_0001f8c0
// 地址：0x1f8c0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f8c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}
