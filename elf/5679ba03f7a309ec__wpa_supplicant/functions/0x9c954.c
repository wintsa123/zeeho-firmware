// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000c4c52、FUN_0009c8d0、FUN_000c4a28，使用字符串 "ACS was disabled on your build, rebuild hosta…"，并访问全局量 LAB_0009c9ba，根据条件分支处理。
// 名称：FUN_0009c954
// 地址：0x9c954
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_0009c954(int param_1)

{
  byte bVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte local_30 [4];
  int local_2c;

  iVar9 = *(int *)(param_1 + 0x474);
  if (iVar9 == 0) {
    pcVar5 = "ACS was disabled on your build, rebuild hostapd with CONFIG_ACS=y or set channel";
  }
  else {
    if ((*(int *)(param_1 + 0x464) == 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0x40) == 4)) {
      if (iVar9 < 4000) {
        iVar9 = 1;
      }
      else if (iVar9 < 0xc351) {
        iVar9 = 2;
      }
      else {
        iVar9 = 3;
      }
      for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x460); iVar6 = iVar6 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x45c) + iVar6 * 0x19c) == iVar9) {
          *(int *)(param_1 + 0x464) = *(int *)(param_1 + 0x45c) + iVar6 * 0x19c;
          *(int *)(*(int *)(param_1 + 0xc) + 0x40) = iVar9;
          goto LAB_0009c9ba;
        }
      }
      FUN_000204c8(5,"ACS: Cannot decide mode");
    }
LAB_0009c9ba:
    if (*(undefined4 **)(param_1 + 0x464) == (undefined4 *)0x0) {
      return 1;
    }
    iVar9 = FUN_000c4c52(**(undefined4 **)(param_1 + 0x464),*(undefined4 *)(param_1 + 0x474),0,
                         *(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460));
    if (iVar9 == 0) {
      pcVar5 = "Primary frequency not present";
    }
    else {
      iVar6 = FUN_0009c8d0(param_1,*(undefined4 *)(iVar9 + 4),1);
      if (iVar6 != 0) {
        if (*(int *)(*(int *)(param_1 + 0xc) + 0x1c) != 0) {
          if (*(undefined4 **)(param_1 + 0x464) == (undefined4 *)0x0) {
            return 1;
          }
          psVar3 = (short *)FUN_000c4c52(**(undefined4 **)(param_1 + 0x464),
                                         *(undefined4 *)(param_1 + 0x474),0,
                                         *(undefined4 *)(param_1 + 0x45c),
                                         *(undefined4 *)(param_1 + 0x460));
          if (psVar3 == (short *)0x0) {
            return 1;
          }
          FUN_000c4a28(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c),
                       *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x20),(int)*psVar3,local_30);
          bVar1 = local_30[0] >> ((int)*psVar3 - 1U & 0xff);
          if ((bVar1 & 1) == 0) {
            return 1;
          }
          uVar10 = 0;
          iVar6 = 0;
          uVar11 = 0;
          uVar12 = 0;
          do {
            bVar2 = local_30[0] >> (uVar11 & 0xff);
            uVar11 = uVar11 + 1;
            uVar8 = bVar2 & 1;
            if ((bVar2 & 1) != 0) {
              iVar6 = iVar6 + 1;
              uVar8 = uVar12 + 1;
              if (4 < iVar6) {
                return 1;
              }
              iVar4 = FUN_0009c8d0(param_1,uVar11 * 0x870 + 0xdb60,1);
              if (iVar4 == 0) {
                return 1;
              }
              if ((int)uVar10 < (int)uVar8) {
                uVar10 = uVar8;
              }
            }
            uVar12 = uVar8;
          } while (uVar11 != 6);
          if (local_2c == 4) {
            if (uVar10 == 0) {
              return 1;
            }
          }
          else {
            if (local_2c != 5) {
              return bVar1 & 1;
            }
            if ((int)uVar10 < 2) {
              return 1;
            }
          }
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x124);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_0009c8d0(param_1,iVar6 * 0x14 + *(int *)(param_1 + 0x474),0);
        if (iVar6 != 0) {
          iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x124);
          if (iVar6 == 1) {
            uVar10 = *(uint *)(iVar9 + 0xc) & 4;
          }
          else {
            if (iVar6 != -1) goto LAB_0009ca30;
            uVar10 = *(uint *)(iVar9 + 0xc) & 8;
          }
          if (uVar10 != 0) {
            return 0;
          }
        }
LAB_0009ca30:
        if (*(char *)(*(int *)(param_1 + 0xc) + 0x143) == '\0') {
          return 1;
        }
        iVar6 = FUN_0009c8d0(param_1,*(int *)(param_1 + 0x474) + 0x14,0);
        if ((iVar6 == 0) || (-1 < *(int *)(iVar9 + 0xc) << 0x1d)) {
          iVar6 = FUN_0009c8d0(param_1,*(int *)(param_1 + 0x474) + -0x14,0);
          if (iVar6 == 0) {
            return 1;
          }
          if (-1 < *(int *)(iVar9 + 0xc) << 0x1c) {
            return 1;
          }
          iVar9 = *(int *)(param_1 + 0xc);
          uVar7 = 0xffffffff;
        }
        else {
          iVar9 = *(int *)(param_1 + 0xc);
          uVar7 = 1;
        }
        *(undefined4 *)(iVar9 + 0x124) = uVar7;
        return 0;
      }
      pcVar5 = "Primary frequency not allowed";
    }
  }
  FUN_000204c8(5,pcVar5);
  return 1;
}
