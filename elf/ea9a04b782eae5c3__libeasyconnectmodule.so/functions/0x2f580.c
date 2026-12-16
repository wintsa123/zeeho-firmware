// 功能：EasyConnectModuleImpl：打开 WifiEcService。
// 名称：openWifiEcService
// 地址：0x2f580
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::openWifiEcService(int) */

void __thiscall EasyConnectModuleImpl::openWifiEcService(EasyConnectModuleImpl *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QString aQStack_dc [4];
  char *local_d8;
  undefined4 local_d4;
  char local_d0 [16];
  char *local_c0 [6];
  char *local_a8 [6];
  char *local_90 [6];
  char **local_78;
  undefined4 uStack_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  int local_48 [2];
  char *local_40;
  char *local_3c;
  char *local_38;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;

  local_48[0] = 1;
  local_48[1] = 0x25a;
  local_3c = "void EasyConnectModuleImpl::openWifiEcService(int)";
  local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_38 = "default";
  QMessageLogger::debug
            ((char *)local_48,"[QT][EasyConnectModule][ECS]-------------%s action:%d\n",
             "openWifiEcService",param_1);
  local_d8 = local_d0;
  local_d4 = 0;
  local_d0[0] = '\0';
  local_48[1] = 0x44;
  local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_48[0] = 1;
  local_3c = "void getMac(std::string&)";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  QDebug::operator<<(pQVar1,"get mac");
  QDebug::~QDebug((QDebug *)&local_60);
  iVar2 = socket(2,1,0);
  if (iVar2 < 0) {
    perror("socket");
  }
  else {
    strcpy((char *)local_48,"wlan0");
    iVar3 = ioctl(iVar2,0x8927,(QString *)local_48);
    if (iVar3 < 0) {
      perror("ioctl");
      iVar2 = close(iVar2);
      if (-1 < iVar2) goto LAB_0002f6de;
      local_60 = 1;
      uStack_5c = 0x50;
      local_58 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_54 = "void getMac(std::string&)";
      local_50 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_78,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50);
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
      QDebug::operator<<(pQVar1,"API return error!");
      pQVar1 = (QDebug *)&local_78;
    }
    else {
      sprintf((char *)&local_60,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)local_38 >> 0x10 & 0xff,
              (uint)local_38 >> 0x18,(uint)local_34,(uint)local_33,(uint)local_32,(uint)local_31);
      std::__cxx11::string::operator=((string *)&local_d8,(char *)&local_60);
      iVar2 = close(iVar2);
      if (iVar2 < 0) {
        local_78 = (char **)0x1;
        uStack_74 = 0x5e;
        local_70 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
        local_6c = "void getMac(std::string&)";
        local_68 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_90,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5e);
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
        QDebug::operator<<(pQVar1,"API return error!");
        QDebug::~QDebug((QDebug *)local_90);
      }
      local_78 = (char **)0x1;
      uStack_74 = 0x5f;
      local_70 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_6c = "void getMac(std::string&)";
      local_68 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_90,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,"get mac success");
      pQVar1 = (QDebug *)local_90;
    }
    QDebug::~QDebug(pQVar1);
  }
LAB_0002f6de:
  local_48[0] = 1;
  local_48[1] = 0x25d;
  local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_3c = "void EasyConnectModuleImpl::openWifiEcService(int)";
  local_38 = "default";
  QMessageLogger::debug
            ((char *)local_48,"[QT][EasyConnectModule][ECS]-------------mBssid:%d,ecAState=%d\n",
             local_d4,*(undefined4 *)(this + 100));
  FUN_0002b7fc((QString *)local_48,"wlan0");
  WifiControl::getWifiname((string *)local_c0);
  std::__cxx11::string::_M_dispose();
  FUN_0002b7fc((QString *)local_48,"wlan0");
  WifiControl::getWifiPassword((string *)local_a8);
  std::__cxx11::string::_M_dispose();
  FUN_0002b7fc((QDebug *)local_90,"wpa2-psk");
  PlatformControl::getInstance();
  PlatformControl::getPlatformMacName();
  QString::toUtf8_helper((QString *)local_48);
  iVar2 = *(int *)(local_48[0] + 0xc) + local_48[0];
  local_78 = &local_70;
  std::__cxx11::string::_M_construct<char_const*>
            ((QDebug *)&local_78,iVar2,*(int *)(local_48[0] + 4) + iVar2,0);
  QByteArray::~QByteArray((QByteArray *)local_48);
  std::__cxx11::string::operator=((string *)(this + 0xb4),(string *)&local_78);
  std::__cxx11::string::_M_dispose();
  if (*(int *)(this + 0xb0) == 0) {
    local_48[0] = 1;
    local_48[1] = 0x265;
    local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_3c = "void EasyConnectModuleImpl::openWifiEcService(int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x265);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pEcInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::~QDebug((QDebug *)&local_60);
  }
  else if (*(int *)(this + 100) != 4) {
    local_48[0] = 1;
    local_48[1] = 0x269;
    local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_3c = "void EasyConnectModuleImpl::openWifiEcService(int)";
    local_38 = "default";
    QMessageLogger::debug
              ((char *)local_48,
               "[QT][EasyConnectModule]openWifiEcService_generateQRCodeUrl(),mWifiName=%s, mPassward=%s, mSecurity=%s, mBssid=%s, mP2pName=%s, action=%d"
               ,local_c0[0],local_a8[0],local_90[0],local_d8,*(undefined4 *)(this + 0xb4),param_1);
    easyconnect_service::ECIntegration::generateQRCodeUrl
              (*(ECIntegration **)(this + 0xb0),local_c0[0],local_a8[0],local_90[0],local_d8,
               *(char **)(this + 0xb4),param_1);
    uVar4 = *(undefined4 *)(this + 0x10);
    FUN_0002b7fc((QString *)local_48,"wlan0");
    WifiControl::enable(uVar4,(QString *)local_48,2);
    std::__cxx11::string::_M_dispose();
    FUN_0002b7fc((QString *)local_48,"wlan0");
    WifiControl::getWifiname((string *)&local_60);
    std::__cxx11::string::operator=((string *)local_c0,(string *)&local_60);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    FUN_0002b7fc((QDebug *)&local_60,"wlan0");
    WifiControl::getWifiPassword((string *)local_48);
    std::__cxx11::string::operator=((string *)local_a8,(string *)local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::operator=((string *)local_90,"wpa2-psk");
    local_48[0] = 1;
    local_48[1] = 0x275;
    local_40 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_3c = "void EasyConnectModuleImpl::openWifiEcService(int)";
    local_38 = "default";
    QMessageLogger::debug
              ((char *)local_48,
               "[QT][EasyConnectModule]openWifiEcService_generateQRCodeUrl(),mWifiName=%s, mPassward=%s, mSecurity=%s, mBssid=%s, mP2pName=%s, action=%d"
               ,local_c0[0],local_a8[0],local_90[0],local_d8,*(undefined4 *)(this + 0xb4),param_1);
    easyconnect_service::ECIntegration::generateQRCodeUrl
              (*(ECIntegration **)(this + 0xb0),local_c0[0],local_a8[0],local_90[0],local_d8,
               *(char **)(this + 0xb4),param_1);
  }
  QString::~QString(aQStack_dc);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
