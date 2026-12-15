// 功能：DrawSportMode：设置 模式。
// 名称：setMode
// 地址：0xbd5a6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::setMode(int) */

void __thiscall DrawSportMode::setMode(DrawSportMode *this,int param_1)

{
  *(int *)(this + 0x138) = param_1;
  QGraphicsItem::update((QRectF *)(this + 8));
  return;
}
