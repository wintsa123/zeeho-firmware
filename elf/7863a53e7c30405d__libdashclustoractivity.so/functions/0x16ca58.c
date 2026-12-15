// 功能：BoardBottomBar NewChargeImg（充电） 中可见隐藏图形项、写入图形文本。
// 名称：NewChargeImg
// 地址：0x16ca58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewChargeImg() */

void __thiscall BoardBottomBar::NewChargeImg(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  QString *pQVar3;
  BaseTheme *pBVar4;
  QFont *pQVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = (int *)0x28d;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardBottomBar::NewChargeImg()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewChargeImg");
  QDebug::operator<<(pQVar1,0x28d);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(*(int *)(this + 0x1c) + 0x8c) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x43a38000;
    local_28 = (int *)0x440cc000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x8c) + 8));
    QGraphicsItem::setZValue(2.0);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(*(int *)(this + 0x1c) + 0x8c) + 8));
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0x9c) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0;
    local_28 = (int *)0x0;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x9c) + 8));
  }
  if (*(int *)(*(int *)(this + 0x1c) + 0xdc) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    pQVar5 = *(QFont **)(*(int *)(this + 0x1c) + 0xdc);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    MakeFont((QFont *)&local_2c,aQStack_30,0x16,0x41);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xdc);
    QColor::setRgb((int)&local_2c,0,0xff,0x7e);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    local_2c = 0x43ad0000;
    local_28 = (int *)0x440a0000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xdc) + 8));
    pQVar3 = *(QString **)(*(int *)(this + 0x1c) + 0xdc);
    QString::QString((QString *)&local_2c,"10%");
    QGraphicsTextItem::setPlainText(pQVar3);
    QString::~QString((QString *)&local_2c);
    pBVar4 = *(BaseTheme **)(this + 0x1c);
    local_2c = *(undefined4 *)(pBVar4 + 0xdc);
    local_28 = *(int **)(pBVar4 + 0xe0);
    if (local_28 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(local_28);
      QBasicAtomicOps<4>::ref<int>(local_28 + 1);
    }
    BaseTheme::saveItemPos(pBVar4,(QFont *)&local_2c,*(int *)(this + 0x1c) + 0x148);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_2c);
  }
  return;
}
