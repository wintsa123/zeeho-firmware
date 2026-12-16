// 功能：实现 wiphy_register：初始化、分配或创建对象并建立所需关联；调用 software_udf、warn_slowpath_null、memcmp、ieee80211_set_bitrate_flags、rtnl_lock，使用字符串 "net/wireless/core.c"，并访问全局量 DAT_00038904，根据条件分支处理。
// 名称：wiphy_register
// 地址：0x10780
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int wiphy_register(int *param_1)

{
  ushort *puVar1;
  code *pcVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  ushort uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  byte *pbVar17;
  undefined1 auStack_54 [8];
  int local_4c;
  undefined4 uStack_48;
  undefined2 local_40;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x10ab6);
    (*pcVar2)();
  }
  puVar9 = (uint *)param_1[0x25];
  if (puVar9 != (uint *)0x0) {
    if ((*puVar9 & 0x18) == 0x10) {
      warn_slowpath_null("net/wireless/core.c",0x25a);
      return -0x16;
    }
    if (((*puVar9 == 0) && (puVar9[1] == 0)) && (puVar9[6] == 0)) {
      warn_slowpath_null("net/wireless/core.c",0x25e);
      return -0x16;
    }
  }
  if ((param_1[0xb] << 3 < 0) &&
     ((*(int *)(param_1[-0x50] + 0x16c) == 0 || (*(int *)(param_1[-0x50] + 0x170) == 0)))) {
    iVar10 = -0x16;
    warn_slowpath_null("net/wireless/core.c",0x263);
  }
  else {
    uVar15 = (uint)*(ushort *)(param_1 + 8);
    if (((int)(uVar15 << 0x13) < 0) &&
       (((iVar10 = param_1[-0x50], *(int *)(iVar10 + 0x174) == 0 || (*(int *)(iVar10 + 0x178) == 0))
        || ((*(int *)(iVar10 + 0x17c) == 0 || (*(int *)(iVar10 + 0x180) == 0)))))) {
      iVar10 = -0x16;
      warn_slowpath_null("net/wireless/core.c",0x268);
    }
    else {
      uVar11 = param_1[10];
      if ((*(ushort *)(param_1 + 8) & 0xe8a1) != 0) {
        uVar11 = uVar11 | 0x40;
        param_1[10] = uVar11;
      }
      if (((int)(uVar11 << 0x18) < 0) && ((uVar11 & 0x1b) != 0)) {
        warn_slowpath_null("net/wireless/core.c",0x27c);
        return -0x16;
      }
      piVar12 = (int *)param_1[0x8b];
      if (((piVar12 == (int *)0x0) || ((*piVar12 != 0 && (piVar12[2] != 0)))) ||
         ((piVar12[4] != 0 && (piVar12[4] <= piVar12[3])))) {
        if ((param_1[0xe] != 0) && (-1 < param_1[9] << 0xe)) {
          warn_slowpath_null("net/wireless/core.c",0x28c);
          return -0x16;
        }
        piVar12 = (int *)param_1[3];
        if (piVar12 != (int *)0x0) {
          if (*(short *)((int)param_1 + 0x1e) == 0) {
            warn_slowpath_null("net/wireless/core.c",0x290);
            return -0x16;
          }
          if ((*param_1 != 0 || (short)param_1[1] != 0) &&
             (iVar10 = memcmp(param_1,piVar12,6), iVar10 != 0)) {
            warn_slowpath_null("net/wireless/core.c",0x293);
            return -0x16;
          }
        }
        if ((*(short *)((int)param_1 + 0x22) == 0) ||
           ((param_1[9] << 0xe < 0 && (*(int *)(param_1[-0x50] + 0x140) != 0)))) {
          if ((param_1[0x91] == 0) || ((param_1[0x91] & 0xfffffff1U) == 0)) {
            if (piVar12 != (int *)0x0) {
              *param_1 = *piVar12;
              *(short *)(param_1 + 1) = (short)piVar12[1];
            }
            uVar11 = uVar15;
            if (uVar15 == 0) {
              warn_slowpath_null("net/wireless/core.c",0x2a9);
              uVar11 = (uint)*(ushort *)(param_1 + 8);
            }
            if ((uVar15 & 0x1ffe) != uVar11) {
              warn_slowpath_null("net/wireless/core.c",0x2ab);
              *(short *)(param_1 + 8) = (short)(uVar15 & 0x1ffe);
            }
            if (0 < param_1[6]) {
              piVar12 = (int *)param_1[5];
              iVar10 = 0;
              do {
                if ((*(ushort *)(piVar12 + 2) < 2) && ((char)piVar12[3] == '\0')) {
                  warn_slowpath_null("net/wireless/core.c",0x20e);
                  return -0x16;
                }
                uVar15 = piVar12[1];
                if (uVar15 == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x212);
                  return -0x16;
                }
                if (10 < uVar15) {
                  warn_slowpath_null("net/wireless/core.c",0x219);
                  return -0x16;
                }
                if (((char)piVar12[3] != '\0') && (uVar15 != 1)) {
                  warn_slowpath_null("net/wireless/core.c",0x21e);
                  return -0x16;
                }
                if (*(byte *)((int)piVar12 + 10) == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x222);
                  return -0x16;
                }
                uVar11 = 0;
                uVar16 = 0;
                uVar15 = 0;
                puVar1 = (ushort *)(*piVar12 + 2);
                uVar8 = *puVar1;
                while( true ) {
                  uVar3 = (uint)*(ushort *)(*piVar12 + uVar15 * 4);
                  if (uVar3 == 0) {
                    warn_slowpath_null("net/wireless/core.c",0x22d);
                    return -0x16;
                  }
                  if ((uVar8 & *(ushort *)(param_1 + 7)) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x231);
                    return -0x16;
                  }
                  if ((uVar8 & 0x400) == 0) {
                    if (((uVar8 & 0x1000) != 0) && (1 < uVar3)) {
                      warn_slowpath_null("net/wireless/core.c",0x23a);
                      return -0x16;
                    }
                  }
                  else if (1 < uVar3) {
                    warn_slowpath_null("net/wireless/core.c",0x235);
                    return -0x16;
                  }
                  uVar11 = uVar11 + uVar3;
                  if ((uVar8 & ~*(ushort *)(param_1 + 8)) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x243);
                    return -0x16;
                  }
                  uVar15 = uVar15 + 1;
                  if (uVar15 == *(byte *)((int)piVar12 + 10)) break;
                  uVar16 = uVar16 | uVar8;
                  uVar8 = puVar1[uVar15 * 2];
                  if ((uVar8 & uVar16) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x229);
                    return -0x16;
                  }
                }
                if (uVar11 < *(ushort *)(piVar12 + 2)) {
                  warn_slowpath_null("net/wireless/core.c",0x248);
                  return -0x16;
                }
                iVar10 = iVar10 + 1;
                piVar12 = piVar12 + 4;
              } while (iVar10 != param_1[6]);
            }
            bVar7 = false;
            uVar15 = 0;
            piVar12 = param_1 + 0x31;
            do {
              piVar5 = (int *)*piVar12;
              if (piVar5 != (int *)0x0) {
                piVar5[2] = uVar15;
                if (piVar5[3] == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x2b9);
                  return -0x16;
                }
                if (uVar15 != 2) {
                  if (piVar5[4] == 0) {
                    warn_slowpath_null("net/wireless/core.c",0x2bf);
                    return -0x16;
                  }
                  if ((((uint)DAT_00038904 & (uVar15 ^ 1) & 1) != 0) &&
                     (*(char *)((int)piVar5 + 0x16) != '\0')) {
                    *(ushort *)(piVar5 + 5) = *(ushort *)(piVar5 + 5) & 0xffbd;
                  }
                }
                if (0x20 < piVar5[4]) {
                  warn_slowpath_null("net/wireless/core.c",0x2d4);
                  return -0x16;
                }
                if (0 < piVar5[3]) {
                  iVar13 = 0;
                  iVar10 = iVar13;
                  do {
                    iVar13 = iVar13 + 1;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x1c) = *(undefined4 *)(*piVar5 + iVar10 + 8)
                    ;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x20) = 0x7fffffff;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x24) =
                         *(undefined4 *)(*piVar5 + iVar10 + 0x10);
                    *(uint *)(*piVar5 + iVar10) = uVar15;
                    iVar10 = iVar10 + 0x34;
                  } while (iVar13 < piVar5[3]);
                }
                bVar7 = true;
              }
              uVar15 = uVar15 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar15 != 3);
            if (bVar7) {
              iVar10 = param_1[0x25];
              if (((iVar10 == 0) || (*(int *)(iVar10 + 4) == 0)) ||
                 ((*(int *)(iVar10 + 0xc) != 0 && (*(int *)(iVar10 + 0xc) <= *(int *)(iVar10 + 8))))
                 ) {
                ieee80211_set_bitrate_flags(param_1);
                param_1[0xb] = param_1[0xb] | 0x80;
                rtnl_lock();
                iVar10 = device_add(param_1 + 0x36);
                if (iVar10 == 0) {
                  wiphy_regulatory_register(param_1);
                  piVar12 = param_1 + -0x4f;
                  *piVar12 = (int)cfg80211_rdev_list;
                  param_1[-0x4e] = (int)&cfg80211_rdev_list;
                  cfg80211_rdev_list[1] = (int)piVar12;
                  iVar13 = param_1[0x41];
                  cfg80211_rdev_list_generation = cfg80211_rdev_list_generation + 1;
                  if (iVar13 == 0) {
                    iVar13 = param_1[0x38];
                  }
                  cfg80211_rdev_list = piVar12;
                  uVar15 = debugfs_create_dir(iVar13,DAT_00038900);
                  param_1[0x85] = uVar15;
                  if (0xfffff000 < uVar15) {
                    param_1[0x85] = 0;
                  }
                  nl80211_notify_wiphy(param_1 + -0x50,3);
                  if (param_1[10] << 0x1f < 0) {
                    local_4c = param_1[-0x42];
                    uStack_48 = 2;
                    local_40 = 0x3939;
                    nl80211_common_reg_change_event(0x24,auStack_54);
                  }
                  if (((*(byte *)(param_1 + 0x2d) != 0) && (uVar15 = param_1[0x2f], uVar15 != 0)) &&
                     (iVar13 = param_1[0x2e], iVar13 != 0)) {
                    uVar11 = 0;
                    uVar3 = 0;
                    pbVar17 = (byte *)(param_1[0x2b] + -1);
                    do {
                      if (uVar3 < *(byte *)(iVar13 + 0xc)) {
                        bVar4 = *(byte *)(*(int *)(iVar13 + 4) + uVar11);
                      }
                      else {
                        bVar4 = 0;
                      }
                      if (1 < uVar15) {
                        uVar6 = 1;
                        iVar14 = iVar13;
                        do {
                          if (*(byte *)(iVar14 + 0x1c) <= uVar3) {
                            bVar4 = 0xff;
                            goto LAB_00010d2a;
                          }
                          piVar12 = (int *)(iVar14 + 0x14);
                          uVar6 = uVar6 + 1;
                          iVar14 = iVar14 + 0x10;
                          bVar4 = bVar4 & *(byte *)(*piVar12 + uVar11);
                        } while (uVar6 != uVar15);
                      }
                      bVar4 = ~bVar4;
LAB_00010d2a:
                      pbVar17 = pbVar17 + 1;
                      if ((*pbVar17 & bVar4) != 0) {
                        warn_slowpath_null("net/wireless/core.c",0x32f);
                        break;
                      }
                      uVar11 = uVar11 + 1;
                      uVar3 = uVar11 & 0xff;
                    } while (uVar3 < *(byte *)(param_1 + 0x2d));
                  }
                  *(undefined1 *)(param_1 + 0x84) = 1;
                  rtnl_unlock();
                  if (param_1[-0x4a] != -0x13) {
                    param_1[-0x4a] = 0;
                    iVar10 = -0x16;
                    wiphy_unregister(param_1);
                  }
                }
                else {
                  rtnl_unlock();
                }
              }
              else {
                iVar10 = -0x16;
                warn_slowpath_null("net/wireless/core.c",0x2e9);
              }
            }
            else {
              iVar10 = -0x16;
              warn_slowpath_null("net/wireless/core.c",0x2e4);
            }
          }
          else {
            iVar10 = -0x16;
            warn_slowpath_null("net/wireless/core.c",0x2a1);
          }
        }
        else {
          iVar10 = -0x16;
          warn_slowpath_null("net/wireless/core.c",0x299);
        }
      }
      else {
        iVar10 = -0x16;
        warn_slowpath_null("net/wireless/core.c",0x284);
      }
    }
  }
  return iVar10;
}
