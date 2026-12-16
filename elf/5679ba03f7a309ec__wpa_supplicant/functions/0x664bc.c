// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000643e4、FUN_00025c68、icon、FUN_00062e5c，使用字符串 "ANQP: Response callback dst=%02x:%02x:%02x:%0…"，并访问全局量 LAB_00065cf0，根据条件分支处理。
// 名称：FUN_000664bc
// 地址：0x664bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000664bc(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,ushort param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint uStack_28;

  local_34 = (uint)(byte)param_2[5];
  local_38 = (uint)(byte)param_2[4];
  local_30 = param_3;
  local_2c = param_4;
  uStack_28 = (uint)param_7;
  FUN_000204c8(2,
               "ANQP: Response callback dst=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u result=%d status_code=%u"
               ,*param_2,param_2[1],param_2[2],param_2[3]);
  local_38 = (uint)param_7;
  FUN_000643e4(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_000204c8(2,
               "Interworking: next_anqp_fetch - fetch_anqp_in_progress=%d fetch_osu_icon_in_progress=%d"
               ,*(byte *)(param_1 + 0xd18) & 1,*(byte *)(param_1 + 0xd19) & 1);
  iVar2 = FUN_00025c68();
  if ((iVar2 != 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xd18) << 0x1f))) {
    FUN_000204c8(2,"Interworking: Stop next-ANQP-fetch");
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd19) << 0x1f) < 0) {
    FUN_000204c8(2,"Interworking: Next icon (in progress)");
    FUN_00062e5c(param_1);
    return;
  }
  iVar2 = param_1 + 0x178;
  for (piVar16 = *(int **)(param_1 + 0x178); piVar16 != (int *)iVar2; piVar16 = (int *)*piVar16) {
    if (((int)((uint)*(ushort *)((int)piVar16 + 0x56) << 0x1f) < 0) &&
       (iVar3 = FUN_0001f690(piVar16,0x1f), iVar3 != 0)) {
      iVar3 = FUN_000cdecc(param_1,piVar16 + 8);
      if (iVar3 == 0) {
        iVar3 = FUN_000cdf02(param_1,piVar16 + 0xb,piVar16[0x13]);
        if ((iVar3 == 0) && (-1 < piVar16[7] << 0x19)) {
          if (piVar16[0x20] == 0) {
            if ((*(char *)((int)piVar16 + 0x2a) != '\0' ||
                (*(char *)((int)piVar16 + 0x29) != '\0' ||
                (*(char *)(piVar16 + 10) != '\0' ||
                (*(char *)((int)piVar16 + 0x27) != '\0' || *(char *)((int)piVar16 + 0x26) != '\0')))
                ) || *(char *)((int)piVar16 + 0x2b) != '\0') {
              for (piVar14 = *(int **)(param_1 + 0x178); piVar18 = (int *)0x0,
                  (int *)iVar2 != piVar14; piVar14 = (int *)*piVar14) {
                if ((((piVar16 != piVar14) && (iVar3 = piVar14[0x20], iVar3 != 0)) &&
                    ((*(int *)(iVar3 + 0x10) != 0 ||
                     (((*(int *)(iVar3 + 0x18) != 0 || (*(int *)(iVar3 + 0x1c) != 0)) ||
                      (*(int *)(iVar3 + 0x20) != 0)))))) &&
                   (((piVar14[7] << 0x19 < 0 &&
                     (iVar3 = memcmp((void *)((int)piVar16 + 0x26),(void *)((int)piVar14 + 0x26),6),
                     iVar3 == 0)) &&
                    ((piVar16[0x13] == piVar14[0x13] &&
                     (iVar3 = memcmp(piVar16 + 0xb,piVar14 + 0xb,piVar16[0x13]), iVar3 == 0)))))) {
                  FUN_00020a34(param_1,2,
                               "Interworking: Share ANQP data with already fetched BSSID %02x:%02x:%02x:%02x:%02x:%02x and %02x:%02x:%02x:%02x:%02x:%02x"
                               ,*(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),
                               *(undefined1 *)((int)piVar14 + 0x22),
                               *(undefined1 *)((int)piVar14 + 0x23),*(undefined1 *)(piVar14 + 9),
                               *(undefined1 *)((int)piVar14 + 0x25),*(undefined1 *)(piVar16 + 8),
                               *(undefined1 *)((int)piVar16 + 0x21),
                               *(undefined1 *)((int)piVar16 + 0x22),
                               *(undefined1 *)((int)piVar16 + 0x23),*(undefined1 *)(piVar16 + 9),
                               *(undefined1 *)((int)piVar16 + 0x25));
                  piVar18 = (int *)piVar14[0x20];
                  *piVar18 = *piVar18 + 1;
                  break;
                }
              }
              piVar16[0x20] = (int)piVar18;
              if (piVar18 != (int *)0x0) goto LAB_00065cf0;
            }
            iVar3 = FUN_0001e4d8();
            piVar16[0x20] = iVar3;
            if (iVar3 == 0) break;
          }
          piVar16[7] = piVar16[7] | 0x40;
          FUN_00020a34(param_1,3,
                       "Starting ANQP fetch for %02x:%02x:%02x:%02x:%02x:%02x (HESSID %02x:%02x:%02x:%02x:%02x:%02x)"
                       ,*(undefined1 *)(piVar16 + 8),*(undefined1 *)((int)piVar16 + 0x21),
                       *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                       *(undefined1 *)(piVar16 + 9),*(undefined1 *)((int)piVar16 + 0x25),
                       *(undefined1 *)((int)piVar16 + 0x26),*(undefined1 *)((int)piVar16 + 0x27),
                       *(undefined1 *)(piVar16 + 10),*(undefined1 *)((int)piVar16 + 0x29),
                       *(undefined1 *)((int)piVar16 + 0x2a),*(undefined1 *)((int)piVar16 + 0x2b));
          iVar2 = (uint)*(byte *)(param_1 + 0xd18) << 0x1a;
          FUN_00020a34(param_1,2,"Interworking: ANQP Query Request to %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(piVar16 + 8),*(undefined1 *)((int)piVar16 + 0x21),
                       *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                       *(undefined1 *)(piVar16 + 9),*(undefined1 *)((int)piVar16 + 0x25));
          *(int **)(param_1 + 0xd1c) = piVar16;
          local_38 = CONCAT22(local_38._2_2_,0x101);
          if (iVar2 < 0) {
            local_38 = 0x1020101;
            local_34 = CONCAT22(local_34._2_2_,0x104);
            iVar3 = 3;
            goto LAB_00065d32;
          }
          puVar13 = *(undefined4 **)(*(int *)(param_1 + 0xcc) + 0xc);
          goto LAB_00065dc0;
        }
      }
    }
LAB_00065cf0:
  }
  bVar1 = *(byte *)(param_1 + 0xd18);
  piVar16 = (int *)(bVar1 & 0x40);
  if ((bVar1 & 0x40) != 0) {
    if (((*(int *)(param_1 + 0xd40) == 0) && ((int)((uint)bVar1 << 0x18) < 0)) &&
       (*(uint *)(param_1 + 0xd3c) < 3)) {
      FUN_000204c8(2,"HS 2.0: No OSU providers seen - try to scan again");
      FUN_00063708(param_1);
      return;
    }
    FUN_000204c8(2,"Interworking: Next icon");
    FUN_00063162(param_1);
    return;
  }
  FUN_00020a34(param_1,3,"ANQP fetch completed");
  bVar1 = *(byte *)(param_1 + 0xd18);
  uVar7 = bVar1 & 0xfffffffe;
  *(char *)(param_1 + 0xd18) = (char)uVar7;
  if (-1 < (int)(uVar7 << 0x1e)) {
    return;
  }
  *(byte *)(param_1 + 0xd18) = bVar1 & 0xfc;
  FUN_000204c8(2,"Interworking: Select network (auto_select=%d)",(bVar1 & 4) >> 2);
  uVar7 = (uint)piVar16;
  uVar19 = (uint)piVar16;
  uVar12 = (uint)piVar16;
  local_58 = (uint)piVar16;
  local_54 = (uint)piVar16;
  local_50 = (uint)piVar16;
  local_4c = (uint)piVar16;
  local_48 = (uint)piVar16;
  for (piVar14 = *(int **)(param_1 + 0x178); (int *)iVar2 != piVar14; piVar14 = (int *)*piVar14) {
    local_38 = 0;
    uVar8 = FUN_0006584c(param_1,piVar14,0,&local_38);
    if ((uVar8 != 0) || (uVar8 = FUN_0006584c(param_1,piVar14,1,&local_38), uVar8 != 0)) {
      iVar3 = FUN_0001eb52(piVar14,0x30);
      if (iVar3 == 0) {
        FUN_00020a34(param_1,2,
                     "Interworking: Credential match with %02x:%02x:%02x:%02x:%02x:%02x but network does not use RSN"
                     ,*(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),
                     *(undefined1 *)((int)piVar14 + 0x22),*(undefined1 *)((int)piVar14 + 0x23),
                     *(undefined1 *)(piVar14 + 9),*(undefined1 *)((int)piVar14 + 0x25));
      }
      else {
        if (local_38 == 0) {
          local_4c = local_4c + 1;
        }
        if (((piVar14[0x20] == 0) || (*(int *)(piVar14[0x20] + 0x20) == 0)) ||
           (piVar18 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc), piVar18 == (int *)0x0)) {
          local_5c = -1;
LAB_00066142:
          pcVar15 = "unknown";
        }
        else {
          do {
            local_5c = FUN_00064d0c(param_1,piVar18);
            if (local_5c != 0) {
              if (local_5c < 1) goto LAB_00066142;
              pcVar15 = "home";
              goto LAB_00066088;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
          pcVar15 = "roaming";
        }
LAB_00066088:
        iVar3 = FUN_00064d60(param_1,uVar8,piVar14);
        iVar17 = FUN_00064e34(param_1,uVar8,piVar14);
        iVar4 = FUN_00064e7e(param_1,uVar8,piVar14);
        FUN_0001e342(param_1,piVar14,uVar8,local_38,pcVar15,iVar3,iVar17,iVar4);
        if ((local_38 == 0) &&
           (((int)((uint)*(byte *)(param_1 + 0xd18) << 0x1d) < 0 ||
            ((*(int *)(*(int *)(param_1 + 0xcc) + 600) != 0 &&
             ((int)((uint)*(byte *)(param_1 + 0xd18) << 0x1c) < 0)))))) {
          if ((iVar3 == 0 && iVar17 == 0) && iVar4 == 0) {
            if ((uVar19 == 0) || (iVar3 = FUN_00064292(uVar8,uVar19), 0 < iVar3)) {
              FUN_000204c8(2,"Interworking: Mark as selected");
              uVar19 = uVar8;
              local_58 = (uint)piVar14;
            }
            if ((0 < local_5c) && ((uVar7 == 0 || (iVar3 = FUN_00064292(uVar8,uVar7), 0 < iVar3))))
            {
              FUN_000204c8(2,"Interworking: Mark as selected_home");
              uVar7 = uVar8;
              local_50 = (uint)piVar14;
            }
          }
          else {
            if ((local_54 == 0) || (iVar3 = FUN_00064292(uVar8,local_54), 0 < iVar3)) {
              FUN_000204c8(2,"Interworking: Mark as selected2");
              piVar16 = piVar14;
              local_54 = uVar8;
            }
            if ((0 < local_5c) && ((uVar12 == 0 || (iVar3 = FUN_00064292(uVar8,uVar12), 0 < iVar3)))
               ) {
              FUN_000204c8(2,"Interworking: Mark as selected2_home");
              uVar12 = uVar8;
              local_48 = (uint)piVar14;
            }
          }
        }
      }
    }
  }
  if (local_50 == 0) {
LAB_0006618e:
    if (local_58 == 0) {
      if (local_48 == 0) {
        if (piVar16 != (int *)0x0) {
          FUN_000204c8(2,
                       "Interworking: Use visited BSS with BW limit mismatch since no other network could be selected"
                      );
          uVar19 = local_54;
        }
      }
      else {
        FUN_000204c8(2,
                     "Interworking: Use home BSS with BW limit mismatch since no other network could be selected"
                    );
        piVar16 = (int *)local_48;
        uVar19 = uVar12;
      }
      goto LAB_00065bfa;
    }
  }
  else if (local_58 != local_50) {
    if ((uVar7 != 0) && ((uVar19 == 0 || (iVar3 = FUN_00064292(uVar7,uVar19), -1 < iVar3)))) {
      FUN_000204c8(2,"Interworking: Overrode selected with selected_home");
      piVar16 = (int *)local_50;
      uVar19 = uVar7;
      goto LAB_00065bfa;
    }
    goto LAB_0006618e;
  }
  piVar16 = (int *)local_58;
LAB_00065bfa:
  if (local_4c == 0) {
    for (piVar14 = *(int **)(param_1 + 0x178); (int *)iVar2 != piVar14; piVar14 = (int *)*piVar14) {
      for (piVar18 = (int *)**(int **)(param_1 + 0xcc); piVar18 != (int *)0x0;
          piVar18 = (int *)*piVar18) {
        iVar3 = FUN_000cbd4c(param_1,piVar18);
        if ((((iVar3 == 0) && (piVar18[0x8c] == 0)) && (piVar18[5] == piVar14[0x13])) &&
           (iVar3 = memcmp((void *)piVar18[4],piVar14 + 0xb,piVar18[5]), iVar3 == 0)) {
          FUN_00020a34(param_1,2,
                       "Interworking: Possible BSS match for enabled network configurations");
          if ((int)((uint)*(byte *)(param_1 + 0xd18) << 0x1d) < 0) {
            FUN_00063f1c(param_1);
            return;
          }
          goto LAB_00065c0e;
        }
      }
    }
LAB_00065c0e:
    bVar1 = *(byte *)(param_1 + 0xd18);
    if ((bVar1 & 8) != 0) {
      FUN_00020a34(param_1,2,"Interworking: Continue scanning after ANQP fetch");
      FUN_000d5814(param_1,*(undefined4 *)(param_1 + 0x264),0);
      return;
    }
    FUN_00020a34(param_1,3,"INTERWORKING-NO-MATCH No network with matching credentials found");
    if (*(int *)(param_1 + 0x1c0) == 3) {
      FUN_000ccbc0(param_1,bVar1 & 8);
    }
  }
  FUN_0001e3e4(param_1);
  if (piVar16 != (int *)0x0) {
    FUN_000204c8(2,"Interworking: Selected %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)((int)piVar16 + 0x20),*(undefined1 *)((int)piVar16 + 0x21),
                 *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                 *(undefined1 *)((int)piVar16 + 0x24),*(undefined1 *)((int)piVar16 + 0x25));
    uVar7 = FUN_000658f8(param_1,uVar19,piVar16);
    uVar5 = *(undefined4 *)(uVar19 + 4);
    uVar12 = (uint)*(byte *)((int)piVar16 + 0x25);
    FUN_000204c8(2,
                 "Interworking: roaming_prio=%u for selected BSS %02x:%02x:%02x:%02x:%02x:%02x (cred=%d)"
                 ,uVar7,*(undefined1 *)((int)piVar16 + 0x20),*(undefined1 *)((int)piVar16 + 0x21),
                 *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                 *(undefined1 *)((int)piVar16 + 0x24),uVar12,uVar5);
    for (piVar14 = *(int **)(param_1 + 0x178); (int *)iVar2 != piVar14; piVar14 = (int *)*piVar14) {
      if (((piVar16 != piVar14) &&
          ((iVar3 = FUN_0006584c(param_1,piVar14,0), iVar3 != 0 ||
           (iVar3 = FUN_0006584c(param_1,piVar14,1,0), iVar3 != 0)))) &&
         (iVar17 = FUN_0001eb52(piVar14,0x30), iVar17 != 0)) {
        uVar8 = FUN_000658f8(param_1,iVar3,piVar14);
        uVar5 = *(undefined4 *)(iVar3 + 4);
        uVar12 = (uint)*(byte *)((int)piVar14 + 0x25);
        FUN_000204c8(2,
                     "Interworking: roaming_prio=%u for BSS %02x:%02x:%02x:%02x:%02x:%02x (cred=%d)"
                     ,uVar8,*(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),
                     *(undefined1 *)((int)piVar14 + 0x22),*(undefined1 *)((int)piVar14 + 0x23),
                     *(undefined1 *)(piVar14 + 9),uVar12,uVar5);
        if (uVar8 < uVar7) {
          iVar17 = FUN_00064d60(param_1,uVar19,piVar16);
          iVar4 = FUN_00064e34(param_1,uVar19,piVar16);
          iVar9 = FUN_00064e7e(param_1,uVar19,piVar16);
          iVar10 = FUN_00064d60(param_1,iVar3,piVar14);
          iVar11 = FUN_00064e34(param_1,iVar3,piVar14);
          iVar3 = FUN_00064e7e(param_1,iVar3,piVar14);
          FUN_000204c8(2,"Interworking: old: %d %d %d  new: %d %d %d",iVar17,iVar4,iVar9,iVar10,
                       iVar11,iVar3);
          if ((iVar9 != 0 || (iVar17 != 0 || iVar4 != 0)) ||
             ((iVar10 == 0 && iVar11 == 0) && iVar3 == 0)) {
            FUN_000204c8(2,
                         "Interworking: Better roaming partner %02x:%02x:%02x:%02x:%02x:%02x selected"
                         ,*(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),
                         *(undefined1 *)((int)piVar14 + 0x22),*(undefined1 *)((int)piVar14 + 0x23),
                         *(undefined1 *)(piVar14 + 9),*(undefined1 *)((int)piVar14 + 0x25));
            piVar16 = piVar14;
            uVar7 = uVar8;
          }
        }
      }
    }
    FUN_000204c8(2,
                 "Interworking: Selected %02x:%02x:%02x:%02x:%02x:%02x (after best roaming partner selection)"
                 ,*(undefined1 *)((int)piVar16 + 0x20),*(undefined1 *)((int)piVar16 + 0x21),
                 *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                 *(undefined1 *)((int)piVar16 + 0x24),*(undefined1 *)((int)piVar16 + 0x25),uVar12,
                 uVar5);
    FUN_00020a34(param_1,3,"INTERWORKING-SELECTED %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)((int)piVar16 + 0x20),*(undefined1 *)((int)piVar16 + 0x21),
                 *(undefined1 *)((int)piVar16 + 0x22),*(undefined1 *)((int)piVar16 + 0x23),
                 *(undefined1 *)((int)piVar16 + 0x24),*(undefined1 *)((int)piVar16 + 0x25));
    FUN_00065210(param_1,piVar16,0);
    return;
  }
  if (*(int *)(param_1 + 0x1c0) == 3) {
    FUN_000ccbc0(param_1,0);
    return;
  }
  return;
LAB_00065dc0:
  if (puVar13 != (undefined4 *)0x0) {
    if (((puVar13[0x1b] == 0) && (puVar13[0x20] == 0)) && (puVar13[0xcc] == 0))
    goto code_r0x00065dbe;
    iVar3 = FUN_0001eb52(piVar16,0x6f);
    if (((iVar3 != 0) && (*(char *)(iVar3 + 1) != '\0')) && (*(char *)(iVar3 + 2) != '\0')) {
      iVar3 = 1;
LAB_00065d32:
      iVar17 = iVar3 + 1;
      *(undefined2 *)((int)&local_38 + iVar3 * 2) = 0x105;
      if (-1 < iVar2) goto LAB_00065dc6;
      *(undefined2 *)((int)&local_38 + iVar17 * 2) = 0x106;
      iVar17 = iVar3 + 2;
      goto LAB_00065d58;
    }
  }
  goto LAB_00065dc4;
code_r0x00065dbe:
  puVar13 = (undefined4 *)*puVar13;
  goto LAB_00065dc0;
LAB_00065d58:
  iVar3 = iVar17 + 1;
  *(undefined2 *)((int)&local_38 + iVar17 * 2) = 0x107;
  if (-1 < iVar2) goto LAB_00065dd0;
LAB_00065d70:
  iVar17 = iVar3 + 1;
  *(undefined2 *)((int)&local_38 + iVar3 * 2) = 0x108;
  FUN_000d063c(param_1,0);
  if (-1 < iVar2) goto LAB_00065dda;
LAB_00065d90:
  iVar3 = iVar17 * 2;
  iVar17 = iVar17 + 1;
  *(undefined2 *)((int)&local_38 + iVar3) = 0x10c;
  goto LAB_00065de4;
LAB_00065dc4:
  iVar17 = 1;
LAB_00065dc6:
  for (piVar14 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc); iVar3 = iVar17, piVar14 != (int *)0x0;
      piVar14 = (int *)*piVar14) {
    if (((piVar14[4] == 0) && (piVar14[0xd] == 0)) && ((piVar14[0xcd] == 0 || (piVar14[5] != 0))))
    goto LAB_00065d58;
  }
