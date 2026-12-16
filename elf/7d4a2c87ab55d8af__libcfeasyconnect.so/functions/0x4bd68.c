// 功能：DashTheme01：更新 CCSMode。
// 名称：updateCCSMode
// 地址：0x4bd68
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateCCSMode(int) */

void __thiscall DashTheme01::updateCCSMode(DashTheme01 *this,int param_1)

{
  BaseTheme::updateCCSMode((BaseTheme *)this,param_1);
  if (*(int *)(this + 0x74) == 0) {
    return;
  }
  QGraphicsPixmapItem::setTransformationMode(*(int *)(this + 0x74) + 8,1);
  QGraphicsItem::setScale(0.7143);
  return;
}
