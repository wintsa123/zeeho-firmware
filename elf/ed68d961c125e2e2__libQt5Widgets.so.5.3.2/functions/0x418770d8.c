// 功能：构造 QHBoxLayout 对象。
// 名称：QHBoxLayout
// 地址：0x418770d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHBoxLayout::QHBoxLayout(QWidget*) */

QHBoxLayout * __thiscall QHBoxLayout::QHBoxLayout(QHBoxLayout *this,QWidget *param_1)

{
  QBoxLayout::QBoxLayout((QBoxLayout *)this,0,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2fdf4;
  *(undefined ***)(this + 8) = &PTR__QHBoxLayout_41a2fe74;
  return this;
}
