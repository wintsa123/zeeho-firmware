// 功能：DashTheme01：更新 ViewTrip2。
// 名称：updateViewTrip2
// 地址：0xc3140
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewTrip2(QString) */

void __thiscall DashTheme01::updateViewTrip2(DashTheme01 *this,QString *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QString *pQVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x244) != 0) {
    iVar1 = QString::operator==(param_2,"0.0");
    pQVar3 = *(QString **)(this + 0x244);
    if (iVar1 == 0) {
      if (*(int *)(this + 0x6e8) == 0) {
        QString::QString(aQStack_40,"%1km");
        QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
        QGraphicsTextItem::setPlainText(pQVar3);
      }
      else {
        QString::QString(aQStack_40,"%1mi");
        QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
        QGraphicsTextItem::setPlainText(pQVar3);
      }
      QString::~QString((QString *)&local_3c);
      pQVar3 = aQStack_40;
    }
    else {
      QString::QString((QString *)&local_3c,&DAT_00189311);
      QGraphicsTextItem::setPlainText(pQVar3);
      pQVar3 = (QString *)&local_3c;
    }
    QString::~QString(pQVar3);
    local_3c = 1;
    uStack_38 = 0x2e7;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual void DashTheme01::updateViewTrip2(QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2e7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewTrip2");
    QString::QString(aQStack_44,"===|updateViewTrip2: %1");
    QString::arg(aQStack_40,aQStack_44,param_2,0,0x20);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
  }
  return;
}
