// 功能：WifiControlPrivate：读取 SupplicantApAttribute。
// 名称：getSupplicantApAttribute
// 地址：0x542e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::getSupplicantApAttribute(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string&) */

undefined4 __thiscall
WifiControlPrivate::getSupplicantApAttribute
          (WifiControlPrivate *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  AutoPrint::AutoPrint(aAStack_34,"[wificontrolP]","getSupplicantApAttribute");
  iVar1 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x18))
                    ((int *)(*(int *)(this + 0x30) + 8),param_2,param_3);
  if (iVar1 == -1) {
    local_2c = 1;
    uStack_28 = 0x38a;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 =
    "WifiControl::WifiStatus WifiControlPrivate::getSupplicantApAttribute(const string&, const string&, std::string&)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get supplicant ap attribute:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_2);
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug(aQStack_38);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  AutoPrint::~AutoPrint(aAStack_34);
  return uVar3;
}
