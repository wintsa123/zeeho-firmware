// 功能：实现 prepareGeometryChange：处理相关业务逻辑；调用 QGraphicsItem::prepareGeometryChange、FUN_4196816c、FUN_4195ff9a、QTransform::mapRect、QGraphicsScene::update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepareGeometryChange
// 地址：0x419572c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::prepareGeometryChange() */

void __thiscall QGraphicsItem::prepareGeometryChange(QGraphicsItem *this)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QGraphicsScene *this_00;
  byte bVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = *(int *)(this + 4);
  bVar6 = *(byte *)(iVar3 + 0xaa) & 0x40;
  if ((*(byte *)(iVar3 + 0xaa) & 0x40) == 0) {
    if (*(int *)(iVar3 + 0x3c) != 0) {
      iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 4);
      uVar1 = *(ushort *)(iVar3 + 0xaa);
      piVar2 = *(int **)(iVar5 + 0x50);
      *(byte *)(iVar5 + 0x68) = *(byte *)(iVar5 + 0x68) | 2;
      *(ushort *)(iVar3 + 0xaa) =
           (ushort)((((*(byte *)(iVar3 + 0xa7) ^ 8) & 0xf) >> 3) << 0xe) | 0x28 | uVar1 & 0xbfd7;
      (**(code **)(*piVar2 + 0x68))(piVar2,this);
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0;
      local_24 = 0;
      FUN_4196816c(iVar5,this,(QRectF *)&local_30,1,bVar6,bVar6,bVar6,1);
      uVar4 = *(uint *)(iVar5 + 0x40);
      if ((((0x3f < uVar4) ||
           ((1 << (uVar4 & 0x1f) & *(uint *)(iVar5 + ((uVar4 >> 5) + 0xc) * 4)) != 0)) ||
          ((*(int *)(iVar5 + 0x38) != 0 &&
           ((QAbstractDeclarativeData::isSignalConnected != (code *)0x0 &&
            (iVar3 = (*QAbstractDeclarativeData::isSignalConnected)
                               (*(int *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 4)), iVar3 != 0))))))
         || (*(int *)(*(int *)(iVar5 + 0x100) + 0xc) == *(int *)(*(int *)(iVar5 + 0x100) + 8))) {
        iVar3 = FUN_4195ff9a(*(undefined4 *)(this + 4));
        iVar5 = *(int *)(this + 4);
        if (iVar3 == 0) {
          this_00 = *(QGraphicsScene **)(iVar5 + 0x3c);
          (**(code **)(*(int *)this + 0xc))(this);
          QTransform::mapRect((QRectF *)(iVar5 + 0x50));
          local_30 = extraout_s0;
          local_2c = extraout_s1;
          local_28 = extraout_s2;
          local_24 = extraout_s3;
        }
        else {
          this_00 = *(QGraphicsScene **)(iVar5 + 0x3c);
          (**(code **)(*(int *)this + 0xc))(this);
          local_2c = extraout_s1_00 + *(float *)(*(int *)(this + 4) + 100);
          local_30 = extraout_s0_00 + *(float *)(*(int *)(this + 4) + 0x60);
          local_28 = extraout_s2_00;
          local_24 = extraout_s3_00;
        }
        QGraphicsScene::update(this_00,(QRectF *)&local_30);
      }
    }
    FUN_4195fb62(*(undefined4 *)(this + 4),1);
  }
  return;
}
