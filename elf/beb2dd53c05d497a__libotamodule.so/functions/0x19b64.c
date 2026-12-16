// 功能：OTAModule：注册 Dev。
// 名称：registerDev
// 地址：0x19b64
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::registerDev() */

undefined4 __thiscall OTAModule::registerDev(OTAModule *this)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = OTAControl::checkDeviceRegister();
  if (iVar1 == 0) {
    if (*(int *)(this + 0x10) == 0) {
      local_1c = 1;
      uStack_18 = 0x268;
      local_14 = "otamodule.cpp";
      local_10 = "int OTAModule::registerDev()";
      local_c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[OTAModule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x268);
      QDebug::operator<<(pQVar3,"OTAct null.....");
      QDebug::~QDebug(aQStack_20);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = OTAControl::registerDev();
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
