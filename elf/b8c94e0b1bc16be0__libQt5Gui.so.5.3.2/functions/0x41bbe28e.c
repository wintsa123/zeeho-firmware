// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbe25e、FUN_41bbe144，返回处理结果。
// 名称：FUN_41bbe28e
// 地址：0x41bbe28e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bbe28e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_41bbe25e();
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 4) + 0x3fffffff;
  iVar3 = iVar2 + iVar1 * 4;
  uVar4 = *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0xc));
  FUN_41bbe144(param_1,*(int *)(iVar2 + 4) + -1,iVar1,iVar3,param_4);
  return uVar4;
}
