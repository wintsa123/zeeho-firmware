// 功能：WifiControlPrivate：初始化 WifiAPconfig。
// 名称：initWifiAPconfig
// 地址：0x51b9c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::initWifiAPconfig(std::__cxx11::string const&) */

undefined4 __thiscall WifiControlPrivate::initWifiAPconfig(WifiControlPrivate *this,string *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  QByteArray aQStack_120 [4];
  undefined4 local_11c;
  undefined4 local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  undefined4 local_104;
  int local_100;
  char **local_fc;
  char *local_f8;
  char *local_f4 [4];
  char *local_e4;
  undefined4 uStack_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  string asStack_cc [24];
  char *local_b4 [12];
  undefined4 local_84;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  int local_4c;
  string asStack_48 [24];
  undefined4 local_30;
  vector<network::SubElement,std::allocator<network::SubElement>> avStack_2c [4];
  undefined4 *local_28;
  undefined4 *puStack_24;

  local_e4 = (char *)0x1;
  uStack_e0 = 0x55;
  local_dc = "wifictrl/wificontrol_p.cpp";
  local_d8 = "int WifiControlPrivate::initWifiAPconfig(const string&)";
  local_d4 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_104,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  QDebug::operator<<(pQVar1,"initWifiAPconfig");
  QDebug::~QDebug((QDebug *)&local_104);
  iVar2 = WifiControl::getWifiState(*(WifiControl **)(this + 0x1c),param_1);
  local_e4 = (char *)0x1;
  uStack_e0 = 0x58;
  local_dc = "wifictrl/wificontrol_p.cpp";
  local_d8 = "int WifiControlPrivate::initWifiAPconfig(const string&)";
  local_d4 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_104,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWifiAPconfig mIsConfig ");
  QDebug::operator<<(pQVar1,(bool)this[0x28]);
  QDebug::~QDebug((QDebug *)&local_104);
  if ((iVar2 == 1) || (this[0x28] != (WifiControlPrivate)0x0)) {
    local_e4 = (char *)0x1;
    uStack_e0 = 0x9d;
    local_dc = "wifictrl/wificontrol_p.cpp";
    local_d8 = "int WifiControlPrivate::initWifiAPconfig(const string&)";
    local_d4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_104,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9d);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "wifi is running, should disable before change config,current mode is "
                               );
    QDebug::operator<<(pQVar1,iVar2);
    uVar4 = 0xffffffff;
    QDebug::~QDebug((QDebug *)&local_104);
  }
  else {
    network::SoftapConfig::SoftapConfig((SoftapConfig *)&local_e4);
    local_84 = 6;
    pcVar3 = (char *)QByteArray::data((QByteArray *)(this + 0x50));
    std::__cxx11::string::operator=((string *)&local_e4,pcVar3);
    std::__cxx11::string::operator=(asStack_cc,"wpa2-psk");
    QCryptographicHash::QCryptographicHash((QCryptographicHash *)aQStack_120,1);
    QCryptographicHash::addData(aQStack_120);
    QCryptographicHash::result();
    QByteArray::toHex();
    pcVar3 = (char *)QByteArray::data((QByteArray *)&local_104);
    std::__cxx11::string::operator=((string *)local_b4,pcVar3);
    QByteArray::~QByteArray((QByteArray *)&local_104);
    QByteArray::~QByteArray((QByteArray *)&local_11c);
    std::__cxx11::string::substr((uint)&local_11c,(uint)local_b4);
    std::__cxx11::string::operator=((string *)local_b4,(string *)&local_11c);
    std::__cxx11::string::_M_dispose();
    QCryptographicHash::~QCryptographicHash((QCryptographicHash *)aQStack_120);
    local_104 = 1;
    local_100 = 0x77;
    local_fc = (char **)0x6339e;
    local_f8 = "int WifiControlPrivate::initWifiAPconfig(const string&)";
    local_f4[0] = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_11c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SSID=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_e4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," preSharedKey=");
    QDebug::operator<<(pQVar1,local_b4[0]);
    QDebug::~QDebug((QDebug *)&local_11c);
    local_60 = 4;
    uStack_5c = 0;
    local_58 = 10;
    uStack_54 = 1;
    local_50 = 0xdd;
    local_4c = 0;
    std::__cxx11::string::operator=(asStack_48,"00A040");
    local_4c = local_4c + 4;
    local_30 = 0;
    local_fc = local_f4;
    local_f4[0] = (char *)((uint)local_f4[0] & 0xffffff00);
    local_f8 = (char *)0x0;
    local_104 = 0xffffffff;
    local_100 = 0;
    std::__cxx11::string::operator=((string *)&local_fc,".");
    local_104 = 0;
    local_100 = 2;
    local_4c = local_4c + 2;
    std::__cxx11::string::operator=((string *)&local_fc,"0022");
    local_4c = local_4c + local_100;
    if (local_28 == puStack_24) {
      std::vector<network::SubElement,std::allocator<network::SubElement>>::
      _M_realloc_insert<network::SubElement_const&>(avStack_2c,local_28,(QDebug *)&local_104);
    }
    else {
      *local_28 = local_104;
      local_28[1] = local_100;
      std::__cxx11::string::string((string *)(local_28 + 2),(string *)&local_fc);
      local_28 = local_28 + 8;
    }
    this[0x28] = (WifiControlPrivate)0x1;
    local_11c = 1;
    local_118 = 0x9a;
    local_114 = "wifictrl/wificontrol_p.cpp";
    local_110 = "int WifiControlPrivate::initWifiAPconfig(const string&)";
    local_10c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_120,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set mIsConfig:");
    QDebug::operator<<(pQVar1,(bool)this[0x28]);
    QDebug::~QDebug((QDebug *)aQStack_120);
    uVar4 = (**(code **)(**(int **)(this + 0x30) + 8))
                      (*(int **)(this + 0x30),(SoftapConfig *)&local_e4);
    std::__cxx11::string::_M_dispose();
    network::SoftapConfig::~SoftapConfig((SoftapConfig *)&local_e4);
  }
  return uVar4;
}
