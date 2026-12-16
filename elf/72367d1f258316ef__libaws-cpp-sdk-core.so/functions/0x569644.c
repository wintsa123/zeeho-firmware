// 功能：调用 FUN_0056935e 并返回其结果。
// 名称：FUN_00569644
// 地址：0x569644
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00569644(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0056935e(*(int *)(param_1 + 8) + 0x10);
  return uVar1;
}
