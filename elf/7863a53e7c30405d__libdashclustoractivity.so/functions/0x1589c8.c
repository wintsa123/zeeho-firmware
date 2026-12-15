// 功能：WifiDevice：处理重绘事件。
// 名称：paintEvent
// 地址：0x1589c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::paintEvent(QPaintEvent*) */

void WifiDevice::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  QPixmap aQStack_30 [28];

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_48,(QPaintDevice *)(param_1 + 8));
  local_40 = 0x270;
  uStack_3c = 0x98;
  local_38 = 0x3d7;
  uStack_34 = 0x1ff;
  if (param_1[0x168] == (QPaintEvent)0x0) {
    QString::QString(aQStack_44,":/res/connectionstate/wifi_off.png");
    QPixmap::QPixmap(aQStack_30,aQStack_44,0);
    QPainter::drawPixmap(aQStack_48,(QRect *)&local_40,aQStack_30);
  }
  else {
    QString::QString(aQStack_44,":/res/connectionstate/wifi_on.png");
    QPixmap::QPixmap(aQStack_30,aQStack_44,0);
    QPainter::drawPixmap(aQStack_48,(QRect *)&local_40,aQStack_30);
  }
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_44);
  QPainter::~QPainter(aQStack_48);
  return;
}