LAB_00065dd0:
  for (piVar14 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc); iVar17 = iVar3, piVar14 != (int *)0x0;
      piVar14 = (int *)*piVar14) {
    if ((piVar14[4] != 0) || (piVar14[0xd] != 0)) goto LAB_00065d70;
  }
LAB_00065dda:
  for (piVar14 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc); piVar14 != (int *)0x0;
      piVar14 = (int *)*piVar14) {
    if ((((piVar14[0x15] != 0) || (piVar14[4] != 0)) || (piVar14[0xd] != 0)) || (piVar14[0xd2] != 0)
       ) goto LAB_00065d90;
  }
LAB_00065de4:
  FUN_00020888(2,"Interworking: ANQP Query info",&local_38,iVar17 << 1);
  iVar4 = FUN_0001eba0(piVar16,0x506f9a10);
  iVar3 = 0;
  if (iVar4 == 0) goto LAB_00065f20;
  iVar3 = FUN_00020e90(100);
  if (iVar3 == 0) {
    return;
  }
  uVar5 = FUN_000c67fe(iVar3,0xdddd);
  puVar6 = (undefined1 *)FUN_00020f7a(iVar3,3);
  *puVar6 = 0x50;
  puVar6[1] = 0x6f;
  puVar6[2] = 0x9a;
  FUN_00063f82(iVar3,0x11);
  FUN_00063f82(iVar3,1);
  FUN_00063f82(iVar3,0);
  FUN_00063f82(iVar3,2);
  if (iVar2 < 0) {
    FUN_00063f82(iVar3,3);
LAB_00065e5c:
    FUN_00063f82(iVar3,4);
    if (-1 < iVar2) goto LAB_00065f10;
LAB_00065e6a:
    FUN_00063f82(iVar3,5);
    if (iVar2 < 0) {
      FUN_00063f82(iVar3,7);
      FUN_00063f82(iVar3,8);
      FUN_00063f82(iVar3,0xd);
    }
  }
  else {
    for (puVar13 = *(undefined4 **)(*(int *)(param_1 + 0xcc) + 0xc); puVar13 != (undefined4 *)0x0;
        puVar13 = (undefined4 *)*puVar13) {
      if (((puVar13[0xd7] != 0) || (puVar13[0xd8] != 0)) ||
         ((puVar13[0xd9] != 0 || (puVar13[0xda] != 0)))) goto LAB_00065e5c;
    }
LAB_00065f10:
    for (piVar14 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc); piVar14 != (int *)0x0;
        piVar14 = (int *)*piVar14) {
      if (piVar14[0xdc] != 0) goto LAB_00065e6a;
    }
  }
  FUN_000c6812(iVar3,uVar5);
LAB_00065f20:
  iVar2 = FUN_00063fbe(&local_38,iVar17,iVar3);
  FUN_00020f40(iVar3);
  if (iVar2 != 0) {
    iVar3 = FUN_000c7380(*(undefined4 *)(param_1 + 0xd10),piVar16 + 8,piVar16[0x14],0,0,iVar2,
                         0x664bd,param_1);
    if (iVar3 < 0) {
      FUN_00020a34(param_1,2,"ANQP: Failed to send Query Request");
      FUN_00020f40(iVar2);
      FUN_000256e6(0,0,&LAB_000664b8_1,param_1,0);
    }
    else {
      FUN_00020a34(param_1,2,"ANQP: Query started with dialog token %u");
    }
  }
  return;
}
