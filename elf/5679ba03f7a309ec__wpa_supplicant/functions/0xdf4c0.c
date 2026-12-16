// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、AP、FUN_000dd68c、FUN_000db6b0、FUN_000dd4ac，使用字符串 "nl80211: Setup AP(%s) - device_ap_sme=%d use_…"，并访问全局量 DAT_0015b9c0，根据条件分支处理。
// 名称：FUN_000df4c0
// 地址：0xdf4c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000df4c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;

  iVar5 = *param_1;
  FUN_000204c8(2,"nl80211: Setup AP(%s) - device_ap_sme=%d use_monitor=%d",param_1 + 6,
               (*(byte *)(iVar5 + 0x23c) & 0xf) >> 3,*(byte *)(iVar5 + 0x23d) & 1,param_2,param_3,
               param_4);
  if ((*(byte *)(iVar5 + 0x23c) & 8) == 0) {
    FUN_000dd68c(param_1);
  }
  if ((*(ushort *)(iVar5 + 0x23c) & 0x108) == 0) {
    iVar1 = FUN_000db6b0(param_1);
    if (iVar1 == 0) {
      FUN_000204c8(2,"nl80211: Subscribe to mgmt frames with AP handle %p",param_1[0x16]);
      iVar1 = 0;
      puVar6 = &DAT_0015b9c0;
      do {
        iVar3 = FUN_000dd4ac(param_1,param_1[0x16],(*puVar6 & 0xfff) << 4,0,0,0);
        if (iVar3 < 0) goto LAB_000df586;
        iVar1 = iVar1 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar1 != 6);
      iVar1 = FUN_000dd5ac(param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_000df4b4(param_1,0,0x53);
        iVar1 = FUN_000db4ea(*(int *)*param_1 + 0x20,param_1[0x16],uVar2,0,0,0,0);
        if (iVar1 == 0) {
          FUN_000dab6c(param_1);
          goto LAB_000df600;
        }
        pcVar4 = strerror(-iVar1);
        FUN_000204c8(2,"nl80211: Register spurious class3 failed: ret=%d (%s)",iVar1,pcVar4);
      }
LAB_000df586:
      FUN_000dab06(param_1 + 0x16);
    }
LAB_000df50c:
    uVar2 = 0xffffffff;
  }
  else {
LAB_000df600:
    if ((*(ushort *)(iVar5 + 0x23c) & 0x108) == 8) {
      iVar1 = FUN_000db6b0(param_1);
      if (iVar1 == 0) {
        FUN_000204c8(2,"nl80211: Subscribe to mgmt frames with AP handle %p (device SME)",
                     param_1[0x16]);
        iVar1 = FUN_000dd5ac(param_1);
        if (iVar1 == 0) {
          if ((int)((uint)*(byte *)(*param_1 + 0x23c) << 0x1c) < 0) {
            iVar1 = FUN_000dd4ac(param_1,param_1[0x16],0xb0,0,0,0);
            if (iVar1 < 0) {
              FUN_000204c8(2,
                           "nl80211: Failed to subscribe to handle Authentication frames - SAE offload may not work"
                          );
            }
          }
          FUN_000dab6c(param_1);
          goto LAB_000df5ba;
        }
        FUN_000dab06(param_1 + 0x16);
      }
      FUN_000204c8(2,
                   "nl80211: Failed to subscribe for mgmt frames from SME driver - trying to run without it"
                  );
    }
LAB_000df5ba:
    if (((*(ushort *)(iVar5 + 0x23c) & 0x108) == 0x100) && (iVar1 = FUN_000e9788(iVar5), iVar1 != 0)
       ) {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x23c) << 0x1c)) goto LAB_000df50c;
LAB_000df5d8:
      iVar5 = FUN_000dd68c(param_1,1);
      if (iVar5 < 0) {
        FUN_000204c8(2,"nl80211: Failed to enable Probe Request frame reporting in AP mode");
      }
    }
    else if ((int)((uint)*(byte *)(iVar5 + 0x23c) << 0x1c) < 0) goto LAB_000df5d8;
    uVar2 = 0;
  }
  return uVar2;
}
