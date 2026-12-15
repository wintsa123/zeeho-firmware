// 功能：构造 QStyleOptionProgressBar 对象。
// 名称：QStyleOptionProgressBar
// 地址：0x41899390
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionProgressBar::QStyleOptionProgressBar(int) */

QStyleOptionProgressBar * __thiscall
QStyleOptionProgressBar::QStyleOptionProgressBar(QStyleOptionProgressBar *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,6);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x44] = (QStyleOptionProgressBar)0x0;
  *(undefined2 *)(this + 0x4c) = 0;
  *(undefined4 **)(this + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x48) = 1;
  return this;
}
