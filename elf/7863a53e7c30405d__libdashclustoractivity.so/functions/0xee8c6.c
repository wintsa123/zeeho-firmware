// 功能：将调用转交给 paint。
// 名称：paint
// 地址：0xee8c6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to DrawSOCProgressbar::paint(QPainter*, QStyleOptionGraphicsItem const*,
   QWidget*) */

void __thiscall
DrawSOCProgressbar::paint
          (DrawSOCProgressbar *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  paint((QPainter *)(this + -8),(QStyleOptionGraphicsItem *)param_1,(QWidget *)param_2);
  return;
}
