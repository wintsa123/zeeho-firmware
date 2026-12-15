// 功能：DashTheme01：更新 ViewEleLevel。
// 名称：updateViewEleLevel
// 地址：0x4e8c0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewEleLevel(int) */

void __thiscall DashTheme01::updateViewEleLevel(DashTheme01 *this,int param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  byte local_20;

  if (((*(int *)(this + 0x8c) == 0) || (*(int *)(this + 0x9c) == 0)) || (*(int *)(this + 0xdc) == 0)
     ) {
    return;
  }
  BaseTheme::updateViewEleLevel((BaseTheme *)this,param_1);
  iVar1 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    DrawSOCBackground::updateSOCBackground(0.0,(double)(extraout_s2_01 + 12.0));
    QGraphicsItem::setX(325.0);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    if ((local_20 & 0x30) != 0) {
      (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
      (**(code **)(**(int **)(this + 0xdc) + 0x30))();
      DrawSOCBackground::updateSOCBackground
                ((double)(extraout_s2 + 7.0),(double)(extraout_s2_00 + 12.0));
      QGraphicsItem::setX(325.0);
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
      QGraphicsItem::setX(344.0);
    }
  }
  if ((*(int *)(this + 0xe4) == 0) ||
     (*(DrawSOCBackground **)(this + 0x9c) == (DrawSOCBackground *)0x0)) {
    return;
  }
  iVar1 = DrawSOCBackground::getSOCRect(*(DrawSOCBackground **)(this + 0x9c));
  fVar2 = (float)VectorSignedToFloat(iVar1 + 8,(byte)(in_fpscr >> 0x16) & 3);
  QGraphicsItem::setX(fVar2);
  return;
}
