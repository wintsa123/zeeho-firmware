// 功能：QPaintEngine：绘制 Points。
// 名称：drawPoints
// 地址：0x41b7a410
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawPoints(QPointF const*, int) */

void __thiscall QPaintEngine::drawPoints(QPaintEngine *this,QPointF *param_1,int param_2)

{
  QPainter *this_00;
  QPen *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QTransform *pQVar5;
  float fVar6;
  undefined8 uVar7;
  QTransform aQStack_88 [44];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;

  this_00 = (QPainter *)painter(this);
  if (this_00 != (QPainter *)0x0) {
    pQVar1 = (QPen *)QPainter::pen(this_00);
    fVar6 = (float)QPen::widthF(pQVar1);
    if (fVar6 == 0.0) {
      fVar6 = 1.0;
    }
    pQVar1 = (QPen *)QPainter::pen(this_00);
    iVar2 = QPen::capStyle(pQVar1);
    QPainter::save(this_00);
    QTransform::QTransform(aQStack_88);
    pQVar1 = (QPen *)QPainter::pen(this_00);
    uVar3 = QPainter::renderHints(this_00);
    iVar4 = QPen::isCosmetic(pQVar1);
    if ((iVar4 != 0) ||
       (((int)((uint)*(byte *)(*(int *)pQVar1 + 0x24) << 0x1e) < 0 && ((uVar3 & 0x20) != 0)))) {
      pQVar5 = (QTransform *)QPainter::transform(this_00);
      QTransform::operator=(aQStack_88,pQVar5);
      QTransform::QTransform((QTransform *)&local_5c);
      QPainter::setTransform((QTransform *)this_00,SUB41((QTransform *)&local_5c,0));
    }
    QPainter::pen(this_00);
    QPen::brush();
    QPainter::setBrush(this_00,(QBrush *)&local_5c);
    QBrush::~QBrush((QBrush *)&local_5c);
    QPainter::setPen(this_00,0);
    for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
      uVar7 = QTransform::map(aQStack_88,param_1 + iVar4 * 8);
      local_5c = (float)uVar7 - fVar6 * 0.5;
      local_58 = (float)((ulonglong)uVar7 >> 0x20) - fVar6 * 0.5;
      local_54 = fVar6;
      local_50 = fVar6;
      if (iVar2 == 0x20) {
        QPainter::drawEllipse((QRectF *)this_00);
      }
      else {
        QPainter::drawRects(this_00,(QRectF *)&local_5c,1);
      }
    }
    QPainter::restore(this_00);
  }
  return;
}
