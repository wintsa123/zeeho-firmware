// 功能：ChargeWidget：设置 预计剩余时间。
// 名称：setExpectRemainTime
// 地址：0xe6758
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setExpectRemainTime(int, int) */

void __thiscall ChargeWidget::setExpectRemainTime(ChargeWidget *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x155;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "void ChargeWidget::setExpectRemainTime(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x155);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setExpectRemainTime");
  QString::QString((QString *)&local_48,"===| %1, %2");
  QString::arg(&local_44,(QString *)&local_48,param_1,0,10,0x20);
  QString::arg(aQStack_40,&local_44,param_2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  QString::number((int)&local_3c,param_1);
  uVar2 = *(undefined4 *)(this + 0x80);
  *(undefined4 *)(this + 0x80) = local_3c;
  local_3c = uVar2;
  QString::~QString((QString *)&local_3c);
  QString::number((int)&local_3c,param_2);
  uVar2 = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = local_3c;
  local_3c = uVar2;
  QString::~QString((QString *)&local_3c);
  local_48 = QTime::currentTime();
  local_44 = QTime::addSecs((int)&local_48);
  QString::QString(aQStack_40,"HH:mm");
  QTime::toString((QString *)&local_3c);
  uVar2 = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(this + 0x88) = local_3c;
  local_3c = uVar2;
  QString::~QString((QString *)&local_3c);
  QString::~QString(aQStack_40);
  if (((*(int *)(this + 0x20) == 1) && (*(int *)(this + 0x2c) == 2)) && (*(int *)(this + 0x24) == 1)
     ) {
    updateCharge(this);
  }
  return;
}
