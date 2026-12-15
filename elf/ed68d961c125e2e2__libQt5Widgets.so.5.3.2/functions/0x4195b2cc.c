// 功能：QGraphicsItem：设置 CacheMode。
// 名称：setCacheMode
// 地址：0x4195b2cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setCacheMode(QGraphicsItem::CacheMode, QSize const&) */

void __thiscall QGraphicsItem::setCacheMode(QGraphicsItem *this,uint param_2,int *param_3)

{
  QGraphicsItemPrivate *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  uVar4 = ((byte)this_00[0xa6] & 0x3f) >> 4;
  this_00[0xa6] = (QGraphicsItemPrivate)((byte)this_00[0xa6] & 0xcf | (byte)((param_2 & 3) << 4));
  if (uVar4 == 0 && param_2 == 0) {
    uVar3 = 1;
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 2) {
        uVar3 = uVar4 & 0xfffffffd ^ 1;
      }
      else {
        uVar3 = 0;
      }
      iVar1 = QGraphicsItemPrivate::extraItemCache(this_00);
      FUN_4195b1b2();
      if (param_2 == 1) {
        if (((uVar4 == 1) && (*(int *)(iVar1 + 0x10) == *param_3)) &&
           (*(int *)(iVar1 + 0x14) == param_3[1])) {
          uVar3 = 1;
        }
        iVar2 = param_3[1];
        *(int *)(iVar1 + 0x10) = *param_3;
        *(int *)(iVar1 + 0x14) = iVar2;
      }
      goto LAB_4195b2fe;
    }
    uVar3 = (uint)(uVar4 == 2);
  }
  QGraphicsItemPrivate::removeExtraItemCache();
LAB_4195b2fe:
  if (uVar3 == 0) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    update(this,(QRectF *)&local_30);
  }
  return;
}
