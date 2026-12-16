// 功能：VendorDataControl：保存 VendorDataInt。
// 名称：saveVendorDataInt
// 地址：0x406ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* VendorDataControl::saveVendorDataInt(int*, int, int, int) */

undefined4 VendorDataControl::saveVendorDataInt(int *param_1,int param_2,int param_3,int param_4)

{
  SPPlatformControl *pSVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (((pSVar1 == (SPPlatformControl *)0x0) || (param_2 < 1)) || (param_3 < 0)) {
    local_34 = 1;
    uStack_30 = 0x227;
    local_2c = "pfcctrl/platformcontrol.cpp";
    local_28 = "static int VendorDataControl::saveVendorDataInt(int*, int, int, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x227);
    QDebug::operator<<(pQVar2,"get SPPlatformControl instance failed!");
    uVar4 = 0xffffffff;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(*(int *)pSVar1 + 0x80))(pSVar1,param_1[iVar5],param_3,param_4);
      if (iVar3 != 0) {
        uVar4 = 0xfffffffe;
        break;
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + param_4;
      uVar4 = 0;
    } while (param_2 != iVar5);
    spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
  }
  return uVar4;
}
