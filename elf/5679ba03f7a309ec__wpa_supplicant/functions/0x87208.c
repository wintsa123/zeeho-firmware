// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、s、p、FUN_00087198、FUN_0008a5c8，使用字符串 "%s(hapd=%p (%s), first=%d)"，并访问全局量 LAB_000872ac，根据条件分支处理。
// 名称：FUN_00087208
// 地址：0x87208
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00087208(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  size_t __n;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  code *pcVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  void *__dest;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [40];

  iVar10 = param_1[2];
  iVar6 = iVar10;
  iVar16 = param_2;
  FUN_000204c8(2,"%s(hapd=%p (%s), first=%d)","hostapd_setup_bss",param_1,iVar10,param_2);
  bVar11 = *(byte *)(param_1 + 4);
  uVar13 = bVar11 & 1;
  if ((bVar11 & 1) != 0) {
    FUN_000204c8(5,"%s: Interface %s was already started","hostapd_setup_bss",iVar10,iVar6,iVar16);
    return 0xffffffff;
  }
  *(byte *)(param_1 + 4) = bVar11 | 1;
  if (param_2 != 1) {
    uVar12 = (int)param_1 + 0x11;
    iVar6 = FUN_00087198(iVar10 + 0x2a0);
    if (iVar6 == 0) {
      *(undefined4 *)((int)param_1 + 0x11) = *(undefined4 *)(iVar10 + 0x2a0);
      *(undefined2 *)((int)param_1 + 0x15) = *(undefined2 *)(iVar10 + 0x2a4);
      iVar6 = FUN_0008a5c8(uVar12,**(int **)(*param_1 + 0x28) + 0x11);
      uVar13 = uVar12;
      if (iVar6 == 0) {
        FUN_000204c8(5,"BSS \'%s\' may not have BSSID set to the MAC address of the radio",iVar10);
        return 0xffffffff;
      }
    }
    else if (*(char *)(param_1[1] + 0x144) == '\0') {
      do {
        FUN_0001f9a4(uVar12,6);
        piVar15 = (int *)param_1[1];
        uVar14 = 0;
        while( true ) {
          uVar13 = uVar12;
          if ((uint)piVar15[2] <= uVar14) goto LAB_000872ac;
          iVar6 = FUN_0008a5c8(*(int *)(*piVar15 + uVar14 * 4) + 0x2a0,uVar12);
          if (iVar6 == 0) break;
          uVar14 = uVar14 + 1;
        }
      } while( true );
    }
LAB_000872ac:
    param_1[3] = 1;
    iVar6 = 0;
    if (*(char *)(iVar10 + 0x11) != '\0') {
      iVar6 = iVar10 + 0x11;
    }
    iVar6 = FUN_0009132e(**(undefined4 **)(*param_1 + 0x28),2,iVar10,uVar13,param_1,param_1 + 0x148,
                         auStack_5c,&local_6c,iVar6,param_2 == -1);
    if (iVar6 != 0) {
      FUN_000204c8(5,"Failed to add BSS (BSSID=%02x:%02x:%02x:%02x:%02x:%02x)",
                   *(undefined1 *)((int)param_1 + 0x11),*(undefined1 *)((int)param_1 + 0x12),
                   *(undefined1 *)((int)param_1 + 0x13),(char)param_1[5],
                   *(undefined1 *)((int)param_1 + 0x15),*(undefined1 *)((int)param_1 + 0x16));
      param_1[3] = 0;
      return 0xffffffff;
    }
    if (uVar13 == 0) {
      *(undefined4 *)((int)param_1 + 0x11) = local_6c;
      *(undefined2 *)((int)param_1 + 0x15) = local_68;
    }
  }
  if (*(int *)(iVar10 + 0x294) < 0) {
    *(uint *)(iVar10 + 0x294) = *(uint *)(param_1[1] + 0x120) | *(uint *)(param_1[1] + 0x154);
  }
  FUN_0009145c(param_1);
  FUN_000912d6(param_1,0);
  __n = FUN_00091302(param_1,auStack_4c,0x21);
  if ((int)__n < 0) {
    pcVar8 = "Could not read SSID from system";
  }
  else {
    __dest = (void *)(iVar10 + 0xe0);
    bVar11 = *(byte *)(iVar10 + 0x108) & 1;
    if ((*(byte *)(iVar10 + 0x108) & 1) == 0) {
      *(size_t *)(iVar10 + 0x100) = __n;
      memcpy(__dest,auStack_4c,__n);
    }
    else if (*(size_t *)(iVar10 + 0x100) == __n) {
      iVar6 = memcmp(__dest,auStack_4c,*(size_t *)(iVar10 + 0x100));
      bVar11 = 0;
      if (iVar6 != 0) {
        bVar11 = 1;
      }
    }
    else {
      bVar11 = 1;
    }
    uVar7 = FUN_00021210(__dest,*(undefined4 *)(iVar10 + 0x100));
    *(undefined4 *)(iVar10 + 0x104) = uVar7;
    iVar6 = FUN_00091624(param_1);
    if (iVar6 == 0) {
      uVar1 = *(undefined1 *)((int)param_1 + 0x15);
      uVar2 = *(undefined1 *)((int)param_1 + 0x16);
      uVar3 = *(undefined1 *)((int)param_1 + 0x11);
      uVar4 = *(undefined1 *)((int)param_1 + 0x12);
      uVar5 = *(undefined1 *)((int)param_1 + 0x13);
      iVar6 = param_1[5];
      uVar7 = FUN_0001fc60(__dest,*(undefined4 *)(iVar10 + 0x100));
      FUN_000204c8(2,"Using interface %s with hwaddr %02x:%02x:%02x:%02x:%02x:%02x and ssid \"%s\"",
                   iVar10,uVar3,uVar4,uVar5,(char)iVar6,uVar1,uVar2,uVar7);
    }
    iVar6 = FUN_0008b1c0(iVar10);
    if (iVar6 == 0) {
      uVar7 = extraout_r2;
      if (bVar11 != 0) {
        iVar6 = FUN_00091318(param_1,__dest,*(undefined4 *)(iVar10 + 0x100));
        uVar7 = extraout_r2_00;
        if (iVar6 != 0) {
          pcVar8 = "Could not set SSID for kernel driver";
          goto LAB_0008736a;
        }
      }
      iVar6 = DAT_001718ec;
      if (DAT_001718ec < 2) {
        iVar6 = *(int *)(iVar10 + 0x9c);
        uVar7 = 1;
      }
      if (DAT_001718ec < 2) {
        *(undefined4 *)(iVar6 + 0x1c) = uVar7;
      }
      iVar6 = FUN_0008f6d2(param_1);
      if (iVar6 == 0) {
        iVar6 = FUN_0009fa50(param_1,iVar10);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        iVar6 = FUN_000a3b30(param_1,param_1[0x14a]);
        param_1[0x235] = iVar6;
        if (iVar6 == 0) {
          return 0xffffffff;
        }
        iVar6 = FUN_000a2170(param_1);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        iVar6 = FUN_0008a254(param_1);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        iVar6 = FUN_0008dc0c(param_1);
        if (iVar6 == 0) {
          if (((*(int *)(iVar10 + 0x178) != 0) || (*(int *)(iVar10 + 0x4c0) != 0)) &&
             (iVar6 = FUN_00089f80(param_1), iVar6 != 0)) {
            return 0xffffffff;
          }
          iVar6 = FUN_000a5f60(param_1);
          if (iVar6 == 0) {
            if ((*(uint *)(iVar10 + 0x4bc) == 0) ||
               (iVar6 = FUN_0009192c(param_1,iVar10 + 0x480,*(uint *)(iVar10 + 0x4bc) & 0xff),
               iVar6 == 0)) {
              if ((*(int *)(iVar10 + 0x5c) == 0) || (iVar6 = FUN_00093354(param_1), iVar6 == 0)) {
                FUN_00091624(param_1);
                if (*(int *)(iVar10 + 0x170) == 0) {
                  iVar6 = FUN_00093188(param_1);
                  if (iVar6 < 0) {
                    return 0xffffffff;
                  }
                  if ((*(int *)(iVar10 + 0x170) == 0) && (*(int *)(iVar10 + 0x5b4) != 0)) {
                    FUN_00020a34(param_1[0x14a],2,"Deauthenticate all stations at BSS start");
                    local_64 = 0xffffffff;
                    local_60 = 0xffff;
                    FUN_00091724(param_1,&local_64,2);
                  }
                }
                if ((param_1[0x153] != 0) && (iVar6 = FUN_000a77c4(), iVar6 < 0)) {
                  return 0xffffffff;
                }
                if (param_1[0x147] == 0) {
                  return 0;
                }
                pcVar9 = *(code **)(param_1[0x147] + 0x4c);
                if (pcVar9 == (code *)0x0) {
                  return 0;
                }
                (*pcVar9)(param_1[0x148],1);
                return 0;
              }
              pcVar8 = "BSS Load initialization failed";
            }
            else {
              pcVar8 = "Failed to initialize QoS Map";
            }
          }
          else {
            pcVar8 = "GAS server initialization failed";
          }
        }
        else {
          pcVar8 = "IEEE 802.1X initialization failed.";
        }
      }
      else {
        pcVar8 = "ACL initialization failed.";
      }
    }
    else {
      pcVar8 = "WPA-PSK setup failed.";
    }
  }
LAB_0008736a:
  FUN_000204c8(5,pcVar8);
  return 0xffffffff;
}
