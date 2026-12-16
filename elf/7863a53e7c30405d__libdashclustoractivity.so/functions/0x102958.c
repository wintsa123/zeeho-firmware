// 功能：BaseWidget::slots_power_batt_current：蓄电池电流显示槽；0xffff 经 vtable+0x1bc 显示 "0"，否则把 param×0.1-1000.0 格式化后经 vtable+0x1bc 传出。
// 名称：slots_power_batt_current
// 地址：0x102958
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_power_batt_current(int) */

void __thiscall BaseWidget::slots_power_batt_current(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
  int *piVar3;
  uint in_fpscr;
  double dVar4;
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
  uStack_38 = 0xd07;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_power_batt_current(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd07);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_power_batt_current");
  QString::QString(aQStack_44,"===|slots_power_batt_current: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  piVar3 = *(int **)(this + 0x44);
  if (param_1 == 0xffff) {
    pcVar2 = *(code **)(*piVar3 + 0x1bc);
    QString::QString((QString *)&local_3c,"0");
    (*pcVar2)(piVar3,(QString *)&local_3c);
  }
  else {
    pcVar2 = *(code **)(*piVar3 + 0x1bc);
    dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    QString::number(dVar4 * 0.1 - 1000.0,(char)(QString *)&local_3c,0x66);
    (*pcVar2)(piVar3,(QString *)&local_3c);
  }
  QString::~QString((QString *)&local_3c);
  return;
}
