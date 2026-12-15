// 功能：WifiControl：读取 WifiPassword。
// 名称：getWifiPassword
// 地址：0x571b4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getWifiPassword(std::__cxx11::string const&) */

string * WifiControl::getWifiPassword(string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int in_r1;
  string *in_r2;
  WifiControlPrivate *this;
  QDebug aQStack_3c [4];
  AutoPrint aAStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  this = *(WifiControlPrivate **)(in_r1 + 0x7c);
  AutoPrint::AutoPrint(aAStack_38,"[wificontrol]","getWifiPassword");
  *(string **)param_1 = param_1 + 8;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  FUN_0005690c((string *)&local_30,&DAT_000634b8);
  iVar1 = WifiControlPrivate::getSupplicantApAttribute(this,in_r2,(string *)&local_30,param_1);
  std::__cxx11::string::_M_dispose();
  if (*(int *)(param_1 + 4) != 0) {
    std::__cxx11::string::substr((uint)&local_30,(uint)param_1);
    std::__cxx11::string::operator=(param_1,(string *)&local_30);
    std::__cxx11::string::_M_dispose();
  }
  if (iVar1 != 0) {
    local_30 = 1;
    uStack_2c = 0x92;
    local_28 = "wifictrl/wificontrol.cpp";
    local_24 = "std::string WifiControl::getWifiPassword(const string&)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x92);
    QDebug::operator<<(pQVar2,"getWifiPassword error!");
    QDebug::~QDebug(aQStack_3c);
  }
  AutoPrint::~AutoPrint(aAStack_38);
  return param_1;
}
