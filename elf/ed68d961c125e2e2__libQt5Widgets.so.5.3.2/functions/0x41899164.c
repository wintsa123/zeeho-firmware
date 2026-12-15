// 功能：构造 QStyleOptionFrame 对象。
// 名称：QStyleOptionFrame
// 地址：0x41899164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionFrame::QStyleOptionFrame() */

QStyleOptionFrame * __thiscall QStyleOptionFrame::QStyleOptionFrame(QStyleOptionFrame *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,3,5);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}
