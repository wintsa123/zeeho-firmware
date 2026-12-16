// 功能：QPaintEngine：绘制 TextItem。
// 名称：drawTextItem
// 地址：0x41b7a526
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawTextItem(QPointF const&, QTextItem const&) */

void QPaintEngine::drawTextItem(QPointF *param_1,QTextItem *param_2)

{
  int iVar1;
  QPainter *pQVar2;
  undefined4 uVar3;
  QFont *this;
  uint uVar4;
  QPainter *this_00;
  int in_r2;
  undefined4 in_r3;
  QPointF *pQVar5;
  QTextItem *pQStack_24;
  int local_20;
  undefined4 local_1c;

  pQVar5 = param_1;
  pQStack_24 = param_2;
  local_20 = in_r2;
  local_1c = in_r3;
  QPainterPath::QPainterPath((QPainterPath *)&pQStack_24);
  QPainterPath::setFillRule((QPainterPath *)&pQStack_24,1);
  if (*(int *)(in_r2 + 0x44) != 0) {
    (**(code **)(**(int **)(in_r2 + 0x48) + 0x3c))
              (0,*(int **)(in_r2 + 0x48),in_r2 + 0x30,(QPainterPath *)&pQStack_24,
               *(undefined4 *)(in_r2 + 0xc),pQVar5);
  }
  iVar1 = QPainterPath::isEmpty((QPainterPath *)&pQStack_24);
  if (iVar1 == 0) {
    pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
    QPainter::save(pQVar2);
    uVar3 = painter((QPaintEngine *)param_1);
    pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
    iVar1 = QPainter::renderHints(pQVar2);
    uVar4 = 0;
    if (iVar1 << 0x1e < 0) {
      pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
      this = (QFont *)QPainter::font(pQVar2);
      uVar4 = QFont::styleStrategy(this);
      uVar4 = ((uVar4 ^ 0x100) & 0x1ff) >> 8;
    }
    QPainter::setRenderHint(uVar3,1,uVar4);
    pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
    local_1c = *(undefined4 *)(param_2 + 4);
    local_20 = *(int *)param_2;
    QPainter::translate(pQVar2,(QPointF *)&local_20);
    pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
    this_00 = (QPainter *)painter((QPaintEngine *)param_1);
    QPainter::pen(this_00);
    QPen::brush();
    QPainter::fillPath(pQVar2,(QPainterPath *)&pQStack_24,(QBrush *)&local_20);
    QBrush::~QBrush((QBrush *)&local_20);
    pQVar2 = (QPainter *)painter((QPaintEngine *)param_1);
    QPainter::restore(pQVar2);
  }
  QPainterPath::~QPainterPath((QPainterPath *)&pQStack_24);
  return;
}
