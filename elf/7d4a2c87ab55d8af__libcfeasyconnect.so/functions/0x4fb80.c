// 功能：将调用转交给 paint。
// 名称：paint
// 地址：0x4fb80
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to ChargeItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
ChargeItem::paint(ChargeItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
                 QWidget *param_3)

{
  paint(this + -8,param_1,param_2,param_3);
  return;
}
