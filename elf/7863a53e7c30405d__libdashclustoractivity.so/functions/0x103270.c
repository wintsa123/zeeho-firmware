// 功能：BaseWidget::slots_day_average_power_consum：当日平均电耗显示槽；param 为 0 显示 "0.0"，否则换算 param×0.1 并上限 99.9，this+0x11c==1 时除以 0.621，经 vtable+0x424 更新。
// 名称：slots_day_average_power_consum
// 地址：0x103270
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_day_average_power_consum(int) */

void __thiscall BaseWidget::slots_day_average_power_consum(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int *piVar3;
  code *pcVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xd42;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_day_average_power_consum(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd42);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_day_average_power_consum");
  QString::QString(aQStack_44,"===|slots_day_average_power_consum: %1");
  QString::arg((QString *)&local_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QString::QString((QString *)&local_40,"");
  if (param_1 == 0) {
    QString::operator=((QString *)&local_40,"0.0");
  }
  else {
    dVar5 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar5 * 0.1;
    if (99.9 < dVar5 * 0.1) {
      dVar6 = 99.9;
    }
    if (*(int *)(this + 0x11c) == 1) {
      dVar6 = dVar6 / 0.621;
    }
    QString::number(dVar6,(char)(QString *)&local_3c,0x66);
    pRVar1 = local_40;
    local_40 = local_3c;
    local_3c = pRVar1;
    QString::~QString((QString *)&local_3c);
  }
  piVar3 = *(int **)(this + 0x44);
  pcVar4 = *(code **)(*piVar3 + 0x424);
  local_3c = local_40;
  QtPrivate::RefCount::ref(local_40);
  (*pcVar4)(piVar3,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return;
}
