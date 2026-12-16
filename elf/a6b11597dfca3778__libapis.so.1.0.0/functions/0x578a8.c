// 功能：WifiControl：设置 WifiChannel。
// 名称：setWifiChannel
// 地址：0x578a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::setWifiChannel(std::__cxx11::string const&, int) */

void __thiscall WifiControl::setWifiChannel(WifiControl *this,string *param_1,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  WifiControlPrivate *this_00;
  QString aQStack_64 [4];
  AutoPrint aAStack_60 [8];
  string asStack_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this_00 = *(WifiControlPrivate **)(this + 0x7c);
  AutoPrint::AutoPrint(aAStack_60,"[wificontrol]","setWifiChannel");
  iVar1 = getWifiState(this,param_1);
  WifiControlPrivate::disable(this_00,param_1);
  if (iVar1 == 1) {
    FUN_0005690c((string *)&local_40,"channel");
    QString::number((int)aQStack_64,param_2);
    QString::toStdString_abi_cxx11_();
    WifiControlPrivate::setWifiApAttribute(this_00,param_1,(string *)&local_40,asStack_58);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_64);
    std::__cxx11::string::_M_dispose();
    uVar3 = 1;
LAB_00057926:
    iVar1 = WifiControlPrivate::enable(this_00,param_1,uVar3);
    if (iVar1 == 0) {
      local_40 = 1;
      uStack_3c = 0xab;
      local_38 = "wifictrl/wificontrol.cpp";
      local_34 = "void WifiControl::setWifiChannel(const string&, int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)asStack_58,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
      QDebug::operator<<(pQVar2,"set wifi channel success!");
      QDebug::~QDebug((QDebug *)asStack_58);
      wifiApAttrChanged(this);
      goto LAB_00057a1c;
    }
  }
  else if (iVar1 == 2) {
    FUN_0005690c((string *)&local_40,"channel");
    QString::number((int)aQStack_64,param_2);
    QString::toStdString_abi_cxx11_();
    WifiControlPrivate::setSupplicantApAttribute(this_00,param_1,(string *)&local_40,asStack_58);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_64);
    std::__cxx11::string::_M_dispose();
    uVar3 = 2;
    goto LAB_00057926;
  }
  local_40 = 1;
  uStack_3c = 0xae;
  local_38 = "wifictrl/wificontrol.cpp";
  local_34 = "void WifiControl::setWifiChannel(const string&, int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)asStack_58,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xae);
  QDebug::operator<<(pQVar2,"set wifi channel fail!");
  QDebug::~QDebug((QDebug *)asStack_58);
LAB_00057a1c:
  AutoPrint::~AutoPrint(aAStack_60);
  return;
}
