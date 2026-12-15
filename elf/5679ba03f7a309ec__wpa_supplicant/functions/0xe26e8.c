// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc644、FUN_000e2664、FUN_000dd280、FUN_000204c8、FUN_000dd394，使用字符串 "nl80211: Interface already in requested mode …"，并访问全局量 LAB_000e279e，根据条件分支处理。
// 名称：FUN_000e26e8
// 地址：0xe26e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e26e8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;

  piVar7 = (int *)*param_1;
  uVar9 = FUN_000dc644(piVar7[0x89]);
  iVar1 = FUN_000e2664(piVar7,piVar7[0x11],(int)((ulonglong)uVar9 >> 0x20));
  if ((iVar1 == 0) || (iVar2 = FUN_000dd280(param_1), iVar2 == param_2)) {
    piVar7[0x89] = param_2;
  }
  else {
    if (iVar1 == -0x13) {
      return -1;
    }
    if (piVar7[0x89] == param_2) {
      FUN_000204c8(2,"nl80211: Interface already in requested mode - ignore error");
    }
    else {
      FUN_000204c8(2,"nl80211: Try mode change after setting interface down");
      iVar1 = 0;
      while ((iVar2 = FUN_000dd394(param_1,0), iVar2 != -0xd && (iVar2 != -0x13))) {
        if (iVar2 == 0) {
          if ((param_3 != 0) && (iVar2 = FUN_000debe4(param_1,param_3,0), iVar2 != 0)) {
            FUN_000204c8(2,"nl80211: Failed to set frequency on interface");
          }
          if ((((iVar1 == 0) && ((int)uVar9 != 0)) && (iVar2 = FUN_000dc644(param_2), iVar2 == 0))
             && ((*(char *)((int)param_1 + 0x29) != '\0' &&
                 ((*(byte *)((int)param_1 + 0x39) & 6) != 0)))) {
            puVar8 = param_1 + 6;
            iVar4 = (int)param_1 + 0x29;
            FUN_000204c8(2,
                         "nl80211: Remove AP interface %s temporarily from the bridge %s to allow its mode to be set to STATION"
                         ,puVar8,iVar4);
            iVar2 = FUN_000eb314(*(undefined4 *)(*piVar7 + 0x30),iVar4,puVar8);
            if (iVar2 < 0) {
              piVar3 = __errno_location();
              pcVar5 = strerror(*piVar3);
              FUN_000204c8(3,"nl80211: Failed to remove interface %s from bridge %s: %s",puVar8,
                           iVar4,pcVar5);
            }
          }
          iVar2 = FUN_000e2664(piVar7,piVar7[0x11],param_2);
          if (iVar2 != -0x10) {
            if (iVar2 == 0) {
              FUN_000204c8(2,"nl80211: Mode change succeeded while interface is down");
              piVar7[0x89] = param_2;
              piVar7[0x14] = 1;
            }
            goto LAB_000e279e;
          }
          pcVar5 = "nl80211: Delaying mode set while interface going down";
        }
        else {
          pcVar5 = "nl80211: Failed to set interface down";
        }
        iVar1 = iVar1 + 1;
        FUN_000204c8(2,pcVar5);
        FUN_00024f60(0,100000);
        if (iVar1 == 10) break;
      }
      iVar2 = -1;
LAB_000e279e:
      iVar1 = FUN_000eb010(*(undefined4 *)(*piVar7 + 0x30),param_1 + 6,1);
      if (iVar1 != 0) {
        FUN_000204c8(2,"nl80211: Failed to set interface up after switching mode");
        iVar2 = -1;
LAB_000e27bc:
        FUN_000204c8(2,"nl80211: Interface mode change to %d from %d failed",param_2,piVar7[0x89]);
        return iVar2;
      }
      if (iVar2 != 0) goto LAB_000e27bc;
    }
  }
  if (param_2 - 8U < 2) {
    FUN_000204c8(2,"nl80211: Interface %s mode change to P2P - disable 11b rates",param_1 + 6);
    uVar6 = 1;
LAB_000e272a:
    FUN_000dc9e2(piVar7,piVar7[0x11],uVar6);
  }
  else if ((int)((uint)*(byte *)(piVar7 + 0x8f) << 0x1f) < 0) {
    FUN_000204c8(2,"nl80211: Interface %s mode changed to non-P2P - re-enable 11b rates",param_1 + 6
                );
    uVar6 = 0;
    goto LAB_000e272a;
  }
  iVar1 = FUN_000dc644(param_2);
  if (iVar1 == 0) {
    if ((int)uVar9 == 0) {
      FUN_000dac02(param_1,"mode change");
    }
    else {
      FUN_000dd74c(param_1);
    }
  }
  else {
    FUN_000dac02(param_1,"start AP");
    iVar2 = FUN_000df4c0(param_1);
    if (iVar2 != 0) {
      return -1;
    }
  }
  if (param_2 != 7) {
LAB_000e28c8:
    if ((((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1b) < 0) || (iVar1 != 0)) ||
       ((param_2 == 7 || (iVar1 = FUN_000dd7ca(param_1), -1 < iVar1)))) {
      return 0;
    }
    FUN_000204c8(2,"nl80211: Failed to register Action frame processing - ignore for now");
    return 0;
  }
  iVar2 = FUN_000db6b0(param_1);
  if (iVar2 == 0) {
    FUN_000204c8(2,"nl80211: Subscribe to mgmt frames with mesh handle %p",param_1[0x16]);
    iVar2 = FUN_000dd4ac(param_1,param_1[0x16],0xb0,0,0,0);
    iVar4 = FUN_000dd594(param_1,&DAT_0015a82f,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = iVar2 >> 0x1f;
    }
    iVar4 = FUN_000dd594(param_1,&DAT_0015a832,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    iVar4 = FUN_000dd594(param_1,&DAT_0015a835,2);
    if (iVar4 < 0) {
      iVar2 = -1;
    }
    FUN_000dab6c(param_1);
    if (iVar2 == 0) goto LAB_000e28c8;
  }
  return -1;
}
