// 功能：将调用转交给 paint。
// 名称：paint
// 地址：0xed84c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to DrawSOCBackground::paint(QPainter*, QStyleOptionGraphicsItem const*,
   QWidget*) */

void __thiscall
DrawSOCBackground::paint
          (DrawSOCBackground *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  paint((QPainter *)(this + -8),(QStyleOptionGraphicsItem *)param_1,(QWidget *)param_2);
  return;
}
