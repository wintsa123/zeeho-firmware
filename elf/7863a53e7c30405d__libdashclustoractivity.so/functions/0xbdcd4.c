// 功能：DashTheme01::slot_getKm_Mile：接收续航里程数值，若里程表项 this+0x688 存在则缓存到 this+0x6e8 与子项 +0x168，设置单位文本 "W" 并刷新图形项。
// 名称：slot_getKm_Mile
// 地址：0xbdcd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_getKm_Mile(int) */

void __thiscall DashTheme01::slot_getKm_Mile(DashTheme01 *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x688);
  if (iVar1 == 0) {
    return;
  }
  *(int *)(this + 0x6e8) = param_1;
  *(int *)(iVar1 + 0x168) = param_1;
  QString::operator=((QString *)(iVar1 + 0x16c),"W");
  QGraphicsItem::update((QRectF *)(iVar1 + 8));
  return;
}
