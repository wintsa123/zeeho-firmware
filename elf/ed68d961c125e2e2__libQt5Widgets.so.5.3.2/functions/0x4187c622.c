// 功能：析构 QGridLayout 对象。
// 名称：~QGridLayout
// 地址：0x4187c622
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::~QGridLayout() */

QGridLayout * __thiscall QGridLayout::~QGridLayout(QGridLayout *this)

{
  *(undefined ***)this = &PTR_metaObject_41a300cc;
  *(undefined ***)(this + 8) = &PTR__QGridLayout_41a3014c;
  FUN_4187c59a(*(undefined4 *)(this + 4));
  QLayout::~QLayout((QLayout *)this);
  return this;
}
