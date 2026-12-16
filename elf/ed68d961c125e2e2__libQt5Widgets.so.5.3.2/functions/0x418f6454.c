// 功能：将调用转交给 QStackedLayout::widget。
// 名称：widget
// 地址：0x418f6454
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::widget(int) const */

void __thiscall QStackedWidget::widget(QStackedWidget *this,int param_1)

{
  QStackedLayout::widget(*(QStackedLayout **)(*(int *)(this + 4) + 0x124),param_1);
  return;
}
