// 功能：自动灯光指示灯：param_1==0 调用虚表 +0x294，非0调用 +0x290。
// 名称：slots_lamp_auto_light
// 地址：0x718fc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_auto_light(int) */

void __thiscall BaseWidget::slots_lamp_auto_light(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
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
  uStack_38 = 0xe4a;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_auto_light(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe4a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_auto_light");
  QString::QString(aQStack_44,"===|slots_lamp_auto_light:%1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 0) {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x294);
  }
  else {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x290);
  }
  (*pcVar2)();
  return;
}
