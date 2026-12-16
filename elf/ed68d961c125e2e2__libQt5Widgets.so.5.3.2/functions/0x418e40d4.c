// 功能：调用 QDockWidget::dockLocationChanged 处理状态变化。
// 名称：splitDockWidget
// 地址：0x418e40d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::splitDockWidget(QDockWidget*, QDockWidget*, Qt::Orientation) */

void __thiscall
QMainWindow::splitDockWidget
          (QMainWindow *this,undefined4 param_1,QWidget *param_2,undefined4 param_4)

{
  QLayout *this_00;
  undefined4 uVar1;

  this_00 = *(QLayout **)(*(int *)(this + 4) + 0x100);
  QLayout::addChildWidget(this_00,param_2);
  FUN_418d86ee(this_00 + 0xbc,param_1,param_2,param_4);
  uVar1 = FUN_418e5e3c(this_00,param_1);
  QDockWidget::dockLocationChanged((QDockWidget *)param_2,uVar1);
                    /* WARNING: Could not recover jumptable at 0x418e5f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_00 + 0x30))(this_00);
  return;
}
