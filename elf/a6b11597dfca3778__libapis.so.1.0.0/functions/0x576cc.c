// 功能：WifiControl：设置 WifiPassword。
// 名称：setWifiPassword
// 地址：0x576cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::setWifiPassword(std::__cxx11::string const&) */

void __thiscall WifiControl::setWifiPassword(WifiControl *this,string *param_1)

{
  int iVar1;
  int param3;
  QDebug *pQVar2;
  undefined4 uVar3;
  WifiControlPrivate *this_00;
  QDebug aQStack_70 [4];
  AutoPrint aAStack_6c [8];
  char local_64 [12];
  string asStack_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = *(WifiControlPrivate **)(this + 0x7c);
  AutoPrint::AutoPrint(aAStack_6c,"[wificontrol]","setWifiPassword");
  iVar1 = getWifiState(this,param_1);
  WifiControlPrivate::disable(this_00,param_1);
  param3 = rand();
  local_64[0] = '\0';
  local_64[1] = '\0';
  local_64[2] = '\0';
  local_64[3] = '\0';
  local_64[4] = '\0';
  local_64[5] = '\0';
  local_64[6] = '\0';
  local_64[7] = '\0';
  local_64[8] = '\0';
  local_64[9] = '\0';
  snprintf(local_64,10,"%d",param3);
  FUN_0005690c(asStack_58,local_64);
  if (iVar1 == 1) {
    FUN_0005690c((string *)&local_40,"wpa_passphrase");
    WifiControlPrivate::setWifiApAttribute(this_00,param_1,(string *)&local_40,asStack_58);
    std::__cxx11::string::_M_dispose();
    uVar3 = 1;
LAB_0005774e:
    iVar1 = WifiControlPrivate::enable(this_00,param_1,uVar3);
    if (iVar1 == 0) {
      local_40 = 1;
      uStack_3c = 0x80;
      local_38 = "wifictrl/wificontrol.cpp";
      local_34 = "void WifiControl::setWifiPassword(const string&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
      QDebug::operator<<(pQVar2,"set wifi Password success!");
      QDebug::~QDebug(aQStack_70);
      wifiApAttrChanged(this);
      goto LAB_00057822;
    }
  }
  else if (iVar1 == 2) {
    FUN_0005690c((string *)&local_40,&DAT_000634b8);
    WifiControlPrivate::setSupplicantApAttribute(this_00,param_1,(string *)&local_40,asStack_58);
    std::__cxx11::string::_M_dispose();
    uVar3 = 2;
    goto LAB_0005774e;
  }
  local_40 = 1;
  uStack_3c = 0x83;
  local_38 = "wifictrl/wificontrol.cpp";
  local_34 = "void WifiControl::setWifiPassword(const string&)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x83);
  QDebug::operator<<(pQVar2,"set wifi Password fail!");
  QDebug::~QDebug(aQStack_70);
LAB_00057822:
  std::__cxx11::string::_M_dispose();
  AutoPrint::~AutoPrint(aAStack_6c);
  return;
}
