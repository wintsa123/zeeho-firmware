// 功能：OTAControl：检查 Register。
// 名称：checkRegister
// 地址：0x3a1b4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::checkRegister() */

void __thiscall OTAControl::checkRegister(OTAControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_25c [4];
  char *local_258 [6];
  undefined4 local_240;
  undefined4 uStack_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  char local_228 [128];
  char local_1a8 [128];
  char local_128 [128];
  char local_a8 [132];

  FUN_00033cc8((string *)local_258,&DAT_0006432d);
  local_228[0] = '\0';
  local_228[1] = '\0';
  local_228[2] = '\0';
  local_228[3] = '\0';
  memset(local_228 + 4,0,0x7c);
  local_1a8[0] = '\0';
  local_1a8[1] = '\0';
  local_1a8[2] = '\0';
  local_1a8[3] = '\0';
  memset(local_1a8 + 4,0,0x7c);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0x7c);
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.vin",local_228,&DAT_0005c621);
  property_get("persist.sys.vin_bf",local_1a8,&DAT_0005c621);
  property_get("persist.vendor.parts_code",local_128,&DAT_0005c621);
  property_get("persist.vendor.parts_code_bf",local_a8,&DAT_0005c621);
  std::__cxx11::string::operator=((string *)local_258,local_228);
  iVar1 = strcmp(local_128,"no");
  if (iVar1 == 0) {
    local_240 = 1;
    uStack_23c = 0x749;
    local_238 = "otactrl/otacontrol.cpp";
    local_234 = "void OTAControl::checkRegister()";
    local_230 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x749);
    QDebug::operator<<(pQVar2,"no PARTS_CODE .......");
    QDebug::~QDebug(aQStack_25c);
    property_set("persist.sys.deviceSecret",&DAT_0006432d);
    property_set("persist.sys.productKey",&DAT_0006432d);
    property_set("persist.sys.iotServerAddr",&DAT_0006432d);
    FUN_00033cc8((string *)&local_240,&DAT_0006432d);
    noRegisterDevice(this,0,(string *)&local_240);
  }
  else {
    iVar1 = strcmp(local_228,"no");
    if (iVar1 == 0) {
      local_240 = 1;
      uStack_23c = 0x752;
      local_238 = "otactrl/otacontrol.cpp";
      local_234 = "void OTAControl::checkRegister()";
      local_230 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x752);
      QDebug::operator<<(pQVar2,"no VIN .......");
      QDebug::~QDebug(aQStack_25c);
      property_set("persist.sys.deviceSecret",&DAT_0006432d);
      property_set("persist.sys.productKey",&DAT_0006432d);
      property_set("persist.sys.iotServerAddr",&DAT_0006432d);
      FUN_00033cc8((string *)&local_240,&DAT_0006432d);
      noRegisterDevice(this,0,(string *)&local_240);
    }
    else {
      iVar1 = strcmp(local_a8,"no");
      if (((iVar1 != 0) && (iVar1 = strcmp(local_a8,local_128), iVar1 != 0)) ||
         ((iVar1 = strcmp(local_228,local_1a8), iVar1 != 0 &&
          (iVar1 = strcmp(local_1a8,"no"), iVar1 != 0)))) {
        property_set("persist.sys.deviceSecret",&DAT_0006432d);
        property_set("persist.sys.productKey",&DAT_0006432d);
        property_set("persist.sys.iotServerAddr",&DAT_0006432d);
        property_set("persist.sys.vin_bf",local_228);
        property_set("persist.vendor.parts_code_bf",local_128);
      }
      property_set("persist.sys.vin_bf",local_228);
      property_set("persist.vendor.parts_code_bf",local_128);
      local_240 = 1;
      uStack_23c = 0x764;
      local_238 = "otactrl/otacontrol.cpp";
      local_234 = "void OTAControl::checkRegister()";
      local_230 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get vin:");
      QDebug::operator<<(pQVar2,local_258[0]);
      QDebug::~QDebug(aQStack_25c);
      std::__cxx11::string::string((string *)&local_240,(string *)local_258);
      iVar1 = isTrueVin(this,(string *)&local_240);
      std::__cxx11::string::_M_dispose();
      if (iVar1 == 0) {
        std::__cxx11::string::string((string *)&local_240,(string *)local_258);
        noRegisterDevice(this,0,(string *)&local_240);
      }
      else {
        iVar1 = checkDeviceRegister();
        if (iVar1 != 0) goto LAB_0003a4fe;
        local_240 = 1;
        uStack_23c = 0x76c;
        local_238 = "otactrl/otacontrol.cpp";
        local_234 = "void OTAControl::checkRegister()";
        local_230 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
        QDebug::operator<<(pQVar2,"Device have not registed......");
        QDebug::~QDebug(aQStack_25c);
        std::__cxx11::string::string((string *)&local_240,(string *)local_258);
        noRegisterDevice(this,1,(string *)&local_240);
      }
    }
  }
  std::__cxx11::string::_M_dispose();
LAB_0003a4fe:
  std::__cxx11::string::_M_dispose();
  return;
}
