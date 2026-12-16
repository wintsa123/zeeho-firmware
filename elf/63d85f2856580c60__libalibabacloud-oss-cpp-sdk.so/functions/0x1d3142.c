// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：FUN_001d3142
// 地址：0x1d3142
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d3142(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
