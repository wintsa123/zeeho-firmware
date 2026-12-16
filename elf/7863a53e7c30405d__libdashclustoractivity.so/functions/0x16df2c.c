// 功能：BoardTopBar::NewGearTxt：+0xc4 档位文本框用 "Alibaba PuHuiTi" 100 号字并设黑色，按字符 "P" 高度计算居中 y 坐标(48-高/2)、x=888，加入 QGraphicsScene。
// 名称：NewGearTxt
// 地址：0x16df2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewGearTxt() */

void __thiscall BoardTopBar::NewGearTxt(BoardTopBar *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  uint in_fpscr;
  QFontMetrics aQStack_48 [4];
  QFont aQStack_44 [8];
  QDebug aQStack_3c [4];
  int local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x3d8;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardTopBar::NewGearTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewGearTxt");
  QDebug::operator<<(pQVar1,0x3d8);
  QDebug::~QDebug(aQStack_3c);
  if (*(int *)(*(int *)(this + 0x1c) + 0xc4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    QString::QString((QString *)&local_2c,"Alibaba PuHuiTi");
    MakeFont(aQStack_44,(QString *)&local_2c,100,0x41);
    QString::~QString((QString *)&local_2c);
    QGraphicsTextItem::setFont(*(QFont **)(*(int *)(this + 0x1c) + 0xc4));
    QFontMetrics::QFontMetrics(aQStack_48,aQStack_44);
    QString::QString((QString *)&local_2c,"P");
    QFontMetrics::boundingRect((QString *)aQStack_3c);
    QString::~QString((QString *)&local_2c);
    pQVar2 = *(QColor **)(*(int *)(this + 0x1c) + 0xc4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar2);
    local_28 = VectorSignedToFloat(0x30 - ((local_30 - local_38) + 1) / 2,
                                   (byte)(in_fpscr >> 0x16) & 3);
    local_2c = 0x445e0000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xc4) + 8));
    QFontMetrics::~QFontMetrics(aQStack_48);
    QFont::~QFont(aQStack_44);
  }
  return;
}
