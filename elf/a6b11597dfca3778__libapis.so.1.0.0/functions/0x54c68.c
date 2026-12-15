// 功能：STA 连接接口：仅状态为 4 时把加密类型枚举映射为字符串（open/wpa-psk/wpa2-psk/wpa3，未知默认 wpa2-psk）并调用 STA 后端虚表 +0x14 发起连接，否则返回 -1。
// 名称：staConnect
// 地址：0x54c68
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::staConnect(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, WifiControl::WifiEncrypt) */

undefined4 __thiscall
WifiControlPrivate::staConnect
          (WifiControlPrivate *this,string *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  char *pcVar4;
  WifiControl *this_00;
  QDebug aQStack_4c [4];
  AutoPrint aAStack_48 [8];
  char **local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_48,"[wificontrolP]","staConnect");
  iVar1 = WifiControl::getWifiState(this_00,param_1);
  local_40 = (char **)0x1;
  local_3c = 0x491;
  local_38 = "wifictrl/wificontrol_p.cpp";
  local_34 =
  "WifiControl::WifiStatus WifiControlPrivate::staConnect(const string&, const string&, const string&, WifiControl::WifiEncrypt)"
  ;
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"staConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_4c);
  if (iVar1 == 4) {
    local_40 = &local_38;
    local_3c = 0;
    local_38 = (char *)((uint)local_38 & 0xffffff00);
    switch(param_5) {
    case 0:
      pcVar4 = "open";
      break;
    case 1:
      pcVar4 = "wpa-psk";
      break;
    case 2:
      pcVar4 = "wpa2-psk";
      break;
    case 3:
      pcVar4 = "wpa3";
      break;
    default:
      pcVar4 = "wpa2-psk";
    }
    std::__cxx11::string::operator=((string *)&local_40,pcVar4);
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 4) + 0x14))
                      ((int *)(*(int *)(this + 0x30) + 4),param_1,param_2,param_3,
                       (string *)&local_40);
    std::__cxx11::string::_M_dispose();
  }
  else {
    uVar3 = 0xffffffff;
  }
  AutoPrint::~AutoPrint(aAStack_48);
  return uVar3;
}
