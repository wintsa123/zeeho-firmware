// 功能：platformtheme：初始化 EggsDialog。
// 名称：initEggsDialog
// 地址：0xcdd5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::initEggsDialog() */

void platformtheme::initEggsDialog(void)

{
  int in_r0;
  QGraphicsView *this;
  int iVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QGraphicsScene *pQVar6;
  QWidget *pQVar7;
  bool bVar8;
  uint in_fpscr;
  int local_30 [3];
  int local_24;

  iVar3 = 0x404;
  pQVar6 = *(QGraphicsScene **)(in_r0 + 0x3ac);
  bVar8 = *(int *)(in_r0 + 0x5c0) == 0;
  if (bVar8) {
    iVar5 = 600;
  }
  else {
    iVar5 = 0x104;
  }
  pQVar7 = *(QWidget **)(*(int *)(in_r0 + 4) + 8);
  if (bVar8) {
    iVar4 = -2;
  }
  else {
    iVar3 = 0x130;
    iVar4 = 0x2d0;
  }
  this = operator_new(0x18);
  QGraphicsView::QGraphicsView(this,pQVar6,pQVar7);
  iVar1 = *(int *)(this + 0x14);
  *(QGraphicsView **)(in_r0 + 0x3b4) = this;
  QWidget::setWindowFlags(this,*(uint *)(iVar1 + 8) | 9);
  QGraphicsView::setViewportUpdateMode(*(undefined4 *)(in_r0 + 0x3b4),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(in_r0 + 0x3b4),1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(in_r0 + 0x3b4),1);
  local_30[2] = iVar4 + iVar3 + -1;
  local_30[1] = 0;
  local_24 = iVar5 + -1;
  local_30[0] = iVar4;
  QWidget::setGeometry(*(QRect **)(in_r0 + 0x3b4));
  local_30[2] = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_30[0] = 0;
  local_30[1] = 0;
  local_24 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  QGraphicsView::setSceneRect(*(QRectF **)(in_r0 + 0x3b4));
  pQVar2 = *(QString **)(in_r0 + 0x3b4);
  QString::QString((QString *)local_30,"background: transparent;");
  QWidget::setStyleSheet(pQVar2);
  QString::~QString((QString *)local_30);
  return;
}
