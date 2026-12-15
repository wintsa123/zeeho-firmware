// 功能：DashTheme01：更新 FrontTemperature。
// 名称：updateFrontTemperature
// 地址：0xcb194
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateFrontTemperature(QString, bool) */

void __thiscall DashTheme01::updateFrontTemperature(DashTheme01 *this,QString *param_2,int param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QColor *pQVar3;
  QString *pQVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x9ee;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "virtual void DashTheme01::updateFrontTemperature(QString, bool)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"updateFrontTemperature");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,SUB41(param_3,0));
  QDebug::~QDebug(aQStack_38);
  pQVar4 = *(QString **)(this + 0x294);
  if (pQVar4 != (QString *)0x0) {
    QString::QString((QString *)aQStack_38,"%1");
    QString::arg((QString *)&local_34,aQStack_38,param_2,0,0x20);
    QGraphicsTextItem::setPlainText(pQVar4);
    QString::~QString((QString *)&local_34);
    QString::~QString((QString *)aQStack_38);
    pQVar3 = *(QColor **)(this + 0x294);
    if (param_3 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 7;
    }
    QColor::QColor((QColor *)&local_34,uVar2);
    QGraphicsTextItem::setDefaultTextColor(pQVar3);
  }
  return;
}
