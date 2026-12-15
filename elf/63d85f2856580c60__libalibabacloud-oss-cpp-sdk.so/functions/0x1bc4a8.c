// 功能：返回表达式 (*(byte *)(param_1 + 4) & 3) == 0 的值。
// 名称：FUN_001bc4a8
// 地址：0x1bc4a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bc4a8(int param_1)

{
  return (*(byte *)(param_1 + 4) & 3) == 0;
}
