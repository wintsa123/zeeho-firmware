// 功能：构造 QTabWidget 对象。
// 名称：QTabWidget
// 地址：0x418fbb00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::QTabWidget(QWidget*) */

QTabWidget * __thiscall QTabWidget::QTabWidget(QTabWidget *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x130);
  FUN_418fad62();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a2b440;
  *(undefined ***)(this + 8) = &PTR__QTabWidget_41a2b518;
  FUN_418fb9e8(*(undefined4 *)(this + 4));
  return this;
}
