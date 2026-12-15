// 功能：DrawSOCProgressbar：绘制 SocProressbar。
// 名称：drawSocProressbar
// 地址：0x5a81c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::drawSocProressbar(QPainter*) */

void __thiscall DrawSOCProgressbar::drawSocProressbar(DrawSOCProgressbar *this,QPainter *param_1)

{
  int iVar1;
  QPointF *pQVar2;
  uint in_fpscr;
  float fVar3;
  undefined4 local_40;
  QVector aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QPainter::drawPixmap(param_1,5,0x22e,0x26,0x1d,(QPixmap *)(this + 0x20));
  QPainter::drawPixmap(param_1,0x19,0x230,0x10a,0x1b,(QPixmap *)(this + 0x38));
  QPainter::setPen(param_1,0);
  pQVar2 = (QPointF *)(this + 0x68);
  local_38 = 0x424c0000;
  if (*(int *)(this + 0x84) < 5) {
    *(undefined4 *)(this + 0x84) = 5;
  }
  local_2c = 0x4412c000;
  local_1c = 0x4412c000;
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x84),(byte)(in_fpscr >> 0x16) & 3);
  local_34 = 0x440bc000;
  local_30 = 0x41b80000;
  local_24 = 0x440bc000;
  local_40 = *(undefined4 *)(this + 0x68);
  local_28 = VectorSignedToFloat((int)(fVar3 * 2.39 + 51.0),(byte)(in_fpscr >> 0x16) & 3);
  local_20 = VectorSignedToFloat((int)(fVar3 * 2.39 + 23.0),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  QVector<QPointF>::QVector(aQStack_3c);
  QVector<QPointF>::~QVector((QVector<QPointF> *)aQStack_3c);
  QVector<QPointF>::~QVector((QVector<QPointF> *)&local_40);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QVector<QPointF>::append(pQVar2);
  QBrush::QBrush((QBrush *)aQStack_3c,(QGradient *)(this + 0x88));
  QPainter::setBrush((QBrush *)param_1);
  QBrush::~QBrush((QBrush *)aQStack_3c);
  iVar1 = *(int *)(this + 0x68);
  QPainter::drawPolygon(param_1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0);
  QPainter::drawPixmap(param_1,0x19,0x22f,0x10a,0x1b,(QPixmap *)(this + 0x50));
  QPainter::drawPixmap(param_1,0x111,0x22e,0x26,0x1d,(QPixmap *)(this + 0x6c));
  return;
}
