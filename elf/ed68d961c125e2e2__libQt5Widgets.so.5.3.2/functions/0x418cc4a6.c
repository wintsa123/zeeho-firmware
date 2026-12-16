// 功能：构造 QComboBox 对象。
// 名称：QComboBox
// 地址：0x418cc4a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::QComboBox(QWidget*) */

QComboBox * __thiscall QComboBox::QComboBox(QComboBox *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x16c);
  FUN_418c9188();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a298e0;
  *(undefined ***)(this + 8) = &PTR__QComboBox_41a299b8;
  FUN_418cc444(*(undefined4 *)(this + 4));
  return this;
}
