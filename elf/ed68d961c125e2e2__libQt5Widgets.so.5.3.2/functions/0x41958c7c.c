// 功能：实现 clipPath：处理相关业务逻辑；调用 QGraphicsItem::clipPath、isClipped、QPainterPath::QPainterPath、QPainterPath::addRect、itemTransform，操作全局量 LAB_41958d54，根据条件分支处理，包含循环遍历。
// 名称：clipPath
// 地址：0x41958c7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::clipPath() const */

void QGraphicsItem::clipPath(void)

{
  undefined4 uVar1;
  QPainterPath *in_r0;
  int iVar2;
  QGraphicsItem *in_r1;
  QGraphicsItem *pQVar3;
  QGraphicsItem *pQVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s3;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  undefined4 local_4c [11];

  iVar5 = *(int *)(in_r1 + 4);
  iVar2 = isClipped(in_r1);
  if (((iVar2 == 0) ||
      ((**(code **)(*(int *)in_r1 + 0xc))(), local_5c = extraout_s0, local_58 = extraout_s1,
      local_54 = extraout_s2, local_50 = extraout_s3, extraout_s2 <= 0.0)) || (extraout_s3 <= 0.0))
  {
    QPainterPath::QPainterPath(in_r0);
    return;
  }
  QPainterPath::QPainterPath((QPainterPath *)&local_64);
  QPainterPath::addRect((QRectF *)&local_64);
  if ((int)((uint)*(byte *)(iVar5 + 0xa6) << 0x1e) < 0) {
    pQVar3 = in_r1;
    pQVar4 = in_r1;
    do {
      pQVar4 = *(QGraphicsItem **)(*(int *)(pQVar4 + 4) + 0x40);
      if (pQVar4 == (QGraphicsItem *)0x0) break;
      if (*(int *)(*(int *)(pQVar4 + 4) + 0xa8) << 0x1b < 0) {
        itemTransform((QGraphicsItem *)local_4c,(bool *)pQVar3);
        QTransform::map((QPainterPath *)&uStack_60);
        uVar1 = local_64;
        local_64 = uStack_60;
        uStack_60 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_60);
        (**(code **)(*(int *)pQVar4 + 0x10))((QPainterPath *)&uStack_60,pQVar4);
        QPainterPath::intersected((QPainterPath *)local_4c);
        uVar1 = local_4c[0];
        local_4c[0] = local_64;
        local_64 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)local_4c);
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_60);
        iVar2 = QPainterPath::isEmpty();
        if (iVar2 != 0) goto LAB_41958d54;
        pQVar3 = pQVar4;
      }
    } while ((int)((uint)*(byte *)(*(int *)(pQVar4 + 4) + 0xa6) << 0x1e) < 0);
    if (pQVar3 != in_r1) {
      itemTransform((QGraphicsItem *)local_4c,(bool *)pQVar3);
      QTransform::map((QPainterPath *)&uStack_60);
      uVar1 = local_64;
      local_64 = uStack_60;
      uStack_60 = uVar1;
      QPainterPath::~QPainterPath((QPainterPath *)&uStack_60);
    }
  }
  if (*(int *)(iVar5 + 0xa8) << 0x1c < 0) {
    (**(code **)(*(int *)in_r1 + 0x10))((QPainterPath *)&uStack_60);
    QPainterPath::intersected((QPainterPath *)local_4c);
    uVar1 = local_4c[0];
    local_4c[0] = local_64;
    local_64 = uVar1;
    QPainterPath::~QPainterPath((QPainterPath *)local_4c);
    QPainterPath::~QPainterPath((QPainterPath *)&uStack_60);
  }
LAB_41958d54:
  QPainterPath::QPainterPath(in_r0,(QPainterPath *)&local_64);
  QPainterPath::~QPainterPath((QPainterPath *)&local_64);
  return;
}
