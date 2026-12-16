// 功能：WifiStaListener：处理 WifiStaEvent 事件。
// 名称：onWifiStaEvent
// 地址：0x57ce0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiStaListener::onWifiStaEvent(network::WifiStaEventDetail const&) */

undefined4 __thiscall
WifiStaListener::onWifiStaEvent(WifiStaListener *this,WifiStaEventDetail *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x14c;
  local_20 = "wifictrl/wificontrol.cpp";
  local_1c = "virtual int WifiStaListener::onWifiStaEvent(const network::WifiStaEventDetail&)";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"onWifiStaEvent event=: ");
  QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x48));
  QDebug::~QDebug(aQStack_2c);
  if (*(int *)(param_1 + 0x48) == 3) {
    iVar2 = WifiControl::getInstance();
    iVar2 = *(int *)(iVar2 + 8);
    pcVar3 = *(code **)(*(int *)(iVar2 + 4) + 0x10);
    FUN_0005690c(&local_28,"wlan0");
    (*pcVar3)(iVar2 + 4,&local_28);
    std::__cxx11::string::_M_dispose();
  }
  return 0;
}
