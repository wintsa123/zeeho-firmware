// 功能：实现 sceneBoundingRect：处理相关业务逻辑；调用 QGraphicsItem::sceneBoundingRect、FUN_4195f6f8、FUN_4195ff9a、QTransform::mapRect，操作全局量 LAB_41956f86，根据条件分支处理，包含循环遍历。
// 名称：sceneBoundingRect
// 地址：0x41956f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::sceneBoundingRect() const */

float __thiscall QGraphicsItem::sceneBoundingRect(QGraphicsItem *this)

{
  bool bVar1;
  int iVar2;
  QGraphicsItem *pQVar3;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar4;
  float fVar5;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  bVar1 = false;
  fVar5 = 0.0;
  fVar4 = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  pQVar3 = this;
  do {
    iVar2 = *(int *)(pQVar3 + 4);
    if (*(int *)(iVar2 + 0x48) != 0) {
      if (!bVar1) goto LAB_41956f86;
      break;
    }
    bVar1 = true;
    pQVar3 = *(QGraphicsItem **)(iVar2 + 0x40);
    fVar4 = fVar4 + *(float *)(iVar2 + 0x2c);
    fVar5 = fVar5 + *(float *)(iVar2 + 0x30);
  } while (pQVar3 != (QGraphicsItem *)0x0);
  local_38 = fVar4;
  local_34 = fVar5;
LAB_41956f86:
  (**(code **)(*(int *)this + 0xc))();
  local_30 = extraout_s0;
  local_2c = extraout_s1;
  local_28 = extraout_s2;
  local_24 = extraout_s3;
  FUN_4195f6f8(&local_30,&local_38);
  if (pQVar3 != (QGraphicsItem *)0x0) {
    iVar2 = FUN_4195ff9a(*(undefined4 *)(pQVar3 + 4));
    if (iVar2 == 0) {
      fVar4 = (float)QTransform::mapRect((QRectF *)(*(int *)(pQVar3 + 4) + 0x50));
      return fVar4;
    }
    local_30 = local_30 + *(float *)(*(int *)(pQVar3 + 4) + 0x60);
  }
  return local_30;
}
