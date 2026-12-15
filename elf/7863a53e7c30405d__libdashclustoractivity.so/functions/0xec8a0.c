// 功能：BaseDialog：更新 BSDLWarnLightState。
// 名称：updateBSDLWarnLightState
// 地址：0xec8a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::updateBSDLWarnLightState(int) */

void __thiscall BaseDialog::updateBSDLWarnLightState(BaseDialog *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int local_5c;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QString::QString((QString *)&local_5c,"");
  if (*(int *)(this + 0x58) == 0) goto LAB_000ec8c0;
  if (param_1 == 1) {
    pcVar3 = &DAT_001906e1;
LAB_000ec8ee:
    QString::operator=((QString *)&local_5c,pcVar3);
  }
  else if (param_1 == 2) {
    pcVar3 = &DAT_00190707;
    goto LAB_000ec8ee;
  }
  if (*(int *)(local_5c + 4) != 0) {
    iVar1 = operator==((QString *)(this + 0x70),(QString *)&local_5c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(this + 0x58);
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_5c,0,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::operator=((QString *)(this + 0x70),(QString *)&local_5c);
      local_40 = 1;
      uStack_3c = 0x451;
      local_38 = "../../../baseview/basedialog.cpp";
      local_34 = "virtual void BaseDialog::updateBSDLWarnLightState(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x451);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateBSDLWarnLightState");
      QString::QString(aQStack_48,"===|updateBSDLWarnLightState: %1");
      QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      QString::~QString(aQStack_4c);
      QString::~QString(aQStack_50);
      QDateTime::~QDateTime(aQStack_54);
      QDebug::~QDebug(aQStack_58);
    }
  }
LAB_000ec8c0:
  QString::~QString((QString *)&local_5c);
  return;
}
