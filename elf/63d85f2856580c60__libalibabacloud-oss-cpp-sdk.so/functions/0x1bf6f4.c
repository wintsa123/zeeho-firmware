// 功能：将 param_2 写入 param_1 偏移 0x14 处的字段。
// 名称：FUN_001bf6f4
// 地址：0x1bf6f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bf6f4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
