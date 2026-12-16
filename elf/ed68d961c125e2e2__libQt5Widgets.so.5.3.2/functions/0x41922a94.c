// 功能：实现 widget：处理相关业务逻辑；调用 QAccessibleWidget::widget、FUN_4188a9ce，返回处理结果。
// 名称：widget
// 地址：0x41922a94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::widget() const */

void __thiscall QAccessibleWidget::widget(QAccessibleWidget *this)

{
  (**(code **)(*(int *)this + 0xc))();
  FUN_4188a9ce();
  return;
}
