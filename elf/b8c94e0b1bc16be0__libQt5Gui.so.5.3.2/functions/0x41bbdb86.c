// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bba6a2，根据条件分支处理，包含循环遍历，反编译提示：通过 *piVar3 + 4 处的函数指针间接调用。
// 名称：FUN_41bbdb86
// 地址：0x41bbdb86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbdb86(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar1 = *param_1;
  iVar4 = *(int *)(iVar1 + 0xc);
  piVar2 = (int *)FUN_41bba6a2();
  piVar5 = (int *)(iVar4 + iVar1);
  while (piVar2 != piVar5) {
    piVar6 = piVar5 + 1;
    piVar3 = (int *)*piVar5;
    piVar5 = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}
