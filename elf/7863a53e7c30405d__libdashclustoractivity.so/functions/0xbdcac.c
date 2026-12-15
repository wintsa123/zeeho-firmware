// 功能：DrawSportMode：更新 Unit。
// 名称：updateUnit
// 地址：0xbdcac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::updateUnit(int) */

void __thiscall DrawSportMode::updateUnit(DrawSportMode *this,int param_1)

{
  *(int *)(this + 0x168) = param_1;
  QString::operator=((QString *)(this + 0x16c),"W");
  QGraphicsItem::update((QRectF *)(this + 8));
  return;
}
