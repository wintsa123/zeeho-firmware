// 功能：OTAModule：发出 deviceRegFailed。
// 名称：emit_deviceRegFailed
// 地址：0x1b1ac
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::emit_deviceRegFailed() */

void __thiscall OTAModule::emit_deviceRegFailed(OTAModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x354;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::emit_deviceRegFailed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x354);
  QDebug::operator<<(pQVar1,"........emit_deviceRegFailed.....");
  QDebug::~QDebug(aQStack_28);
  registerFailed(this);
  return;
}
