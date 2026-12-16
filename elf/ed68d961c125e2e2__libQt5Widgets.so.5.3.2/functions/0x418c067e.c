// 功能：构造 QAbstractSlider 对象。
// 名称：QAbstractSlider
// 地址：0x418c067e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::QAbstractSlider(QWidget*) */

QAbstractSlider * __thiscall
QAbstractSlider::QAbstractSlider(QAbstractSlider *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x134);
  FUN_418c0606();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a30c84;
  *(undefined ***)(this + 8) = &PTR__QAbstractSlider_41a30d58;
  return this;
}
