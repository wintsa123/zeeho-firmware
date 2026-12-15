// 功能：升级服务 slots_preprareTransfer 中可见发出升级状态信号、通知显示界面。
// 名称：slots_preprareTransfer
// 地址：0x18674
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_preprareTransfer(int) */

void __thiscall OTAModule::slots_preprareTransfer(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x100;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_preprareTransfer(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_preprareTransfer");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  signal_appPrepareTransfer(this,param_1);
  if ((param_1 != 1) && (signal_setOtaState(this,0), this[0x3c] == (OTAModule)0x0)) {
    signal_showScreen(this);
  }
  return;
}
