// 功能：QGraphicsScene：绘制 Background。
// 名称：drawBackground
// 地址：0x41966eca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::drawBackground(QPainter*, QRectF const&) */

void __thiscall
QGraphicsScene::drawBackground(QGraphicsScene *this,QPainter *param_1,QRectF *param_2)

{
  int iVar1;
  QGraphicsScene *local_20;
  QPainter *local_1c;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x9c) + 4) != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 0x69) << 0x19) < 0) {
      local_20 = this;
      local_1c = param_1;
      QPainter::save();
    }
    local_20 = (QGraphicsScene *)0x0;
    local_1c = (QPainter *)0x0;
    QPainter::setBrushOrigin((QPointF *)param_1);
    backgroundBrush();
    QPainter::fillRect((QRectF *)param_1,(QBrush *)param_2);
    QBrush::~QBrush((QBrush *)&local_20);
    if ((int)((uint)*(byte *)(iVar1 + 0x69) << 0x19) < 0) {
      QPainter::restore();
    }
  }
  return;
}
