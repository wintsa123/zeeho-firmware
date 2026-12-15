// 功能：调用 ECDSA_size 并返回其结果。
// 名称：FUN_00547154
// 地址：0x547154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00547154(int param_1)

{
  int iVar1;

  iVar1 = ECDSA_size(*(EC_KEY **)(*(int *)(param_1 + 0x50) + 0x54));
  return iVar1;
}
