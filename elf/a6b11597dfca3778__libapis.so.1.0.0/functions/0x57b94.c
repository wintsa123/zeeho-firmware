// 功能：WifiControl：发出 WifiState。
// 名称：emitWifiState
// 地址：0x57b94
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::emitWifiState() */

void __thiscall WifiControl::emitWifiState(WifiControl *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x13f;
  local_1c = "wifictrl/wificontrol.cpp";
  local_18 = "void WifiControl::emitWifiState()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiState::");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x84));
  QDebug::~QDebug(aQStack_28);
  iVar2 = *(int *)(this + 0x84);
  if (iVar2 == 10) {
    iVar3 = 8;
    iVar2 = 2;
  }
  else {
    iVar3 = 0;
    if (iVar2 != 7) {
      iVar2 = 0;
    }
  }
  sigWifiApStaStateChanged(this,iVar2,iVar3);
  return;
}
