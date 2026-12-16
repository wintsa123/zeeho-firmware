// 功能：BaseWidget::slots_weather_report：天气上报槽；param_1 为 0 时调用 vtable+0x44c，否则先调用 vtable+0x450(host,param_1) 设置天气再调用 vtable+0x448 刷新显示。
// 名称：slots_weather_report
// 地址：0x106be4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_weather_report(int) */

void __thiscall BaseWidget::slots_weather_report(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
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
  uStack_38 = 0xf5c;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_weather_report(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_weather_report");
  QString::QString(aQStack_44,"===|slots_weather_report: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar2 = **(int **)(this + 0x44);
  if (param_1 == 0) {
    pcVar3 = *(code **)(iVar2 + 0x44c);
  }
  else {
    (**(code **)(iVar2 + 0x450))(*(int **)(this + 0x44),param_1);
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x448);
  }
  (*pcVar3)();
  return;
}
