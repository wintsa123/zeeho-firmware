// 功能：QWidgetPrivate：绘制 Background。
// 名称：paintBackground
// 地址：0x418862a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::paintBackground(QPainter*, QRegion const&, int) const */

void __thiscall
QWidgetPrivate::paintBackground(QWidgetPrivate *this,QPainter *param_1,QRegion *param_2,int param_3)

{
  bool bVar1;
  QAbstractScrollArea *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  QBrush *pQVar4;
  int iVar5;
  QWidget *pQVar6;
  int *piVar7;
  QWidget *this_01;
  uint in_fpscr;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;

  this_01 = *(QWidget **)(this + 4);
  this_00 = (QAbstractScrollArea *)
            QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
  if ((this_00 == (QAbstractScrollArea *)0x0) ||
     (pQVar6 = (QWidget *)QAbstractScrollArea::viewport(this_00), this_01 != pQVar6)) {
    bVar1 = false;
  }
  else {
    piVar7 = *(int **)(this_00 + 4);
    QPainter::brushOrigin();
    bVar1 = true;
    VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*piVar7 + 0x14))((QBrush *)&local_58,piVar7);
    local_50 = VectorSignedToFloat(-local_58,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = VectorSignedToFloat(-local_54,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::setBrushOrigin((QPointF *)param_1);
  }
  uVar2 = QWidget::palette(this_01);
  uVar3 = QWidget::backgroundRole(this_01);
  pQVar4 = (QBrush *)FUN_4188a9c6(uVar2,uVar3);
  QBrush::QBrush((QBrush *)&local_58,pQVar4);
  if (((param_3 & 1U) != 0) &&
     ((iVar5 = QWidget::autoFillBackground(this_01), iVar5 == 0 ||
      (iVar5 = QBrush::isOpaque(), iVar5 == 0)))) {
    uVar2 = QWidget::palette(this_01);
    pQVar4 = (QBrush *)FUN_4188a9c6(uVar2,10);
    QBrush::QBrush((QBrush *)&local_50,pQVar4);
    if ((param_3 & 0x80U) == 0) {
      uVar2 = QPainter::compositionMode();
      QPainter::setCompositionMode(param_1,3);
      FUN_418861c8(param_1,param_2,(QBrush *)&local_50);
      QPainter::setCompositionMode(param_1,uVar2);
    }
    else {
      FUN_418861c8(param_1,param_2,(QBrush *)&local_50);
    }
    QBrush::~QBrush((QBrush *)&local_50);
  }
  iVar5 = QWidget::autoFillBackground(this_01);
  if (iVar5 != 0) {
    FUN_418861c8(param_1,param_2,(QBrush *)&local_58);
  }
  iVar5 = FUN_418739be(this_01,0x5d);
  if (iVar5 != 0) {
    QPainter::setClipRegion(param_1,param_2,1);
    QStyleOption::QStyleOption((QStyleOption *)&local_50,1,0);
    QStyleOption::init((QStyleOption *)&local_50,this_01);
    piVar7 = (int *)QWidget::style(this_01);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x29,(QStyleOption *)&local_50,param_1,this_01);
    QStyleOption::~QStyleOption((QStyleOption *)&local_50);
  }
  if (bVar1) {
    QPainter::setBrushOrigin((QPointF *)param_1);
  }
  QBrush::~QBrush((QBrush *)&local_58);
  return;
}
