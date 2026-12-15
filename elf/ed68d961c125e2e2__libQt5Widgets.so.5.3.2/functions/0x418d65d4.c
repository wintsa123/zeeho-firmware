// 功能：构造 QDockWidget 对象。
// 名称：QDockWidget
// 地址：0x418d65d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::QDockWidget(QString const&, QWidget*, QFlags<Qt::WindowType>) */

QDockWidget * __thiscall
QDockWidget::QDockWidget
          (QDockWidget *this,undefined4 param_2_00,undefined4 param_2,undefined4 param_4)

{
  QWidgetPrivate *this_00;
  undefined4 uVar1;

  uVar1 = param_4;
  this_00 = operator_new(0x128);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418d6b84_1_41a2a004;
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 7;
  *(undefined4 *)(this_00 + 0x114) = 0;
  *(undefined4 *)(this_00 + 0x118) = 0;
  *(undefined4 *)(this_00 + 0x11c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x108) = 0xf;
  *(undefined4 **)(this_00 + 0x124) = &QArrayData::shared_null;
  QWidget::QWidget((QWidget *)this,this_00,param_2,param_4,uVar1);
  *(undefined ***)this = &PTR_metaObject_41a2a1a8;
  *(undefined ***)(this + 8) = &PTR__QDockWidget_41a2a278;
  FUN_418d63cc(*(undefined4 *)(this + 4));
  QWidget::setWindowTitle((QString *)this);
  return this;
}
