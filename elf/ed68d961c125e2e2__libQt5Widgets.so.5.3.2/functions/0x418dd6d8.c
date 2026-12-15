// 功能：构造 QFrame 对象。
// 名称：QFrame
// 地址：0x418dd6d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::QFrame(QFramePrivate&, QWidget*, QFlags<Qt::WindowType>) */

QFrame * __thiscall
QFrame::QFrame(QFrame *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a31884;
  *(undefined ***)(this + 8) = &PTR__QFrame_41a31954;
  QWidgetPrivate::setLayoutItemMargins
            (*(QWidgetPrivate **)(this + 4),0x2b,0,&PTR__QFrame_41a31954,param_4);
  return this;
}
