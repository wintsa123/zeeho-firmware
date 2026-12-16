// 功能：QMainWindow：设置 StatusBar。
// 名称：setStatusBar
// 地址：0x418e3b70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setStatusBar(QStatusBar*) */

void __thiscall QMainWindow::setStatusBar(QMainWindow *this,QStatusBar *param_1)

{
  int iVar1;
  QStatusBar *pQVar2;
  QWidget *this_00;
  QLayout *this_01;
  QWidgetItemV2 *this_02;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = FUN_418e5276(*(undefined4 *)(iVar3 + 0x100));
  if ((iVar1 != 0) &&
     (pQVar2 = (QStatusBar *)FUN_418e5276(*(undefined4 *)(iVar3 + 0x100)), param_1 != pQVar2)) {
    this_00 = (QWidget *)FUN_418e5276(*(undefined4 *)(iVar3 + 0x100));
    QWidget::hide(this_00);
    FUN_418e5276(*(undefined4 *)(iVar3 + 0x100));
    QObject::deleteLater();
  }
  this_01 = *(QLayout **)(iVar3 + 0x100);
  if (param_1 != (QStatusBar *)0x0) {
    QLayout::addChildWidget(this_01,(QWidget *)param_1);
  }
  if (*(int **)(this_01 + 0x394) != (int *)0x0) {
    (**(code **)(**(int **)(this_01 + 0x394) + 4))();
  }
  this_02 = (QWidgetItemV2 *)0x0;
  if (param_1 != (QStatusBar *)0x0) {
    this_02 = operator_new(0x44);
    QWidgetItemV2::QWidgetItemV2(this_02,(QWidget *)param_1);
  }
  *(QWidgetItemV2 **)(this_01 + 0x394) = this_02;
                    /* WARNING: Could not recover jumptable at 0x418e52e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_01 + 0x30))(this_01);
  return;
}
