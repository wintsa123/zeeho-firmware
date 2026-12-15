// 功能：调用 FUN_00532c28 并返回其结果。
// 名称：FUN_00533dac
// 地址：0x533dac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00533dac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00532c28(param_1,param_2,&LAB_004b7070_1,param_1 + 0x61c,FUN_00482df8 + 1);
  return uVar1;
}
