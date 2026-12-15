// 功能：将调用转交给 QWidgetPrivate::close_helper。
// 名称：close
// 地址：0x41887cb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::close() */

void __thiscall QWidget::close(QWidget *this)

{
  QWidgetPrivate::close_helper(*(QWidgetPrivate **)(this + 4),1);
  return;
}
