// 功能：构造 QWidget 对象。
// 名称：QWidget
// 地址：0x4188a0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::QWidget(QWidget*, QFlags<Qt::WindowType>) */

QWidget * __thiscall QWidget::QWidget(QWidget *this,undefined4 param_1,undefined4 param_3)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(0x100);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,(QObject *)0x0);
  QPaintDevice::QPaintDevice((QPaintDevice *)(this + 8));
  *(undefined ***)this = &PTR_metaObject_41a286d8;
  *(undefined ***)(this + 8) = &PTR__QWidget_41a287a8;
  QWidgetPrivate::init(*(QWidgetPrivate **)(this + 4),param_1,param_3);
  return this;
}
