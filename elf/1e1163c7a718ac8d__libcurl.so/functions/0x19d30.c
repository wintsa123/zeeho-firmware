// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00019d30
// 地址：0x19d30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019d30(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
