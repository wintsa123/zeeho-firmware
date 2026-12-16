// 功能：调用 FUN_0009485c 并返回其结果。
// 名称：FUN_00094ae0
// 地址：0x94ae0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094ae0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0009485c(param_1,*(undefined4 *)(param_2 + 0x14),param_3,1,param_4);
  return uVar1;
}
