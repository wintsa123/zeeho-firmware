// 功能：BaseWidget：设置 FaultLampState。
// 名称：setFaultLampState
// 地址：0x105f74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::setFaultLampState(int, int) */

void __thiscall BaseWidget::setFaultLampState(BaseWidget *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  code *pcVar2;
  undefined4 in_stack_ffffff7c;
  undefined2 uVar3;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar3 = (undefined2)((uint)in_stack_ffffff7c >> 0x10);
  if (param_1 == 0) {
    setFaultLampState(int,int)::flag = setFaultLampState(int,int)::flag & ~(1 << (param_2 & 0xffU));
  }
  else {
    setFaultLampState(int,int)::flag =
         setFaultLampState(int,int)::flag | param_1 << (param_2 & 0xffU);
  }
  local_3c = 1;
  uStack_38 = 0x560;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::setFaultLampState(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x560);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setFaultLampState");
  QString::QString(aQStack_4c,"===|setFaultLampState: %1, %2, %3");
  QString::arg(aQStack_48,aQStack_4c,param_1,0,10,CONCAT22(uVar3,0x20));
  QString::arg(aQStack_44,aQStack_48,param_2,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,setFaultLampState(int,int)::flag,0,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  if (setFaultLampState(int,int)::flag == 0) {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x3f0);
  }
  else {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x3ec);
  }
  (*pcVar2)();
  return;
}
