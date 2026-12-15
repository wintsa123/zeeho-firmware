// 功能：BaseTheme：更新 WifiState。
// 名称：updateWifiState
// 地址：0xf347c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateWifiState(int) */

void __thiscall BaseTheme::updateWifiState(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar2 = *(int *)(this + 100);
  if (iVar2 == 0) {
    return;
  }
  switch(param_1) {
  case 1:
    QString::QString(aQStack_44,"://AE4i/Wi-Fi1.png");
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  case 2:
    QString::QString(aQStack_44,"://AE4i/Wi-Fi2.png");
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  case 3:
    QString::QString(aQStack_44,"://AE4i/Wi-Fi3.png");
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  case 4:
    QString::QString(aQStack_44,"://AE4i/Wi-Fi4.png");
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  default:
    goto switchD_000f349c_default;
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
switchD_000f349c_default:
  local_40 = 1;
  uStack_3c = 0x2d3;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::updateWifiState(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseTheme]");
  QDebug::QDebug(aQStack_50,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_4c,aQStack_50,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"updateWifiState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2d3);
  QString::QString(aQStack_48,"===|updateWifiState: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  return;
}
