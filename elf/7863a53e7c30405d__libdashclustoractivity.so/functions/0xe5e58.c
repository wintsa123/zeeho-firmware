// 功能：ChargeWidget：设置 ChargeValue。
// 名称：setChargeValue
// 地址：0xe5e58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setChargeValue(double) */

void ChargeWidget::setChargeValue(double param_1)

{
  int in_r0;
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44 = 1;
  uStack_40 = 0x16e;
  local_3c = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_38 = "void ChargeWidget::setChargeValue(double)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setChargeValue");
  QString::QString(aQStack_4c,"===| %1");
  QString::arg(SUB84(param_1,0),aQStack_48,aQStack_4c,0,0x67,0xffffffff,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  QString::number(param_1,(char)(QString *)&local_44,0x66);
  iVar2 = operator!=((QString *)&local_44,(QString *)(in_r0 + 0x74));
  QString::~QString((QString *)&local_44);
  if (iVar2 != 0) {
    QString::operator=((QString *)(in_r0 + 0x74),
                       (uint)(0.0 < param_1) * (int)(longlong)param_1 & 0xff);
  }
  return;
}
