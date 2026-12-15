// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f668、QDockWidget::titleBarWidget、QDockWidget::widget、FUN_0001f6e4、FUN_00020882，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f7a6
// 地址：0x1f7a6
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

uint FUN_0001f7a6(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 0xc))(param_2), iVar1 != 0)) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
    iVar5 = *(int *)(*(int *)(iVar1 + 4) + 8);
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar5 == iVar1) {
      FUN_0001f668(param_1);
      iVar1 = QDockWidget::titleBarWidget();
      iVar5 = (**(code **)(*param_2 + 0xc))(param_2);
      if (iVar1 == iVar5) {
        FUN_0001f668();
        iVar1 = QDockWidget::widget();
        return (uint)(iVar1 != 0);
      }
      piVar2 = (int *)FUN_0001f6e4(param_1);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x54);
      (**(code **)(*param_2 + 0xc))(param_2);
      uVar3 = FUN_00020882();
                    /* WARNING: Could not recover jumptable at 0x0001f822. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(piVar2,uVar3);
      return uVar4;
    }
  }
  return 0xffffffff;
}
