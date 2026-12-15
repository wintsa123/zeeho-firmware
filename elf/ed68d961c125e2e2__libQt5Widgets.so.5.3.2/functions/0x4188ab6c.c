// 功能：QWidgetPrivate：设置 SharedPainter。
// 名称：setSharedPainter
// 地址：0x4188ab6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setSharedPainter(QPainter*) */

void __thiscall QWidgetPrivate::setSharedPainter(QWidgetPrivate *this,QPainter *param_1)

{
  int iVar1;

  iVar1 = QWidget::window(*(QWidget **)(this + 4));
  iVar1 = topData(*(QWidgetPrivate **)(iVar1 + 4));
  *(QPainter **)(iVar1 + 0x10) = param_1;
  return;
}
