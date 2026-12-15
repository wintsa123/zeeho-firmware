// 功能：构造 QProgressBar 对象。
// 名称：QProgressBar
// 地址：0x418efd98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::QProgressBar(QWidget*) */

QProgressBar * __thiscall QProgressBar::QProgressBar(QProgressBar *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x128);
  FUN_418efc60();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a31cd4;
  *(undefined ***)(this + 8) = &PTR__QProgressBar_41a31da8;
  FUN_418efd58(*(undefined4 *)(this + 4));
  return this;
}
