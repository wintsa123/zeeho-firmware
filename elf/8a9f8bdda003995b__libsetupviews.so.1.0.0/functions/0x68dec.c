// 功能：OneButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x68dec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OneButton::paintEvent(QPaintEvent*) */

void OneButton::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QPainter aQStack_70 [4];
  int local_6c;
  int iStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  QPixmap aQStack_40 [28];

  QPainter::QPainter(aQStack_70,(QPaintDevice *)(param_1 + 8));
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0xffffffff;
  local_58 = 0xffffffff;
  QPixmap::QPixmap(aQStack_40);
  QString::QString((QString *)&local_54,":/images/06_accessory_sbtn_d.png");
  iVar1 = QPixmap::load(aQStack_40,(QString *)&local_54,0);
  QString::~QString((QString *)&local_54);
  if (iVar1 == 0) {
    local_54 = 1;
    uStack_50 = 0xda;
    local_4c = "src/setupmodel/setuplistview.cpp";
    local_48 = "virtual void OneButton::paintEvent(QPaintEvent*)";
    local_44 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"load dis icon failed");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_6c);
  }
  QPixmap::size();
  iVar1 = *(int *)(param_1 + 0x14);
  local_4c = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
  local_48 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
  local_54 = 0;
  uStack_50 = 0;
  QPainter::drawPixmap(aQStack_70,(QString *)&local_54,aQStack_40);
  QColor::QColor((QColor *)&local_54,4);
  QPainter::setPen((QColor *)aQStack_70);
  local_5c = local_6c + -1;
  local_58 = iStack_68 + -1;
  local_64 = 0;
  uStack_60 = 0;
  QMetaObject::tr((char *)&local_54,(char *)&QObject::staticMetaObject,0xa8476);
  QPainter::drawText(aQStack_70,(int)&local_64,(QString *)0x84,(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  QPixmap::~QPixmap(aQStack_40);
  QPainter::~QPainter(aQStack_70);
  return;
}
