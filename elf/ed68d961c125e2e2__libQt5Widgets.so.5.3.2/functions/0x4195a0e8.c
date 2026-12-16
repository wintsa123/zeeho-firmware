// 功能：实现 effectiveBoundingRect：处理相关业务逻辑；调用 QGraphicsItemPrivate::effectiveBoundingRect、QGraphicsEffect::isEnabled、QGraphicsItem::mapRectToItem，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：effectiveBoundingRect
// 地址：0x4195a0e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::effectiveBoundingRect(QGraphicsItem*) const */

undefined4 __thiscall
QGraphicsItemPrivate::effectiveBoundingRect(QGraphicsItemPrivate *this,QGraphicsItem *param_1)

{
  int iVar1;
  QGraphicsItem *this_00;
  QGraphicsItem *this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  this_01 = *(QGraphicsItem **)(this + 0xb4);
  (**(code **)(*(int *)this_01 + 0xc))(this_01);
  local_30 = extraout_s0;
  local_2c = extraout_s1;
  local_28 = extraout_s2;
  local_24 = extraout_s3;
  effectiveBoundingRect(this,(QRectF *)&local_30);
  local_50 = extraout_s0_00;
  if ((-1 < (int)((uint)(byte)this[0xa6] << 0x1e)) && (param_1 != this_01)) {
    local_4c = extraout_s1_00;
    local_48 = extraout_s2_00;
    local_44 = extraout_s3_00;
    for (this_00 = *(QGraphicsItem **)(this + 0x40); this_00 != (QGraphicsItem *)0x0;
        this_00 = *(QGraphicsItem **)(*(int *)(this_00 + 4) + 0x40)) {
      if (((*(int *)(this + 0x3c) != 0) &&
          (*(QGraphicsEffect **)(*(int *)(this_00 + 4) + 0x4c) != (QGraphicsEffect *)0x0)) &&
         (iVar1 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(*(int *)(this_00 + 4) + 0x4c)),
         iVar1 != 0)) {
        QGraphicsItem::mapRectToItem(this_01,this_00,(QRectF *)&local_50);
        local_40 = extraout_s0_01;
        local_3c = extraout_s1_01;
        local_38 = extraout_s2_01;
        local_34 = extraout_s3_01;
        effectiveBoundingRect(*(QGraphicsItemPrivate **)(this_00 + 4),(QRectF *)&local_40);
        local_30 = extraout_s0_02;
        local_2c = extraout_s1_02;
        local_28 = extraout_s2_02;
        local_24 = extraout_s3_02;
        QGraphicsItem::mapRectToItem(this_00,this_01,(QRectF *)&local_30);
        local_50 = extraout_s0_03;
        local_4c = extraout_s1_03;
        local_48 = extraout_s2_03;
        local_44 = extraout_s3_03;
      }
      if ((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0xa6) << 0x1e) < 0) {
        return local_50;
      }
      if (this_00 == param_1) {
        return local_50;
      }
    }
  }
  return local_50;
}
