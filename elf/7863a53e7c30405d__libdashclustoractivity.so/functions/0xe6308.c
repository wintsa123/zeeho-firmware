// 功能：ChargeWidget：设置 ChargeState。
// 名称：setChargeState
// 地址：0xe6308
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setChargeState(int) */

void __thiscall ChargeWidget::setChargeState(ChargeWidget *this,int param_1)

{
  QDebug *pQVar1;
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

  local_3c = 1;
  uStack_38 = 0xa7;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "void ChargeWidget::setChargeState(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setChargeState");
  QString::QString(aQStack_44,"===| %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((uint)param_1 < 4) {
    if ((param_1 == 3) && (*(int *)(this + 0x2c) == 2)) {
      calculateLines();
    }
    if (*(int *)(this + 0x24) != param_1) {
      *(int *)(this + 0x24) = param_1;
    }
    updateCharge(this);
  }
  return;
}
