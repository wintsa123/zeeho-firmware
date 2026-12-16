// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f668、QDockWidget::titleBarWidget、FUN_0001f6e4、QDockWidget::widget，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f710
// 地址：0x1f710
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f710(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  FUN_0001f668();
  iVar1 = QDockWidget::titleBarWidget();
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_0001f6e4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001f740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar3 + 0x58))();
    return uVar2;
  }
  FUN_0001f668(param_1);
  iVar1 = QDockWidget::widget();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
