// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030320、FUN_00027848、FUN_000338a0、FUN_00034542、FUN_000337a0，使用字符串 "Ignore Probe Request frame from %02x:%02x:%02…"，并访问全局量 LAB_00030774，根据条件分支处理。
// 名称：FUN_00030462
// 地址：0x30462
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00030462(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  undefined2 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined2 *puVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  size_t __n;
  bool bVar24;
  double dVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined4 local_26c;
  undefined2 local_268 [2];
  undefined1 auStack_264 [156];
  void *local_1c8;
  int local_1c4;
  char *local_1c0;
  byte *local_154;
  int local_140;
  int *local_c8;
  byte local_b4;
  char local_a0;
  byte local_9c;
  byte local_82;

  iVar17 = *(int *)(param_1[1] + 0x194);
  if (((iVar17 != 0) && (param_4 != 0)) && (param_4 < iVar17)) {
    return;
  }
  if (param_3 < 0x18) {
    return;
  }
  iVar17 = param_2 + 10;
  if (*(int *)(param_1[1] + 0x6c) != 0) {
    FUN_00030320(*param_1,iVar17,param_4);
  }
  iVar7 = FUN_00027848(param_1,iVar17,param_2,param_3,auStack_264,1);
  if (iVar7 == 0) {
    FUN_000338a0(param_1[0x14a],2,
                 "Ignore Probe Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject ",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    return;
  }
  for (uVar20 = 0; (iVar7 = param_1[0x16b], iVar7 != 0 && (uVar20 < (uint)param_1[0x16c]));
      uVar20 = uVar20 + 1) {
    iVar7 = (**(code **)(iVar7 + uVar20 * 8))
                      (*(undefined4 *)(iVar7 + uVar20 * 8 + 4),iVar17,param_2 + 4,param_2 + 0x10,
                       param_2 + 0x18,param_3 - 0x18,param_4);
    if (0 < iVar7) {
      return;
    }
  }
  if (*(char *)(param_1[2] + 0x51c) == '\0') {
    return;
  }
  iVar8 = FUN_00034542(param_2 + 0x18,param_3 - 0x18,&local_1c8,0);
  iVar7 = local_140;
  pvVar11 = local_1c8;
  if (iVar8 == -1) {
    uVar29 = *(undefined1 *)(param_2 + 0xf);
    pcVar13 = "Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar28 = *(undefined1 *)(param_2 + 0xe);
    uVar27 = *(undefined1 *)(param_2 + 0xd);
    uVar26 = *(undefined1 *)(param_2 + 0xc);
    uVar19 = *(undefined1 *)(param_2 + 0xb);
    uVar16 = *(undefined1 *)(param_2 + 10);
  }
  else {
    if ((local_1c8 != (void *)0x0) && (local_1c4 != 0)) {
      if ((local_1c0 != (char *)0x0) &&
         (((*(uint **)(*param_1 + 0x464) != (uint *)0x0 && (**(uint **)(*param_1 + 0x464) < 2)) &&
          (*(char *)(param_1[1] + 0x19) != *local_1c0)))) {
        FUN_000337a0(2,"Ignore Probe Request due to DS Params mismatch: chan=%u != ds.chan=%u");
        return;
      }
      iVar8 = param_1[2];
      uVar20 = (uint)local_b4;
      if ((*(int *)(iVar8 + 0x28c) == 0) || ((local_9c != 0 || local_b4 != 0) || local_82 != 0)) {
        __n = *(size_t *)(iVar8 + 0x100);
        bVar24 = uVar20 == 0;
        if ((uVar20 == __n) &&
           (iVar10 = memcmp(local_1c8,(void *)(iVar8 + 0xe0),uVar20), iVar10 == 0)) {
LAB_00030774:
          iVar7 = 1;
        }
        else {
          if (iVar7 != 0) {
            iVar10 = iVar7 + (uint)local_9c;
            for (; (iVar18 = iVar10 - iVar7, 1 < iVar18 &&
                   (uVar21 = (uint)*(byte *)(iVar7 + 1), (int)(uVar21 + 1) < iVar18));
                iVar7 = iVar7 + uVar21 + 2) {
              if (uVar21 == 0) {
                bVar24 = true;
              }
              if ((__n == uVar21) &&
                 (iVar18 = memcmp((void *)(iVar7 + 2),(void *)(iVar8 + 0xe0),__n), iVar18 == 0))
              goto LAB_00030774;
            }
          }
          piVar23 = local_c8;
          if (local_c8 != (int *)0x0) {
            for (; 3 < (int)((int)local_c8 + ((uint)local_82 - (int)piVar23)); piVar23 = piVar23 + 1
                ) {
              if (*(int *)(iVar8 + 0x104) == *piVar23) goto LAB_00030774;
            }
          }
          if (!bVar24) {
            piVar23 = (int *)*param_1;
            if (((*piVar23 != 0) && (1 < *(uint *)(*piVar23 + 0x18))) &&
               (iVar7 = FUN_00035c08(*(undefined1 *)(param_1[1] + 0x18)), iVar7 == 0)) {
              for (uVar21 = 0; uVar21 < *(uint *)(*piVar23 + 0x18); uVar21 = uVar21 + 1) {
                piVar22 = *(int **)(*(int *)(*piVar23 + 0x34) + uVar21 * 4);
                if ((piVar23 != piVar22) &&
                   (iVar7 = FUN_00035c08(*(undefined1 *)(piVar22[3] + 0x18)), iVar7 != 0)) {
                  iVar8 = piVar22[9];
                  for (iVar7 = 0; iVar7 != iVar8; iVar7 = iVar7 + 1) {
                    iVar10 = *(int *)(*(int *)(piVar22[10] + iVar7 * 4) + 8);
                    if ((uVar20 == *(uint *)(iVar10 + 0x100)) &&
                       (iVar10 = memcmp(pvVar11,(void *)(iVar10 + 0xe0),uVar20), iVar10 == 0)) {
                      iVar7 = 3;
                      goto LAB_00030776;
                    }
                  }
                }
              }
            }
            if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
              return;
            }
            uVar16 = *(undefined1 *)(param_2 + 0xc);
            uVar19 = *(undefined1 *)(param_2 + 0xd);
            uVar26 = *(undefined1 *)(param_2 + 10);
            uVar27 = *(undefined1 *)(param_2 + 0xb);
            uVar28 = *(undefined1 *)(param_2 + 0xe);
            uVar29 = *(undefined1 *)(param_2 + 0xf);
            uVar9 = FUN_00032f98(local_1c8,local_b4);
            pcVar13 = " (SSID list)";
            if (local_140 == 0) {
              pcVar13 = "";
            }
            FUN_000337a0(1,
                         "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for foreign SSID \'%s\' (DA %02x:%02x:%02x:%02x:%02x:%02x)%s"
                         ,uVar26,uVar27,uVar16,uVar19,uVar28,uVar29,uVar9,
                         *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                         *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                         *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),pcVar13);
            return;
          }
          iVar7 = 2;
        }
LAB_00030776:
        iVar8 = param_1[2];
        if ((*(int *)(iVar8 + 0x28c) == 0) || (iVar7 != 2)) {
          if ((*(int *)(iVar8 + 0x2e4) == 0) || (local_154 == (byte *)0x0)) {
LAB_00030850:
            iVar10 = *(int *)(iVar8 + 0x4d4);
            if (((iVar10 != 0) && ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0)) &&
               (((int)((uint)*(byte *)(param_2 + 0x10) << 0x1f) < 0 &&
                (iVar18 = FUN_000303f0(*param_1,iVar17,iVar10), iVar18 != 0)))) {
              FUN_000337a0(1,
                           "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                           ,iVar8,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),iVar10);
              return;
            }
            if ((((*(int *)(iVar8 + 0x290) == 0) ||
                 (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1f))) ||
                (-1 < (int)((uint)*(byte *)(param_2 + 0x10) << 0x1f))) ||
               ((param_1[6] < *(int *)(iVar8 + 0x54) ||
                (iVar17 = FUN_00027d9a(param_1,iVar17), iVar17 != 0)))) {
              if ((0.0 < *(double *)(param_1[1] + 0x148)) &&
                 (dVar25 = drand48(), dVar25 < *(double *)(param_1[1] + 0x148))) {
                uVar29 = *(undefined1 *)(param_2 + 0xf);
                uVar9 = 3;
                pcVar13 = "TESTING: ignoring probe request from %02x:%02x:%02x:%02x:%02x:%02x";
                uVar28 = *(undefined1 *)(param_2 + 0xe);
                uVar27 = *(undefined1 *)(param_2 + 0xd);
                uVar26 = *(undefined1 *)(param_2 + 0xc);
                uVar19 = *(undefined1 *)(param_2 + 0xb);
                uVar16 = *(undefined1 *)(param_2 + 10);
                goto LAB_00030544;
              }
              FUN_00033950(param_1[0x14a],3,
                           "RX-PROBE-REQUEST sa=%02x:%02x:%02x:%02x:%02x:%02x signal=%d",
                           *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),param_4);
              pvVar11 = (void *)FUN_00030020(param_1,param_2,&local_26c);
              if (pvVar11 == (void *)0x0) {
                return;
              }
              if (iVar7 == 2) {
                bVar24 = (*(byte *)(param_2 + 4) & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) &
                          *(byte *)(param_2 + 7) & *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9))
                         == 0xff;
              }
              else {
                bVar24 = false;
              }
              puVar12 = (undefined2 *)0x0;
              if (param_1[0x18d] == 0) {
LAB_000309e6:
                puVar15 = puVar12;
              }
              else {
                iVar17 = param_1[0x18c];
                if (iVar17 != 0) {
                  local_268[0] = (undefined2)iVar17;
                }
                puVar15 = (undefined2 *)(uint)(iVar17 != 0);
                if (param_1[399] == 0) {
                  puVar12 = puVar15;
                  if (puVar15 == (undefined2 *)0x0) goto LAB_000309e6;
                  puVar12 = local_268;
                }
                else {
                  puVar12 = local_268;
                  puVar12[(int)puVar15] = (short)param_1[399];
                  puVar15 = (undefined2 *)((int)puVar15 + 1);
                }
              }
              iVar17 = FUN_000238ee(param_1,pvVar11,local_26c,bVar24,puVar12,puVar15,0);
              if (iVar17 < 0) {
                FUN_000337a0(3,"handle_probe_req: send failed");
              }
              free(pvVar11);
              uVar27 = *(undefined1 *)(param_2 + 0xc);
              uVar26 = *(undefined1 *)(param_2 + 0xd);
              uVar19 = *(undefined1 *)(param_2 + 0xe);
              uVar16 = *(undefined1 *)(param_2 + 0xf);
              pcVar13 = "broadcast";
              uVar9 = 0;
              if (local_b4 != 0) {
                pcVar13 = "our";
              }
              pcVar14 = "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request for %s SSID";
              uVar28 = *(undefined1 *)(param_2 + 0xb);
              uVar20 = (uint)*(byte *)(param_2 + 10);
              goto LAB_000307c4;
            }
            pcVar13 = (char *)(uint)*(byte *)(param_2 + 0xf);
            pcVar14 =
            "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since no room for additional STA"
            ;
            uVar16 = *(undefined1 *)(param_2 + 0xe);
            uVar19 = *(undefined1 *)(param_2 + 0xd);
            uVar26 = *(undefined1 *)(param_2 + 0xc);
            uVar27 = *(undefined1 *)(param_2 + 0xb);
            uVar28 = *(undefined1 *)(param_2 + 10);
            uVar20 = param_1[2];
          }
          else {
            if (((local_a0 == '\0') ||
                (pcVar13 = (char *)(*local_154 & 0xf), pcVar13 == (char *)0xf)) ||
               (pcVar13 == *(char **)(iVar8 + 0x2e8))) {
              if (local_a0 == '\a') {
                local_154 = local_154 + 1;
              }
              else {
                if (local_a0 != '\t') goto LAB_00030850;
                local_154 = local_154 + 3;
              }
              bVar1 = *local_154;
              bVar3 = local_154[1];
              bVar4 = local_154[2];
              bVar5 = local_154[3];
              bVar6 = local_154[4];
              bVar2 = local_154[5];
              if (((bVar6 & bVar5 & bVar4 & bVar1 & bVar3 & bVar2) != 0xff) &&
                 (iVar10 = memcmp(local_154,(void *)(iVar8 + 0x302),6), iVar10 != 0)) {
                FUN_000337a0(1,
                             "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching HESSID %02x:%02x:%02x:%02x:%02x:%02x ignored"
                             ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                             *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                             *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),bVar1,
                             bVar3,bVar4,bVar5,bVar6,bVar2);
                return;
              }
              goto LAB_00030850;
            }
            uVar16 = *(undefined1 *)(param_2 + 0xf);
            pcVar14 =
            "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching ANT %u ignored";
            uVar19 = *(undefined1 *)(param_2 + 0xe);
            uVar26 = *(undefined1 *)(param_2 + 0xd);
            uVar27 = *(undefined1 *)(param_2 + 0xc);
            uVar28 = *(undefined1 *)(param_2 + 0xb);
            uVar20 = (uint)*(byte *)(param_2 + 10);
          }
          uVar9 = 1;
