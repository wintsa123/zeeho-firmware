// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QGraphicsView::scrollContentsBy、QWidget::layoutDirection、FUN_4197ca08、FUN_41876a38、QAbstractScrollArea::viewport，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x4197abd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::scrollContentsBy(int, int) */

void __thiscall QGraphicsView::scrollContentsBy(QGraphicsView *this,int param_1,int param_2)

{
  int iVar1;
  QWidget *pQVar2;
  QRect *this_00;
  QWidget aQStack_34 [4];
  QRegion aQStack_30 [20];

  this_00 = *(QRect **)(this + 4);
  this_00[0x194] = (QRect)((byte)this_00[0x194] | 0x20);
  if ((int)((uint)(byte)this_00[0x195] << 0x1f) < 0) {
    return;
  }
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    param_1 = -param_1;
  }
  if (*(int *)(this_00 + 0x294) != 3) {
    if ((*(int *)(this_00 + 0x294) == 0) || (-1 < (int)((uint)(byte)this_00[0x194] << 0x19))) {
      FUN_4197ca08(this_00);
    }
    else {
      iVar1 = FUN_41876a38(this_00 + 0x2a4);
      if (iVar1 == 0) {
        QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        QGraphicsViewPrivate::rubberBandRegion(aQStack_34,this_00);
        QRegion::translated((int)aQStack_30,(int)aQStack_34);
        QRegion::operator+=((QRegion *)aQStack_34,aQStack_30);
        QRegion::~QRegion(aQStack_30);
        pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        QWidget::update(pQVar2,(QRegion *)aQStack_34);
        QRegion::~QRegion((QRegion *)aQStack_34);
      }
      *(int *)(this_00 + 0x1f0) = *(int *)(this_00 + 0x1f0) + param_1;
      *(int *)(this_00 + 500) = *(int *)(this_00 + 500) + param_2;
      QRegion::translate((int)(this_00 + 0x2f8),param_1);
      pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::scroll(pQVar2,param_1,param_2);
    }
  }
  QGraphicsViewPrivate::updateLastCenterPoint((QGraphicsViewPrivate *)this_00);
  if (*(int *)(this_00 + 0x2c0) << 0x1f < 0) {
    QRegion::QRegion((QRegion *)aQStack_34);
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPixmap::rect();
      QPixmap::scroll((int)(this_00 + 0x2d0),param_1,(QRect *)param_2,aQStack_30);
    }
    QRegion::translate((int)(this_00 + 0x2e8),param_1);
    QRegion::operator+=((QRegion *)(this_00 + 0x2e8),(QRegion *)aQStack_34);
    QRegion::~QRegion((QRegion *)aQStack_34);
  }
  if ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0) {
    QGraphicsViewPrivate::replayLastMouseEvent((QGraphicsViewPrivate *)this_00);
  }
  return;
}
