// 功能：PasswordUL：处理重绘事件。
// 名称：paintEvent
// 地址：0xdefb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::paintEvent(QPaintEvent*) */

void PasswordUL::paintEvent(QPaintEvent *param_1)

{
  QTextOption *pQVar1;
  QPainter aQStack_64 [4];
  QString aQStack_60 [4];
  QFont aQStack_5c [8];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  QRectF aQStack_44 [16];
  QString aQStack_34 [24];

  switch(*(undefined4 *)(*(int *)(param_1 + 0x1e0) + 0xc)) {
  case 0:
    drawNoneState((PasswordUL *)param_1);
    break;
  case 1:
    drawFirstState((PasswordUL *)param_1);
    break;
  case 2:
    drawMidState((PasswordUL *)param_1);
    break;
  case 3:
    drawErrState((PasswordUL *)param_1);
    break;
  case 4:
    drawStopState((PasswordUL *)param_1);
    break;
  case 5:
    drawDisableState((PasswordUL *)param_1);
  }
  if (param_1[0x210] != (QPaintEvent)0x0) {
    QPainter::QPainter(aQStack_64,(QPaintDevice *)(param_1 + 8));
    QFont::QFont(aQStack_5c);
    QString::QString(aQStack_34,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_5c);
    QString::~QString(aQStack_34);
    QFont::setPixelSize((int)aQStack_5c);
    QFont::setWeight((int)aQStack_5c);
    QPainter::setFont((QFont *)aQStack_64);
    QColor::QColor((QColor *)aQStack_34,3);
    QPainter::setPen((QColor *)aQStack_64);
    local_54 = 0x3ae;
    uStack_50 = 0x1e;
    local_4c = 0x3df;
    uStack_48 = 0x3f;
    QRectF::QRectF(aQStack_44,(QRect *)&local_54);
    QString::number((int)aQStack_60,*(int *)(param_1 + 0x214));
    QString::fromUtf8_helper((char *)aQStack_34,0x19edf1);
    pQVar1 = (QTextOption *)QString::append(aQStack_60);
    QString::~QString(aQStack_34);
    QTextOption::QTextOption((QTextOption *)aQStack_34,0x82);
    QPainter::drawText((QRectF *)aQStack_64,(QString *)aQStack_44,pQVar1);
    QTextOption::~QTextOption((QTextOption *)aQStack_34);
    QString::~QString(aQStack_60);
    QFont::~QFont(aQStack_5c);
    QPainter::~QPainter(aQStack_64);
  }
  return;
}
