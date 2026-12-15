// 功能：PowerManagerModule：关闭 WiFi。
// 名称：closeWiFi
// 地址：0x156c0
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::closeWiFi() */

void __thiscall PowerManagerModule::closeWiFi(PowerManagerModule *this)

{
  QDebug *pQVar1;
  string *psVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x143;
  local_20 = "powermanagermodule.cpp";
  local_1c = "void PowerManagerModule::closeWiFi()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"closeWiFi");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x143);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  psVar2 = *(string **)(this + 0x14);
  FUN_000142b4(&local_28);
  WifiControl::disable(psVar2);
  std::__cxx11::string::_M_dispose();
  return;
}
