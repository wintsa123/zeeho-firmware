// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020e54、QWidget::mapFromGlobal、QMenu::actionAt、QAction::isSeparator、FUN_00020ed0，根据条件分支处理，返回处理结果。
// 名称：FUN_00020efa
// 地址：0x20efa
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020efa(undefined4 param_1)

{
  QPoint *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QPoint aQStack_20 [12];

  pQVar1 = (QPoint *)FUN_00020e54();
  FUN_00020e54(param_1);
  QWidget::mapFromGlobal(aQStack_20);
  iVar2 = QMenu::actionAt(pQVar1);
  if ((iVar2 == 0) || (iVar4 = QAction::isSeparator(), iVar4 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00020e54(param_1);
    uVar3 = FUN_00020ed0(uVar3,iVar2);
  }
  return uVar3;
}
