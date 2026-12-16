// 功能：EPS 状态 1 或 2 时保存对应状态并请求显示故障灯，其他值清零并请求隐藏。
// 名称：slots_lamp_eps_fault
// 地址：0x103ee4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_eps_fault(int) */

void __thiscall BaseWidget::slots_lamp_eps_fault(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x36c viewShowEPSFaultLight，01/04/升级 0x17cb0e（空实现），密码页 0x17d85e（空实现）。
  // 主题虚表 +0x370 viewHideEPSFaultLight，01/04/升级 0x17cb10（空实现），密码页 0x17d860（空实现）。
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
  uStack_38 = 0xdb8;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_eps_fault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xdb8);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_eps_fault");
  QString::QString(aQStack_44,"===|slots_lamp_eps_fault: %1");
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
  if (param_1 == 1) {
    (**(code **)(iVar2 + 0x36c))();
    *(undefined4 *)(this + 0xd0) = 1;
  }
  else {
    if (param_1 == 2) {
      *(undefined4 *)(this + 0xd0) = 2;
      pcVar3 = *(code **)(iVar2 + 0x36c);
    }
    else {
      pcVar3 = *(code **)(iVar2 + 0x370);
      *(undefined4 *)(this + 0xd0) = 0;
    }
    (*pcVar3)();
  }
  return;
}
