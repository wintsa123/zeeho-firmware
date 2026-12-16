// 功能：构造 QFrame 对象。
// 名称：QFrame
// 地址：0x418dd684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::QFrame(QWidget*, QFlags<Qt::WindowType>) */

QFrame * __thiscall QFrame::QFrame(QFrame *this,undefined4 param_1,undefined4 param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x124);
  FUN_418dd640();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a31884;
  *(undefined ***)(this + 8) = &PTR__QFrame_41a31954;
  QWidgetPrivate::setLayoutItemMargins(*(QWidgetPrivate **)(this + 4),0x2b,0);
  return this;
}
