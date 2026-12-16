// 功能：构造 QStyleOptionFrame 对象。
// 名称：QStyleOptionFrame
// 地址：0x4189917e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionFrame::QStyleOptionFrame(int) */

QStyleOptionFrame * __thiscall
QStyleOptionFrame::QStyleOptionFrame(QStyleOptionFrame *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,5);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return this;
}
