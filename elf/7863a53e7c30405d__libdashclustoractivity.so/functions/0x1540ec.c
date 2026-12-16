// 功能：BtPhone：处理重绘事件。
// 名称：paintEvent
// 地址：0x1540ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::paintEvent(QPaintEvent*) */

void BtPhone::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_58 [4];
  QString aQStack_54 [4];
  QFont aQStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QString aQStack_38 [28];

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_58,(QPaintDevice *)(param_1 + 8));
  QString::QString(aQStack_38,"Alibaba PuHuiTi");
  MakeFont(aQStack_50,aQStack_38,0x1a,0x41);
  QString::~QString(aQStack_38);
  QPainter::setFont((QFont *)aQStack_58);
  QColor::setRgb((int)aQStack_38,0xff,0xff,0xff);
  QPainter::setPen((QColor *)aQStack_58);
  QPainter::save();
  local_48 = 0x4439c000;
  local_44 = 0x43110000;
  local_40 = 0x43848000;
  local_3c = 0x41d00000;
  QTextOption::QTextOption((QTextOption *)aQStack_38,0x82);
  QPainter::drawText((QRectF *)aQStack_58,(QString *)&local_48,(QTextOption *)(param_1 + 0xe0));
  QTextOption::~QTextOption((QTextOption *)aQStack_38);
  local_48 = 0x270;
  local_44 = 0x98;
  local_40 = 0x3d7;
  local_3c = 0x1ff;
  if (param_1[0xe4] == (QPaintEvent)0x0) {
    QString::QString(aQStack_54,":/res/connectionstate/bt_off.png");
    QPixmap::QPixmap((QPixmap *)aQStack_38,aQStack_54,0);
    QPainter::drawPixmap(aQStack_58,(QRect *)&local_48,aQStack_38);
  }
  else {
    QString::QString(aQStack_54,":/res/connectionstate/bt_on.png");
    QPixmap::QPixmap((QPixmap *)aQStack_38,aQStack_54,0);
    QPainter::drawPixmap(aQStack_58,(QRect *)&local_48,aQStack_38);
  }
  QPixmap::~QPixmap((QPixmap *)aQStack_38);
  QString::~QString(aQStack_54);
  QPainter::restore();
  QFont::~QFont(aQStack_50);
  QPainter::~QPainter(aQStack_58);
  return;
}
