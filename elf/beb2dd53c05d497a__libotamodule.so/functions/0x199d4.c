// 功能：执行系统升级：通过 SPPlatformControl 虚表偏移 0x84 写入常量 0x6e6560（参数 0、3）并记录返回值，调用 upgradingSystem 后通知 OTAControl::upgradeSystem。
// 名称：upgradeSystem
// 地址：0x199d4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::upgradeSystem() */

void __thiscall OTAModule::upgradeSystem(OTAModule *this)

{
  QDebug *pQVar1;
  SPPlatformControl *pSVar2;
  int iVar3;
  undefined4 local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x24a;
  local_24 = "otamodule.cpp";
  local_20 = "void OTAModule::upgradeSystem()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"start upgrade system.......");
  QDebug::~QDebug(aQStack_30);
  pSVar2 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  local_34 = 0x6e6560;
  iVar3 = (**(code **)(*(int *)pSVar2 + 0x84))(pSVar2,&local_34,0,3);
  local_2c = 1;
  uStack_28 = 0x250;
  local_24 = "otamodule.cpp";
  local_20 = "void OTAModule::upgradeSystem()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Vendor_Data_Write_String is ");
  QDebug::operator<<(pQVar1,iVar3);
  QDebug::~QDebug(aQStack_30);
  spplfctrl::SPPlatformControl::ReleaseInstance(pSVar2);
  upgradingSystem(this);
  if (*(int *)(this + 0x10) == 0) {
    local_2c = 1;
    uStack_28 = 600;
    local_24 = "otamodule.cpp";
    local_20 = "void OTAModule::upgradeSystem()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,600);
    QDebug::operator<<(pQVar1,"---get OTActl error---");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    OTAControl::upgradeSystem();
  }
  return;
}
