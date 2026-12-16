// 功能：VendorDataControl：读取 VendorDataInt。
// 名称：readVendorDataInt
// 地址：0x407d0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VendorDataControl::readVendorDataInt(int*, int, int, int) */

undefined4 VendorDataControl::readVendorDataInt(int *param_1,int param_2,int param_3,int param_4)

{
  SPPlatformControl *pSVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *local_48;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (((pSVar1 == (SPPlatformControl *)0x0) || (param_2 < 1)) || (param_3 < 0)) {
    local_3c = 1;
    uStack_38 = 0x240;
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "static int VendorDataControl::readVendorDataInt(int*, int, int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x240);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get SPPlatformControl instance failed!");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,param_3);
    uVar4 = 0xffffffff;
    QDebug::~QDebug(aQStack_40);
  }
  else {
    iVar6 = 0;
    iVar5 = param_3;
    local_48 = param_1;
    do {
      *local_48 = 0;
      iVar3 = (**(code **)(*(int *)pSVar1 + 0x74))(pSVar1,iVar5,param_4,local_48);
      if (iVar3 != 0) {
        local_3c = 1;
        uStack_38 = 0x24c;
        local_34 = "pfcctrl/platformcontrol.cpp";
        local_30 = "static int VendorDataControl::readVendorDataInt(int*, int, int, int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x24c);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"read");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_4);
        QDebug::operator<<(pQVar2,*local_48);
        uVar4 = 0xfffffffe;
        QDebug::~QDebug(aQStack_40);
        goto LAB_0004090a;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + param_4;
      local_48 = local_48 + 1;
    } while (param_2 != iVar6);
    uVar4 = 0;
LAB_0004090a:
    local_3c = 1;
    uStack_38 = 0x254;
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "static int VendorDataControl::readVendorDataInt(int*, int, int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"read data from:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
    QDebug::operator<<(pQVar2,param_2);
    QDebug::~QDebug(aQStack_40);
    iVar5 = 0;
    do {
      local_3c = 1;
      uStack_38 = 0x254;
      local_2c = "default";
      local_34 = "pfcctrl/platformcontrol.cpp";
      local_30 = "static int VendorDataControl::readVendorDataInt(int*, int, int, int)";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_40,param_1[iVar5]);
      iVar5 = iVar5 + 1;
      QDebug::~QDebug(aQStack_40);
    } while (param_2 != iVar5);
    spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
  }
  return uVar4;
}
