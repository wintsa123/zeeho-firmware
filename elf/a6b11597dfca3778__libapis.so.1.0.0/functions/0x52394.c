// 功能：WifiControlPrivate：读取 ServiceState。
// 名称：getServiceState
// 地址：0x52394
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::getServiceState(std::__cxx11::string const&) */

undefined4 WifiControlPrivate::getServiceState(string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))();
  local_24 = 1;
  uStack_20 = 0xf6;
  local_1c = "wifictrl/wificontrol_p.cpp";
  local_18 = "WifiControl::WifiType WifiControlPrivate::getServiceState(const string&)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getServiceState");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," :");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_28);
  if (iVar1 < 8) {
    if (iVar1 - 5U < 3) {
      uVar3 = 4;
    }
    else if (iVar1 - 1U < 2) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}
