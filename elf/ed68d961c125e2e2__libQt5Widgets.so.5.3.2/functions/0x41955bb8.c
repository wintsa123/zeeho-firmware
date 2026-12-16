// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGraphicsPolygonItem::boundingRect、FUN_4195f6d2、QAbstractGraphicsShapeItem::pen、QPen::style、QPen::widthF，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41955bb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::boundingRect() const */

undefined4 __thiscall QGraphicsPolygonItem::boundingRect(QGraphicsPolygonItem *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QPen aQStack_34 [4];
  QPen local_30 [16];

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_4195f6d2((undefined4 *)(iVar2 + 0xc0));
  if (iVar1 != 0) {
    QAbstractGraphicsShapeItem::pen();
    iVar1 = QPen::style();
    if (iVar1 == 0) {
      fVar3 = 0.0;
    }
    else {
      QAbstractGraphicsShapeItem::pen();
      fVar3 = (float)QPen::widthF();
      QPen::~QPen(local_30);
    }
    QPen::~QPen(aQStack_34);
    if (fVar3 == 0.0) {
      QPolygonF::boundingRect();
      *(undefined4 *)(iVar2 + 0xc0) = extraout_s0;
      *(undefined4 *)(iVar2 + 0xc4) = extraout_s1;
      *(undefined4 *)(iVar2 + 200) = extraout_s2;
      *(undefined4 *)(iVar2 + 0xcc) = extraout_s3;
    }
    else {
      (**(code **)(*(int *)this + 0x10))(local_30,this);
      QPainterPath::controlPointRect();
      *(undefined4 *)(iVar2 + 0xc0) = extraout_s0_00;
      *(undefined4 *)(iVar2 + 0xc4) = extraout_s1_00;
      *(undefined4 *)(iVar2 + 200) = extraout_s2_00;
      *(undefined4 *)(iVar2 + 0xcc) = extraout_s3_00;
      QPainterPath::~QPainterPath((QPainterPath *)local_30);
    }
  }
  return *(undefined4 *)(iVar2 + 0xc0);
}
