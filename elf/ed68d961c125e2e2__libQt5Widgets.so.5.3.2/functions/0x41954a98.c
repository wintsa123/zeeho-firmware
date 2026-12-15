// 功能：实现 shape：处理相关业务逻辑；调用 QGraphicsEllipseItem::shape、QPainterPath::QPainterPath、FUN_4195f6d2、QPainterPath::addEllipse、QPainterPath::moveTo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：shape
// 地址：0x41954a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::shape() const */

void QGraphicsEllipseItem::shape(void)

{
  QPainterPath *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  QPainterPath aQStack_24 [4];
  float local_20;
  float local_1c;

  iVar2 = *(int *)(in_r1 + 4);
  QPainterPath::QPainterPath(aQStack_24);
  iVar1 = FUN_4195f6d2(iVar2 + 0xd0);
  if (iVar1 == 0) {
    if (*(int *)(iVar2 + 0xe4) == 0x1680) {
      QPainterPath::addEllipse((QRectF *)aQStack_24);
    }
    else {
      local_1c = *(float *)(iVar2 + 0xd4) + *(float *)(iVar2 + 0xdc) * 0.5;
      local_20 = *(float *)(iVar2 + 0xd0) + *(float *)(iVar2 + 0xd8) * 0.5;
      QPainterPath::moveTo((QPointF *)aQStack_24);
      dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xe4),(byte)(in_fpscr >> 0x16) & 3
                                         );
      dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xe0),(byte)(in_fpscr >> 0x16) & 3
                                         );
      QPainterPath::arcTo((QRectF *)aQStack_24,(float)(dVar3 * 0.0625),(float)(dVar4 * 0.0625));
    }
    FUN_41953fde();
  }
  else {
    QPainterPath::QPainterPath(in_r0,aQStack_24);
  }
  QPainterPath::~QPainterPath(aQStack_24);
  return;
}
