// 功能：QDockWidgetLayout：设置 WidgetForRole。
// 名称：setWidgetForRole
// 地址：0x418d636a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::setWidgetForRole(QDockWidgetLayout::Role, QWidget*) */

void __thiscall
QDockWidgetLayout::setWidgetForRole(QDockWidgetLayout *this,int param_2,QWidget *param_3)

{
  QWidget *this_00;
  QWidgetItemV2 *this_01;
  int iVar1;

  this_00 = (QWidget *)widgetForRole();
  if (this_00 != (QWidget *)0x0) {
    QWidget::hide(this_00);
    QLayout::removeWidget((QLayout *)this,this_00);
  }
  if (param_3 == (QWidget *)0x0) {
    iVar1 = FUN_418d6d54(this + 0x14);
    *(undefined4 *)(iVar1 + param_2 * 4) = 0;
  }
  else {
    QLayout::addChildWidget((QLayout *)this,param_3);
    this_01 = operator_new(0x44);
    QWidgetItemV2::QWidgetItemV2(this_01,param_3);
    iVar1 = FUN_418d6d54(this + 0x14);
    *(QWidgetItemV2 **)(iVar1 + param_2 * 4) = this_01;
    QWidget::show(param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x418d63be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
