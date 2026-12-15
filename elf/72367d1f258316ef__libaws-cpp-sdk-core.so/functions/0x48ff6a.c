// 功能：调用 FUN_004e2b6c 并返回其结果。
// 名称：FUN_0048ff6a
// 地址：0x48ff6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048ff6a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_004e2b6c(param_2,param_1 + 0x450);
  return uVar1;
}
