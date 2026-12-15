// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、AP、FUN_0004a518、FUN_00048438、FUN_0004a338，使用字符串 "nl80211: Setup AP(%s) - device_ap_sme=%d use_…"，并访问全局量 DAT_000a1820，根据条件分支处理。
// 名称：FUN_0004c090
// 地址：0x4c090
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c090(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;

  iVar5 = *param_1;
  FUN_000337a0(2,"nl80211: Setup AP(%s) - device_ap_sme=%d use_monitor=%d",param_1 + 6,
               (*(byte *)(iVar5 + 0x23c) & 0xf) >> 3,*(byte *)(iVar5 + 0x23d) & 1,param_2,param_3,
               param_4);
  if ((*(byte *)(iVar5 + 0x23c) & 8) == 0) {
    FUN_0004a518(param_1);
  }
  if ((*(ushort *)(iVar5 + 0x23c) & 0x108) == 0) {
    iVar1 = FUN_00048438(param_1);
    if (iVar1 == 0) {
      FUN_000337a0(2,"nl80211: Subscribe to mgmt frames with AP handle %p",param_1[0x16]);
      iVar1 = 0;
      puVar6 = &DAT_000a1820;
      do {
        iVar3 = FUN_0004a338(param_1,param_1[0x16],(*puVar6 & 0xfff) << 4,0,0,0);
        if (iVar3 < 0) goto LAB_0004c156;
        iVar1 = iVar1 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar1 != 6);
      iVar1 = FUN_0004a438(param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_0004c084(param_1,0,0x53);
        iVar1 = FUN_00048272(*(int *)*param_1 + 0x20,param_1[0x16],uVar2,0,0,0,0);
        if (iVar1 == 0) {
          FUN_00047b98(param_1);
          goto LAB_0004c1d0;
        }
        pcVar4 = strerror(-iVar1);
        FUN_000337a0(2,"nl80211: Register spurious class3 failed: ret=%d (%s)",iVar1,pcVar4);
      }
LAB_0004c156:
      FUN_00047b32(param_1 + 0x16);
    }
LAB_0004c0dc:
    uVar2 = 0xffffffff;
  }
  else {
LAB_0004c1d0:
    if ((*(ushort *)(iVar5 + 0x23c) & 0x108) == 8) {
      iVar1 = FUN_00048438(param_1);
      if (iVar1 == 0) {
        FUN_000337a0(2,"nl80211: Subscribe to mgmt frames with AP handle %p (device SME)",
                     param_1[0x16]);
        iVar1 = FUN_0004a438(param_1);
        if (iVar1 == 0) {
          if ((int)((uint)*(byte *)(*param_1 + 0x23c) << 0x1c) < 0) {
            iVar1 = FUN_0004a338(param_1,param_1[0x16],0xb0,0,0,0);
            if (iVar1 < 0) {
              FUN_000337a0(2,
                           "nl80211: Failed to subscribe to handle Authentication frames - SAE offload may not work"
                          );
            }
          }
          FUN_00047b98(param_1);
          goto LAB_0004c18a;
        }
        FUN_00047b32(param_1 + 0x16);
      }
      FUN_000337a0(2,
                   "nl80211: Failed to subscribe for mgmt frames from SME driver - trying to run without it"
                  );
    }
LAB_0004c18a:
    if (((*(ushort *)(iVar5 + 0x23c) & 0x108) == 0x100) && (iVar1 = FUN_00056328(iVar5), iVar1 != 0)
       ) {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x23c) << 0x1c)) goto LAB_0004c0dc;
LAB_0004c1a8:
      iVar5 = FUN_0004a518(param_1,1);
      if (iVar5 < 0) {
        FUN_000337a0(2,"nl80211: Failed to enable Probe Request frame reporting in AP mode");
      }
    }
    else if ((int)((uint)*(byte *)(iVar5 + 0x23c) << 0x1c) < 0) goto LAB_0004c1a8;
    uVar2 = 0;
  }
  return uVar2;
}