LAB_000307c4:
          FUN_000337a0(uVar9,pcVar14,uVar20,uVar28,uVar27,uVar26,uVar19,uVar16,pcVar13);
          return;
        }
      }
      uVar29 = *(undefined1 *)(param_2 + 0xf);
      uVar9 = 1;
      pcVar13 = "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for broadcast SSID ignored";
      uVar28 = *(undefined1 *)(param_2 + 0xe);
      uVar27 = *(undefined1 *)(param_2 + 0xd);
      uVar26 = *(undefined1 *)(param_2 + 0xc);
      uVar19 = *(undefined1 *)(param_2 + 0xb);
      uVar16 = *(undefined1 *)(param_2 + 10);
      goto LAB_00030544;
    }
    uVar29 = *(undefined1 *)(param_2 + 0xf);
    pcVar13 =
    "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request without SSID or supported rates element";
    uVar28 = *(undefined1 *)(param_2 + 0xe);
    uVar27 = *(undefined1 *)(param_2 + 0xd);
    uVar26 = *(undefined1 *)(param_2 + 0xc);
    uVar19 = *(undefined1 *)(param_2 + 0xb);
    uVar16 = *(undefined1 *)(param_2 + 10);
  }
  uVar9 = 2;
LAB_00030544:
  FUN_000337a0(uVar9,pcVar13,uVar16,uVar19,uVar26,uVar27,uVar28,uVar29);
  return;
}
