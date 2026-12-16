// 功能：DashTheme01：更新 ViewDayTime。
// 名称：updateViewDayTime
// 地址：0xc3334
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewDayTime(int, int) */

void __thiscall DashTheme01::updateViewDayTime(DashTheme01 *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pQVar2 = *(QString **)(this + 0x274);
  if (pQVar2 != (QString *)0x0) {
    if (param_2 == 0 && param_1 == 0) {
      QString::QString((QString *)&local_3c,&DAT_00189311);
      QGraphicsTextItem::setPlainText(pQVar2);
      pQVar2 = (QString *)&local_3c;
    }
    else {
      QString::QString(aQStack_44,"%1h %2min");
      QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
      QString::arg((QString *)&local_3c,aQStack_40,param_2,0,10,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
      QString::~QString((QString *)&local_3c);
      QString::~QString(aQStack_40);
      pQVar2 = aQStack_44;
    }
    QString::~QString(pQVar2);
    local_3c = 1;
    uStack_38 = 0x2f3;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual void DashTheme01::updateViewDayTime(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_4c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewDayTime");
    QString::QString(aQStack_48,"===|updateViewDayTime: %1h, %2min");
    QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
    QString::arg(aQStack_40,aQStack_44,param_2,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QString::~QString(aQStack_50);
    QDateTime::~QDateTime(aQStack_54);
    QDebug::~QDebug(aQStack_58);
  }
  return;
}
