// 功能：CircleProgress：处理重绘事件。
// 名称：paintEvent
// 地址：0x15ca88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::paintEvent(QPaintEvent*) */

void CircleProgress::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QPainter aQStack_84 [4];
  QPen aQStack_80 [4];
  QString aQStack_7c [4];
  QTextOption aQStack_78 [4];
  QFont aQStack_74 [8];
  undefined4 local_6c;
  undefined4 uStack_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  int iStack_50;
  QDebug aQStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QPainter::QPainter(aQStack_84,(QPaintDevice *)(param_1 + 8));
  QPainter::setRenderHint(aQStack_84,1);
  iVar1 = __aeabi_idiv((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38)) * 0x168,
                       *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38));
  local_3c = 1;
  uStack_38 = 0x12;
  local_34 = "../Menu/Upgrade/circleprogress.cpp";
  local_30 = "virtual void CircleProgress::paintEvent(QPaintEvent*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"RoundedProgressBar");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x40));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x38));
  QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x3c));
  QDebug::~QDebug(aQStack_4c);
  iVar3 = *(int *)(param_1 + 0x14);
  local_64 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + -0xb;
  local_60 = (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + -0xb;
  local_6c = 10;
  uStack_68 = 10;
  QPen::QPen(aQStack_80);
  QPen::setColor((QColor *)aQStack_80);
  QPen::setWidth((int)aQStack_80);
  QPen::setCapStyle(aQStack_80,0x20);
  QPainter::setPen((QPen *)aQStack_84);
  QPainter::setBrush(aQStack_84,0);
  QRectF::QRectF((QRectF *)&local_3c,(QRect *)&local_6c);
  QPainter::drawArc((QRectF *)aQStack_84,(int)&local_3c,0);
  QPen::setColor((QColor *)aQStack_80);
  QPainter::setPen((QPen *)aQStack_84);
  local_3c = 1;
  uStack_38 = 0x22;
  local_34 = "../Menu/Upgrade/circleprogress.cpp";
  local_30 = "virtual void CircleProgress::paintEvent(QPaintEvent*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"RoundedProgressBar");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_4c);
  QRectF::QRectF((QRectF *)&local_3c,(QRect *)&local_6c);
  QPainter::drawArc((QRectF *)aQStack_84,(int)&local_3c,0x5a0);
  QFont::QFont(aQStack_74);
  QString::QString((QString *)&local_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_74);
  QString::~QString((QString *)&local_3c);
  QFont::setPixelSize((int)aQStack_74);
  QFont::setWeight((int)aQStack_74);
  QPainter::setFont((QFont *)aQStack_84);
  QColor::QColor((QColor *)&local_3c,3);
  QPainter::setPen((QColor *)aQStack_84);
  iVar1 = *(int *)(param_1 + 0x14);
  local_54 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_50 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_5c = 0;
  uStack_58 = 0;
  QRectF::QRectF((QRectF *)aQStack_4c,(QRect *)&local_5c);
  QString::QString(aQStack_7c,"%1%");
  QString::arg(aQStack_78,aQStack_7c,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) >> 0x1f,0,10,
               0x20);
  QTextOption::QTextOption((QTextOption *)&local_3c,0x84);
  QPainter::drawText((QRectF *)aQStack_84,(QString *)aQStack_4c,aQStack_78);
  QTextOption::~QTextOption((QTextOption *)&local_3c);
  QString::~QString((QString *)aQStack_78);
  QString::~QString(aQStack_7c);
  QFont::~QFont(aQStack_74);
  QPen::~QPen(aQStack_80);
  QPainter::~QPainter(aQStack_84);
  return;
}
