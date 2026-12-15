// 功能：布局底部栏保养提示文本：若父对象 +0xe4 的文本项存在则 addItem、setPos(415,546)、设 Alibaba PuHuiTi 0x1e 字体、文字颜色索引 3 并把顶部边距置 0。
// 名称：NewMaintenceTxt
// 地址：0x16cc24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewMaintenceTxt() */

void __thiscall BoardBottomBar::NewMaintenceTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QFont *pQVar2;
  QColor *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x2a6;
  local_24 = "../Menu/Theme/DashTheme04.cpp";
  local_20 = "void BoardBottomBar::NewMaintenceTxt()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewMaintenceTxt");
  QDebug::operator<<(pQVar1,0x2a6);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(*(int *)(this + 0x1c) + 0xe4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_2c = 0x43cf8000;
    local_28 = 0x4408c000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0xe4) + 8));
    pQVar2 = *(QFont **)(*(int *)(this + 0x1c) + 0xe4);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    MakeFont((QFont *)&local_2c,aQStack_30,0x1e,0x41);
    QGraphicsTextItem::setFont(pQVar2);
    QFont::~QFont((QFont *)&local_2c);
    QString::~QString((QString *)aQStack_30);
    pQVar3 = *(QColor **)(*(int *)(this + 0x1c) + 0xe4);
    QColor::QColor((QColor *)&local_2c,3);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
    QGraphicsTextItem::textCursor();
    QTextCursor::blockFormat();
    QTextBlockFormat::setTopMargin((QTextBlockFormat *)&local_2c,0.0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_2c);
    QTextCursor::~QTextCursor((QTextCursor *)aQStack_30);
  }
  return;
}
