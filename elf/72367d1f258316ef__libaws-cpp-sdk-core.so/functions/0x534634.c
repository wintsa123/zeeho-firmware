// 功能：调用 FUN_00532c28 并返回其结果。
// 名称：FUN_00534634
// 地址：0x534634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00534634(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00532c28(param_1,param_2,FUN_004b7358 + 1,param_1 + 0x620,FUN_0048378e + 1);
  return uVar1;
}
