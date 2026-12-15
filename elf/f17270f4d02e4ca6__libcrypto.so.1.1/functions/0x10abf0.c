// 功能：将 param_2 写入 param_1 偏移 0x5c 处的字段。
// 名称：FUN_0010abf0
// 地址：0x10abf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010abf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}
