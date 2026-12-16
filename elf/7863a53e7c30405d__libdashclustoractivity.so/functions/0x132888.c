// 功能：PkwhDataInfo::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME：打印瞬时电耗参数日志后仅刷新界面。
// 名称：slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME
// 地址：0x132888
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int) */

void __thiscall
PkwhDataInfo::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(PkwhDataInfo *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8d;
  local_1c = "../Menu/ZeehoSet/PkwhDataInfo.cpp";
  local_18 = "void PkwhDataInfo::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PkwhDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME");
  QDebug::operator<<(pQVar1,0x8d);
  QDebug::~QDebug(aQStack_28);
  QWidget::update();
  return;
}
