// 功能：BaseWidget::slots_trip2_average_power_consum：小计 2 平均电耗显示槽；param 为 0 显示 "0.0"，否则 param×0.1，配置字字节 10 为 0x1b 时上限 20000.0，经 vtable+0x1d0 更新。
// 名称：slots_trip2_average_power_consum
// 地址：0x103668
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_trip2_average_power_consum(int) */

void __thiscall BaseWidget::slots_trip2_average_power_consum(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint in_fpscr;
  double dVar6;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  RefCount *local_48;
  RefCount *local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44 = (RefCount *)0x1;
  uStack_40 = 0xd66;
  local_3c = "../../../baseview/basewidget.cpp";
  local_38 = "void BaseWidget::slots_trip2_average_power_consum(int)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd66);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_trip2_average_power_consum");
  QString::QString(aQStack_4c,"===|slots_trip2_average_power_consum: %1");
  QString::arg((QString *)&local_48,aQStack_4c,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  QString::QString((QString *)&local_48,"");
  if (param_1 == 0) {
    QString::operator=((QString *)&local_48,"0.0");
  }
  else {
    dVar6 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar6 * 0.1;
    iVar3 = ConfigWord::GetInstance();
    if (*(char *)(iVar3 + 10) == '\x1b') {
      if (20000.0 < dVar6) {
        dVar6 = 20000.0;
      }
    }
    QString::number(dVar6,(char)(QString *)&local_44,0x66);
    pRVar1 = local_48;
    local_48 = local_44;
    local_44 = pRVar1;
    QString::~QString((QString *)&local_44);
  }
  piVar4 = *(int **)(this + 0x44);
  pcVar5 = *(code **)(*piVar4 + 0x1d0);
  local_44 = local_48;
  QtPrivate::RefCount::ref(local_48);
  (*pcVar5)(piVar4,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_48);
  return;
}
