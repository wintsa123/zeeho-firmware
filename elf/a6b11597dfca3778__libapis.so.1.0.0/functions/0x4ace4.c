// 功能：CmdSocketClient：检查 UpgradeRequirements。
// 名称：checkUpgradeRequirements
// 地址：0x4ace4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::checkUpgradeRequirements() */

undefined4 __thiscall
apis::socket_l::CmdSocketClient::checkUpgradeRequirements(CmdSocketClient *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_8c [4];
  QDebug aQStack_88 [2];
  char local_86;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64 [6];
  QDebug aQStack_4c [4];
  char local_48;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  FUN_0004a700(local_34,"SP_CONFIG_MODEL_GEMINI_PROJECT_CODE");
  FUN_0004a754(local_64,local_34);
  std::__cxx11::string::_M_dispose();
  iVar1 = strcasecmp(local_64[0],*(char **)(this + 0x98));
  if (iVar1 == 0) {
    MCUCOMModule::mcucom_get_vehicle_info2();
    if (local_48 == '\x01') {
      MCUCOMModule::mcucom_get_vehicle_info1();
      if (local_34[0] < 0xb) {
        MCUCOMModule::mcucom_get_power_battery();
        uVar3 = 1;
        if (0xea < (byte)(local_86 - 0x14U)) {
          local_74 = 0xcb;
          local_78 = 1;
          local_70 = "socket/cmdsocketclient.cpp";
          local_6c = "int apis::socket_l::CmdSocketClient::checkUpgradeRequirements()";
          local_68 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_8c,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xcb);
          QDebug::operator<<(pQVar2,"electricity_all < 20 !!!");
          uVar3 = 5;
          QDebug::~QDebug(aQStack_8c);
        }
      }
      else {
        local_78 = 1;
        local_74 = 0xc4;
        local_70 = "socket/cmdsocketclient.cpp";
        local_6c = "int apis::socket_l::CmdSocketClient::checkUpgradeRequirements()";
        local_68 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_88,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc4);
        QDebug::operator<<(pQVar2,"car have speed !!!");
        uVar3 = 4;
        QDebug::~QDebug(aQStack_88);
      }
    }
    else {
      local_34[0] = 1;
      local_34[1] = 0xbd;
      local_2c = "socket/cmdsocketclient.cpp";
      local_28 = "int apis::socket_l::CmdSocketClient::checkUpgradeRequirements()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_78,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbd);
      QDebug::operator<<(pQVar2,"car not in Park!!!");
      uVar3 = 3;
      QDebug::~QDebug((QDebug *)&local_78);
    }
  }
  else {
    local_34[0] = 1;
    local_34[1] = 0xb6;
    local_2c = "socket/cmdsocketclient.cpp";
    local_28 = "int apis::socket_l::CmdSocketClient::checkUpgradeRequirements()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb6);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"vehicleType error,current vehicleType is");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_64[0]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recv vehicleType is");
    QDebug::operator<<(pQVar2,*(char **)(this + 0x98));
    uVar3 = 2;
    QDebug::~QDebug(aQStack_4c);
  }
  std::__cxx11::string::_M_dispose();
  return uVar3;
}
