// 功能：调用 FUN_004e2b6c 并返回其结果。
// 名称：FUN_00520088
// 地址：0x520088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00520088(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_004e2b6c(param_2,param_1 + 0x3c8);
  return uVar1;
}
