// 功能：BtFindDevice：处理重绘事件。
// 名称：paintEvent
// 地址：0x169378
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::paintEvent(QPaintEvent*) */

void BtFindDevice::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  QPainter aQStack_64 [4];
  QFontMetrics aQStack_60 [4];
  QString aQStack_5c [4];
  QFont aQStack_58 [8];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_64,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  MakeFont(aQStack_58,(QString *)&local_40,0x1a,0x41);
  QString::~QString((QString *)&local_40);
  QFontMetrics::QFontMetrics(aQStack_60,aQStack_58);
  iVar1 = QFontMetrics::width((QString *)aQStack_60,(int)(param_1 + 0xd0));
  QPainter::setFont((QFont *)aQStack_64);
  QColor::setRgb((int)&local_40,0xff,0xff,0xff);
  QPainter::setPen((QColor *)aQStack_64);
  local_50 = 0x4439c000;
  local_4c = 0x43110000;
  local_48 = 0x43848000;
  local_44 = 0x41d00000;
  QTextOption::QTextOption((QTextOption *)&local_40,0x82);
  QPainter::drawText((QRectF *)aQStack_64,(QString *)&local_50,(QTextOption *)(param_1 + 0xd0));
  QTextOption::~QTextOption((QTextOption *)&local_40);
  local_50 = 0x270;
  local_4c = 0x98;
  local_48 = 0x3d7;
  local_44 = 0x1ff;
  QString::QString(aQStack_5c,":/res/connectionstate/bt_on.png");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_5c,0);
  QPainter::drawPixmap(aQStack_64,(QRect *)&local_50,(QString *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_5c);
  if (param_1[0xcc] != (QPaintEvent)0x0) {
    local_48 = 0x3df - iVar1;
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 0xc;
    local_50 = 0x3bc - iVar1;
    local_4c = 0x8c;
    local_44 = 0xaf;
    local_40 = VectorSignedToFloat((local_50 + local_48) / 2,(byte)(in_fpscr >> 0x16) & 3);
    local_3c = 0x431d0000;
    QPainter::translate((QPointF *)aQStack_64);
    fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3)
    ;
    QPainter::rotate(fVar2);
    local_40 = VectorSignedToFloat(-((local_50 + local_48) / 2),(byte)(in_fpscr >> 0x16) & 3);
    local_3c = VectorSignedToFloat(-((local_4c + local_44) / 2),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)aQStack_64);
    QString::QString(aQStack_5c,":/res/loading/loading_nor.png");
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_5c,0);
    QPainter::drawPixmap(aQStack_64,(QRect *)&local_50,(QString *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString(aQStack_5c);
  }
  QPainter::restore();
  QFontMetrics::~QFontMetrics(aQStack_60);
  QFont::~QFont(aQStack_58);
  QPainter::~QPainter(aQStack_64);
  return;
}
