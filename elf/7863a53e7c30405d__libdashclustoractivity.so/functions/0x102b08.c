// 功能：BaseWidget::slots_charging_time：充电剩余时间显示槽；0x3ff 视为无数据传 (0,0)，否则把 param 按秒除以 60 得到小时与分钟余数，经 vtable+0x1c0 传出。
// 名称：slots_charging_time
// 地址：0x102b08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_charging_time(int) */

void __thiscall BaseWidget::slots_charging_time(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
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
  uStack_38 = 0xd11;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_charging_time(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd11);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_charging_time");
  QString::QString(aQStack_44,"===|slots_charging_time: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 0x3ff) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = __aeabi_idiv(param_1,0x3c);
    __aeabi_idivmod(param_1,0x3c);
    uVar3 = extraout_r1;
  }
  (**(code **)(**(int **)(this + 0x44) + 0x1c0))(*(int **)(this + 0x44),uVar2,uVar3);
  return;
}
