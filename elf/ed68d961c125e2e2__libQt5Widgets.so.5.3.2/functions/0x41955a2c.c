// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsRectItem::boundingRect、FUN_4195f6d2、QAbstractGraphicsShapeItem::pen、QPen::style、QPen::widthF，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41955a2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::boundingRect() const */

undefined4 __thiscall QGraphicsRectItem::boundingRect(QGraphicsRectItem *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  QPen aQStack_34 [4];
  QPen local_30 [16];

  iVar2 = *(int *)(this + 4);
  puVar3 = (undefined4 *)(iVar2 + 0xc0);
  iVar1 = FUN_4195f6d2(puVar3);
  if (iVar1 != 0) {
    QAbstractGraphicsShapeItem::pen();
    iVar1 = QPen::style();
    if (iVar1 == 0) {
      fVar4 = 0.0;
    }
    else {
      QAbstractGraphicsShapeItem::pen();
      fVar4 = (float)QPen::widthF();
      fVar4 = fVar4 * 0.5;
      QPen::~QPen(local_30);
    }
    QPen::~QPen(aQStack_34);
    *puVar3 = *(undefined4 *)(iVar2 + 0xd0);
    *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(iVar2 + 0xd4);
    *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(iVar2 + 0xd8);
    *(undefined4 *)(iVar2 + 0xcc) = *(undefined4 *)(iVar2 + 0xdc);
    if (0.0 < fVar4) {
      *(float *)(iVar2 + 0xc0) = *(float *)(iVar2 + 0xc0) - fVar4;
      *(float *)(iVar2 + 0xc4) = *(float *)(iVar2 + 0xc4) - fVar4;
      *(float *)(iVar2 + 200) = *(float *)(iVar2 + 200) + fVar4 + fVar4;
      *(float *)(iVar2 + 0xcc) = *(float *)(iVar2 + 0xcc) + fVar4 + fVar4;
    }
  }
  return *puVar3;
}
