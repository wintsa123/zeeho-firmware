// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1d9da，返回处理结果。
// 名称：FUN_41b192a0
// 地址：0x41b192a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b192a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_41b1d9da();
  iVar3 = *piVar1;
  iVar2 = piVar1[1];
  piVar1 = (int *)FUN_41b1d9da(param_1,param_3);
  return iVar3 + iVar2 < piVar1[1] + *piVar1;
}
