// 功能：PkwhDataInfo::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM：打印日志；把单次行程平均电耗存入 this+0xac，状态 this+0x90 按参数<1 置 2 否则 1；刷新界面。
// 名称：slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM
// 地址：0x1329a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int) */

void __thiscall
PkwhDataInfo::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(PkwhDataInfo *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xa5;
  local_1c = "../Menu/ZeehoSet/PkwhDataInfo.cpp";
  local_18 = "void PkwhDataInfo::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PkwhDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM");
  QDebug::operator<<(pQVar1,0xa5);
  QDebug::~QDebug(aQStack_28);
  *(int *)(this + 0xac) = param_1;
  if (param_1 < 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(this + 0x90) = uVar2;
  QWidget::update();
  return;
}
