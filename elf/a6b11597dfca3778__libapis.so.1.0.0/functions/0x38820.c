// 功能：OTAControl：检查 DeviceRegister。
// 名称：checkDeviceRegister
// 地址：0x38820
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::checkDeviceRegister() */

undefined4 OTAControl::checkDeviceRegister(void)

{
  int iVar1;
  QDebug *pQVar2;
  byte bVar3;
  QDebug aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.sys.deviceSecret",local_98,&DAT_0005c621);
  iVar1 = strcmp(local_98,"no");
  local_ac = 1;
  if (iVar1 == 0) {
    local_a8 = 0x710;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"not exit part");
    QDebug::operator<<(pQVar2,"persist.sys.deviceSecret");
    QDebug::~QDebug(aQStack_b0);
  }
  else {
    local_a8 = 0x70d;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exit part");
    QDebug::operator<<(pQVar2,"persist.sys.deviceSecret");
    QDebug::~QDebug(aQStack_b0);
  }
  bVar3 = iVar1 != 0;
  property_get("persist.sys.ihuid",local_98,&DAT_0005c621);
  iVar1 = strcmp(local_98,"no");
  local_ac = 1;
  if (iVar1 == 0) {
    local_a8 = 0x718;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"not exit part");
    QDebug::operator<<(pQVar2,"persist.sys.ihuid");
    QDebug::~QDebug(aQStack_b0);
  }
  else {
    local_a8 = 0x715;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exit part");
    QDebug::operator<<(pQVar2,"persist.sys.ihuid");
    bVar3 = bVar3 | 2;
    QDebug::~QDebug(aQStack_b0);
  }
  property_get("persist.sys.productKey",local_98,&DAT_0005c621);
  iVar1 = strcmp(local_98,"no");
  local_ac = 1;
  if (iVar1 == 0) {
    local_a8 = 0x720;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"not exit part");
    QDebug::operator<<(pQVar2,"persist.sys.productKey");
    QDebug::~QDebug(aQStack_b0);
  }
  else {
    local_a8 = 0x71d;
    local_a4 = "otactrl/otacontrol.cpp";
    local_a0 = "bool OTAControl::checkDeviceRegister()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exit part");
    QDebug::operator<<(pQVar2,"persist.sys.productKey");
    QDebug::~QDebug(aQStack_b0);
    if ((bVar3 | 4) == 7) {
      local_ac = 1;
      local_a8 = 0x724;
      local_a4 = "otactrl/otacontrol.cpp";
      local_a0 = "bool OTAControl::checkDeviceRegister()";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"Device has registed");
      QDebug::~QDebug(aQStack_b0);
      return 1;
    }
  }
  local_ac = 1;
  local_a8 = 0x727;
  local_a4 = "otactrl/otacontrol.cpp";
  local_a0 = "bool OTAControl::checkDeviceRegister()";
  local_9c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  QDebug::operator<<(pQVar2,"Device not registed");
  QDebug::~QDebug(aQStack_b0);
  return 0;
}
