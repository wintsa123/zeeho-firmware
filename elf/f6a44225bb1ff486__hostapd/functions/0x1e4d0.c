// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、p、FUN_0001e460、FUN_00026694，使用字符串 "%s(hapd=%p (%s), first=%d)"，并访问全局量 LAB_0001e574，根据条件分支处理。
// 名称：FUN_0001e4d0
// 地址：0x1e4d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e4d0(int *param_1,int param_2)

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
  code *pcVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  void *__dest;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 local_8c;
  undefined2 local_88;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [36];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *piStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar10 = param_1[2];
  iVar6 = iVar10;
  iVar16 = param_2;
  FUN_000337a0(2,"%s(hapd=%p (%s), first=%d)","hostapd_setup_bss",param_1,iVar10,param_2);
  bVar11 = *(byte *)(param_1 + 4);
  uVar13 = bVar11 & 1;
  if ((bVar11 & 1) != 0) {
    FUN_000337a0(5,"%s: Interface %s was already started","hostapd_setup_bss",iVar10,iVar6,iVar16);
    return 0xffffffff;
  }
  *(byte *)(param_1 + 4) = bVar11 | 1;
  if (param_2 != 1) {
    uVar12 = (int)param_1 + 0x11;
    iVar6 = FUN_0001e460(iVar10 + 0x2a0);
    if (iVar6 == 0) {
      *(undefined4 *)((int)param_1 + 0x11) = *(undefined4 *)(iVar10 + 0x2a0);
      *(undefined2 *)((int)param_1 + 0x15) = *(undefined2 *)(iVar10 + 0x2a4);
      iVar6 = FUN_00026694(uVar12,**(int **)(*param_1 + 0x28) + 0x11);
      uVar13 = uVar12;
      if (iVar6 == 0) {
        FUN_000337a0(5,"BSS \'%s\' may not have BSSID set to the MAC address of the radio",iVar10);
        return 0xffffffff;
      }
    }
    else if (*(char *)(param_1[1] + 0x144) == '\0') {
      do {
        FUN_00032cdc(uVar12,6);
        piVar15 = (int *)param_1[1];
        uVar14 = 0;
        while( true ) {
          uVar13 = uVar12;
          if ((uint)piVar15[2] <= uVar14) goto LAB_0001e574;
          iVar6 = FUN_00026694(*(int *)(*piVar15 + uVar14 * 4) + 0x2a0,uVar12);
          if (iVar6 == 0) break;
          uVar14 = uVar14 + 1;
        }
      } while( true );
    }
LAB_0001e574:
    param_1[3] = 1;
    iVar6 = 0;
    if (*(char *)(iVar10 + 0x11) != '\0') {
      iVar6 = iVar10 + 0x11;
    }
    iVar6 = FUN_00023528(**(undefined4 **)(*param_1 + 0x28),2,iVar10,uVar13,param_1,param_1 + 0x148,
                         auStack_84,&local_8c,iVar6,param_2 == -1);
    if (iVar6 != 0) {
      FUN_000337a0(5,"Failed to add BSS (BSSID=%02x:%02x:%02x:%02x:%02x:%02x)",
                   *(undefined1 *)((int)param_1 + 0x11),*(undefined1 *)((int)param_1 + 0x12),
                   *(undefined1 *)((int)param_1 + 0x13),(char)param_1[5],
                   *(undefined1 *)((int)param_1 + 0x15),*(undefined1 *)((int)param_1 + 0x16));
      param_1[3] = 0;
      return 0xffffffff;
    }
    if (uVar13 == 0) {
      *(undefined4 *)((int)param_1 + 0x11) = local_8c;
      *(undefined2 *)((int)param_1 + 0x15) = local_88;
    }
  }
  if (*(int *)(iVar10 + 0x294) < 0) {
    *(uint *)(iVar10 + 0x294) = *(uint *)(param_1[1] + 0x120) | *(uint *)(param_1[1] + 0x180);
  }
  FUN_00023656(param_1);
  FUN_000234d0(param_1,0);
  __n = FUN_000234fc(param_1,auStack_74,0x21);
  if ((int)__n < 0) {
    pcVar8 = "Could not read SSID from system";
  }
  else {
    __dest = (void *)(iVar10 + 0xe0);
    bVar11 = *(byte *)(iVar10 + 0x108) & 1;
    if ((*(byte *)(iVar10 + 0x108) & 1) == 0) {
      *(size_t *)(iVar10 + 0x100) = __n;
      memcpy(__dest,auStack_74,__n);
    }
    else if (*(size_t *)(iVar10 + 0x100) == __n) {
      iVar6 = memcmp(__dest,auStack_74,*(size_t *)(iVar10 + 0x100));
      bVar11 = 0;
      if (iVar6 != 0) {
        bVar11 = 1;
      }
    }
    else {
      bVar11 = 1;
    }
    uVar7 = FUN_00034480(__dest,*(undefined4 *)(iVar10 + 0x100));
    *(undefined4 *)(iVar10 + 0x104) = uVar7;
    iVar6 = FUN_0002381e(param_1);
    if (iVar6 == 0) {
      uVar1 = *(undefined1 *)((int)param_1 + 0x15);
      uVar2 = *(undefined1 *)((int)param_1 + 0x16);
      uVar3 = *(undefined1 *)((int)param_1 + 0x11);
      uVar4 = *(undefined1 *)((int)param_1 + 0x12);
      uVar5 = *(undefined1 *)((int)param_1 + 0x13);
      iVar6 = param_1[5];
      uVar7 = FUN_00032f98(__dest,*(undefined4 *)(iVar10 + 0x100));
      FUN_000337a0(2,"Using interface %s with hwaddr %02x:%02x:%02x:%02x:%02x:%02x and ssid \"%s\"",
                   iVar10,uVar3,uVar4,uVar5,(char)iVar6,uVar1,uVar2,uVar7);
    }
    iVar6 = FUN_000271b4(iVar10);
    if (iVar6 == 0) {
      if ((bVar11 == 0) ||
         (iVar6 = FUN_00023512(param_1,__dest,*(undefined4 *)(iVar10 + 0x100)), iVar6 == 0)) {
        if (DAT_000cf808 < 2) {
          *(undefined4 *)(*(int *)(iVar10 + 0x9c) + 0x1c) = 1;
        }
        iVar6 = FUN_0003cb04(param_1);
        param_1[0x14c] = iVar6;
        if (iVar6 == 0) {
          pcVar8 = "RADIUS client initialization failed.";
        }
        else {
          if (*(int *)(iVar10 + 0xb4) != 0) {
            local_4c = *(undefined4 *)(iVar10 + 0xd8);
            local_48 = *(undefined4 *)(iVar10 + 0xdc);
            local_44 = iVar10 + 0xc4;
            local_40 = *(undefined4 *)(iVar10 + 0xb8);
            local_3c = *(undefined4 *)(iVar10 + 0xbc);
            local_38 = *(undefined4 *)(iVar10 + 0xc0);
            local_30 = 0x1f1d5;
            local_2c = 0x1f13d;
            local_50 = *(int *)(iVar10 + 0xb4);
            piStack_34 = param_1;
            iVar6 = FUN_0003d424(&local_50);
            param_1[0x150] = iVar6;
            if (iVar6 == 0) {
              pcVar8 = "RADIUS DAS initialization failed.";
              goto LAB_0001e632;
            }
          }
          iVar6 = FUN_00027aa4(param_1);
          if (iVar6 == 0) {
            iVar6 = FUN_0006d18c(param_1,param_1[0x14a]);
            param_1[0x249] = iVar6;
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_0006b780(param_1);
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00023ee4(param_1);
            if (iVar6 < 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00025d28(param_1);
            if (iVar6 == 0) {
              if (((*(int *)(iVar10 + 0x178) != 0) || (*(int *)(iVar10 + 0x398) != 0)) &&
                 (iVar6 = FUN_00021ad4(param_1), iVar6 != 0)) {
                return 0xffffffff;
              }
              iVar6 = FUN_0003dc02(param_1);
              if (iVar6 == 0) {
                iVar6 = FUN_00083948(param_1);
                if (iVar6 == 0) {
                  if ((*(uint *)(iVar10 + 0x394) == 0) ||
                     (iVar6 = FUN_00023b28(param_1,iVar10 + 0x358,*(uint *)(iVar10 + 0x394) & 0xff),
                     iVar6 == 0)) {
                    if ((*(int *)(iVar10 + 0x5c) == 0) ||
                       (iVar6 = FUN_000311dc(param_1), iVar6 == 0)) {
                      if (*(int *)(iVar10 + 0x39c) != 0) {
                        iVar6 = FUN_00083994(param_1);
                        if (iVar6 != 0) {
                          pcVar8 = "Generic snooping infrastructure initialization failed";
                          goto LAB_0001e632;
                        }
                        iVar6 = FUN_00083d48(param_1);
                        if (iVar6 != 0) {
                          pcVar8 = "DHCP snooping initialization failed";
                          goto LAB_0001e632;
                        }
                        iVar6 = FUN_00083f76(param_1);
                        if (iVar6 != 0) {
                          pcVar8 = "Neighbor Discovery snooping initialization failed";
                          goto LAB_0001e632;
                        }
                      }
                      iVar6 = FUN_0002381e(param_1);
                      if ((iVar6 != 0) || (iVar6 = FUN_0003dd3c(param_1), iVar6 == 0)) {
                        if (*(int *)(iVar10 + 0x170) == 0) {
                          iVar6 = FUN_00031010(param_1);
                          if (iVar6 < 0) {
                            return 0xffffffff;
                          }
                          if ((*(int *)(iVar10 + 0x170) == 0) && (*(int *)(iVar10 + 0x4ec) != 0)) {
                            FUN_000338a0(param_1[0x14a],2,"Deauthenticate all stations at BSS start"
                                        );
                            local_50 = -1;
                            local_4c = CONCAT22(local_4c._2_2_,0xffff);
                            FUN_00023920(param_1,&local_50,2);
                          }
                        }
                        if ((param_1[0x153] != 0) && (iVar6 = FUN_0002aad8(), iVar6 < 0)) {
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
                      pcVar8 = "VLAN initialization failed.";
                    }
                    else {
                      pcVar8 = "BSS Load initialization failed";
                    }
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
                pcVar8 = "Accounting initialization failed.";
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
      }
      else {
        pcVar8 = "Could not set SSID for kernel driver";
      }
    }
    else {
      pcVar8 = "WPA-PSK setup failed.";
    }
  }
LAB_0001e632:
  FUN_000337a0(5,pcVar8);
  return 0xffffffff;
}
