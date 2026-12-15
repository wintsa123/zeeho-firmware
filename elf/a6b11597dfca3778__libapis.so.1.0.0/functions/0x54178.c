// 功能：WifiControlPrivate：设置 SupplicantApAttribute。
// 名称：setSupplicantApAttribute
// 地址：0x54178
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::setSupplicantApAttribute(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

undefined4 __thiscall
WifiControlPrivate::setSupplicantApAttribute
          (WifiControlPrivate *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  AutoPrint::AutoPrint(aAStack_34,"[wificontrolP]","setSupplicantApAttribute");
  iVar1 = std::__cxx11::string::compare((char *)param_2);
  if (iVar1 == 0) {
    iVar1 = atoi(*(char **)param_3);
    uVar2 = channelTurnFrequency(this,iVar1);
    *(undefined4 *)(this + 0x20) = uVar2;
    local_2c = 1;
    uStack_28 = 0x37a;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 =
    "WifiControl::WifiStatus WifiControlPrivate::setSupplicantApAttribute(const string&, const string&, const string&)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[wificontrolP]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set supplicant ap attribute:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(char **)param_2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"=%d");
    QDebug::operator<<(pQVar3,*(int *)(this + 0x20));
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x14))
                      ((int *)(*(int *)(this + 0x30) + 8),param_2,param_3);
    if (iVar1 != -1) {
      uVar2 = 0;
      goto LAB_00054210;
    }
    local_2c = 1;
    uStack_28 = 0x37e;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 =
    "WifiControl::WifiStatus WifiControlPrivate::setSupplicantApAttribute(const string&, const string&, const string&)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[wificontrolP]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set wifi ap attribute:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(char **)param_2);
    QDebug::operator<<(pQVar3,"fail");
    uVar2 = 0xffffffff;
  }
  QDebug::~QDebug(aQStack_38);
LAB_00054210:
  AutoPrint::~AutoPrint(aAStack_34);
  return uVar2;
}
