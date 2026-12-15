// 功能：WifiControl：读取 WifiState。
// 名称：getWifiState
// 地址：0x57554
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getWifiState(std::__cxx11::string const&) */

int __thiscall WifiControl::getWifiState(WifiControl *this,string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  string *psVar3;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  psVar3 = *(string **)(this + 0x7c);
  local_34 = -1;
  iVar1 = QMapData<std::__cxx11::string,WifiControl::WifiType>::findNode
                    (*(QMapData<std::__cxx11::string,WifiControl::WifiType> **)(this + 0x80),param_1
                    );
  if (iVar1 == 0) {
    QMap<std::__cxx11::string,WifiControl::WifiType>::insert
              ((QMap<std::__cxx11::string,WifiControl::WifiType> *)(this + 0x80),param_1,
               (WifiType *)&local_34);
  }
  else {
    local_34 = *(int *)(iVar1 + 0x24);
  }
  iVar1 = WifiControlPrivate::getServiceState(psVar3);
  local_2c = 1;
  uStack_28 = 0x112;
  local_24 = "wifictrl/wificontrol.cpp";
  local_20 = "WifiControl::WifiType WifiControl::getWifiState(const string&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getWifiState ifname:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_34);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," servicetype:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_30);
  if ((iVar1 != 0) && (local_34 != iVar1)) {
    if ((iVar1 == 2) && (local_34 == 3)) {
      return 3;
    }
    local_2c = 1;
    uStack_28 = 0x118;
    local_24 = "wifictrl/wificontrol.cpp";
    local_20 = "WifiControl::WifiType WifiControl::getWifiState(const string&)";
    local_1c = "default";
    local_34 = iVar1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getWifiState ifname:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," update type:");
    QDebug::operator<<(pQVar2,local_34);
    QDebug::~QDebug(aQStack_30);
    QMap<std::__cxx11::string,WifiControl::WifiType>::insert
              ((QMap<std::__cxx11::string,WifiControl::WifiType> *)(this + 0x80),param_1,
               (WifiType *)&local_34);
    wifiTypeEnabled(this,param_1,local_34);
  }
  return local_34;
}
