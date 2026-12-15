// 功能：构造 QStyleOptionToolBox 对象。
// 名称：QStyleOptionToolBox
// 地址：0x4189973c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionToolBox::QStyleOptionToolBox(int) */

QStyleOptionToolBox * __thiscall
QStyleOptionToolBox::QStyleOptionToolBox(QStyleOptionToolBox *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,7);
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x34));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}
