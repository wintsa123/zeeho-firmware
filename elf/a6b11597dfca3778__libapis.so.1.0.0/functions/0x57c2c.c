// 功能：处理 WifiControl 的 GetWifiState 槽调用。
// 名称：slotsGetWifiState
// 地址：0x57c2c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::slotsGetWifiState() */

void __thiscall WifiControl::slotsGetWifiState(WifiControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  code *pcVar4;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  piVar3 = *(int **)(this + 8);
  if (piVar3 == (int *)0x0) {
    local_30 = 1;
    uStack_2c = 0x132;
    local_28 = "wifictrl/wificontrol.cpp";
    local_24 = "void WifiControl::slotsGetWifiState()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
    QDebug::operator<<(pQVar2,"SPWifiManager is null");
    QDebug::~QDebug(aQStack_34);
  }
  else {
    pcVar4 = *(code **)(*piVar3 + 0x3c);
    FUN_0005690c(&local_30,"wlan0");
    iVar1 = (*pcVar4)(piVar3,&local_30);
    std::__cxx11::string::_M_dispose();
    if (*(int *)(this + 0x84) != iVar1) {
      *(int *)(this + 0x84) = iVar1;
      emitWifiState(this);
    }
  }
  return;
}
