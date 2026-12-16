// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：FUN_001bf6d8
// 地址：0x1bf6d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bf6d8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
