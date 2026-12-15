// 功能：构造 QVBoxLayout 对象。
// 名称：QVBoxLayout
// 地址：0x41877130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVBoxLayout::QVBoxLayout(QWidget*) */

QVBoxLayout * __thiscall QVBoxLayout::QVBoxLayout(QVBoxLayout *this,QWidget *param_1)

{
  QBoxLayout::QBoxLayout((QBoxLayout *)this,2,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2fec0;
  *(undefined ***)(this + 8) = &PTR__QVBoxLayout_41a2ff40;
  return this;
}
