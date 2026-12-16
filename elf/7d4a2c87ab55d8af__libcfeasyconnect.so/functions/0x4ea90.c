// 功能：DashTheme01：更新 ViewEndCharging。
// 名称：updateViewEndCharging
// 地址：0x4ea90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewEndCharging() */

void __thiscall DashTheme01::updateViewEndCharging(DashTheme01 *this)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float extraout_s2;

  BaseTheme::updateViewEndCharging((BaseTheme *)this);
  if (((*(int *)(this + 0x9c) == 0) || (*(int **)(this + 0xdc) == (int *)0x0)) ||
     (*(int *)(this + 0x8c) == 0)) {
    return;
  }
  (**(code **)(**(int **)(this + 0xdc) + 0x30))();
  DrawSOCBackground::updateSOCBackground(0.0,(double)(extraout_s2 + 12.0));
  QGraphicsItem::setX(325.0);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
  if ((*(int *)(this + 0xe4) == 0) ||
     (*(DrawSOCBackground **)(this + 0x9c) == (DrawSOCBackground *)0x0)) {
    return;
  }
  iVar1 = DrawSOCBackground::getSOCRect(*(DrawSOCBackground **)(this + 0x9c));
  fVar2 = (float)VectorSignedToFloat(iVar1 + 8,(byte)(in_fpscr >> 0x16) & 3);
  QGraphicsItem::setX(fVar2);
  return;
}
