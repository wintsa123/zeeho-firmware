// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：FUN_00133274
// 地址：0x133274
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00133274(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
