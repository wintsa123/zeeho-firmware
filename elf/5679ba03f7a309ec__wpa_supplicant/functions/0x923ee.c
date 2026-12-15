// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000922ac、FUN_0008f6ac、FUN_00020a34、FUN_000c3126、FUN_000204c8，使用字符串 "Ignore Probe Request frame from %02x:%02x:%02…"，并访问全局量 LAB_00092592，根据条件分支处理。
// 名称：FUN_000923ee
// 地址：0x923ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000923ee(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined2 *puVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 *puVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  size_t __n;
  bool bVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined4 local_26c;
  undefined2 local_268 [2];
  undefined1 auStack_264 [156];
  void *local_1c8;
  int local_1c4;
  char *local_1c0;
  int local_19c;
  int local_160;
  byte *local_154;
  int local_140;
  int *local_c8;
  byte local_b4;
  char local_a0;
  byte local_9c;
  byte local_82;

  iVar15 = *(int *)(param_1[1] + 0x168);
  if (((iVar15 != 0) && (param_4 != 0)) && (param_4 < iVar15)) {
    return;
  }
  if (param_3 < 0x18) {
    return;
  }
  iVar15 = param_2 + 10;
  iVar20 = param_2 + 0x18;
  if (*(int *)(param_1[1] + 0x6c) != 0) {
    FUN_000922ac(*param_1,iVar15,param_4);
  }
  iVar21 = param_3 - 0x18;
  iVar7 = FUN_0008f6ac(param_1,iVar15,param_2,param_3,auStack_264,1);
  if (iVar7 == 0) {
    FUN_00020a34(param_1[0x14a],2,
                 "Ignore Probe Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject ",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    return;
  }
  for (uVar18 = 0; (iVar7 = param_1[0x175], iVar7 != 0 && (uVar18 < (uint)param_1[0x176]));
      uVar18 = uVar18 + 1) {
    iVar7 = (**(code **)(iVar7 + uVar18 * 8))
                      (*(undefined4 *)(iVar7 + uVar18 * 8 + 4),iVar15,param_2 + 4,param_2 + 0x10,
                       iVar20,iVar21,param_4);
    if (0 < iVar7) {
      return;
    }
  }
  if (*(char *)(param_1[2] + 0x5e4) == '\0') {
    return;
  }
  iVar7 = FUN_000c3126(iVar20,iVar21,&local_1c8,0);
  if (iVar7 == -1) {
    uVar28 = *(undefined1 *)(param_2 + 0xf);
    pcVar11 = "Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar27 = *(undefined1 *)(param_2 + 0xe);
    uVar26 = *(undefined1 *)(param_2 + 0xd);
    uVar25 = *(undefined1 *)(param_2 + 0xc);
    uVar17 = *(undefined1 *)(param_2 + 0xb);
    uVar14 = *(undefined1 *)(param_2 + 10);
  }
  else {
    if ((local_1c8 != (void *)0x0) && (local_1c4 != 0)) {
      if ((((local_1c0 != (char *)0x0) && (*(uint **)(*param_1 + 0x464) != (uint *)0x0)) &&
          (**(uint **)(*param_1 + 0x464) < 2)) && (*(char *)(param_1[1] + 0x19) != *local_1c0)) {
        FUN_000204c8(2,"Ignore Probe Request due to DS Params mismatch: chan=%u != ds.chan=%u");
        return;
      }
      if ((param_1[0x19a] != 0) && (param_1[0x19b] != 0)) {
        if (local_19c != 0) {
          iVar7 = FUN_000c38be(iVar20,iVar21,0x50f204);
          if ((iVar7 != 0) && (iVar16 = FUN_00061650(param_1[0x19b],iVar7), iVar16 == 0)) {
            pcVar11 = "P2P: Ignore Probe Request due to mismatch with Requested Device Type";
            goto LAB_00092592;
          }
          FUN_00020f40(iVar7);
          if ((param_1[0x19a] == 0) || (param_1[0x19b] == 0)) goto LAB_00092534;
        }
        if (local_160 != 0) {
          iVar7 = FUN_000c38be(iVar20,iVar21,0x506f9a09);
          if ((iVar7 != 0) && (iVar20 = FUN_0006167c(param_1[0x19b],iVar7), iVar20 == 0)) {
            pcVar11 = "P2P: Ignore Probe Request due to mismatch with Device ID";
LAB_00092592:
            FUN_000204c8(1,pcVar11);
            FUN_00020f40(iVar7);
            return;
          }
          FUN_00020f40(iVar7);
        }
      }
LAB_00092534:
      pvVar9 = local_1c8;
      iVar20 = param_1[2];
      if ((*(int *)(iVar20 + 0x28c) == 0) || ((local_9c != 0 || local_b4 != 0) || local_82 != 0)) {
        if ((*(int *)(iVar20 + 0x3d4) << 0x1e < 0) &&
           ((local_b4 == 7 && (iVar7 = memcmp(local_1c8,"DIRECT-",7), iVar7 == 0)))) {
          local_b4 = 0;
        }
        iVar7 = local_140;
        uVar18 = (uint)local_b4;
        __n = *(size_t *)(iVar20 + 0x100);
        bVar24 = uVar18 == 0;
        if ((uVar18 == __n) && (iVar21 = memcmp(pvVar9,(void *)(iVar20 + 0xe0),uVar18), iVar21 == 0)
           ) {
LAB_000927b2:
          iVar20 = 1;
        }
        else {
          if (iVar7 != 0) {
            iVar21 = iVar7 + (uint)local_9c;
            for (; (iVar16 = iVar21 - iVar7, 1 < iVar16 &&
                   (uVar19 = (uint)*(byte *)(iVar7 + 1), (int)(uVar19 + 1) < iVar16));
                iVar7 = iVar7 + uVar19 + 2) {
              if (uVar19 == 0) {
                bVar24 = true;
              }
              if ((__n == uVar19) &&
                 (iVar16 = memcmp((void *)(iVar7 + 2),(void *)(iVar20 + 0xe0),__n), iVar16 == 0))
              goto LAB_000927b2;
            }
          }
          piVar23 = local_c8;
          if (local_c8 != (int *)0x0) {
            for (; 3 < (int)((int)local_c8 + ((uint)local_82 - (int)piVar23)); piVar23 = piVar23 + 1
                ) {
              if (*(int *)(iVar20 + 0x104) == *piVar23) goto LAB_000927b2;
            }
          }
          if (!bVar24) {
            piVar23 = (int *)*param_1;
            if (((*piVar23 != 0) && (1 < *(uint *)(*piVar23 + 0x18))) &&
               (iVar20 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar20 == 0)) {
              for (uVar19 = 0; uVar19 < *(uint *)(*piVar23 + 0x18); uVar19 = uVar19 + 1) {
                piVar22 = *(int **)(*(int *)(*piVar23 + 0x34) + uVar19 * 4);
                if ((piVar23 != piVar22) &&
                   (iVar20 = FUN_000c47ec(*(undefined1 *)(piVar22[3] + 0x18)), iVar20 != 0)) {
                  iVar7 = piVar22[9];
                  for (iVar20 = 0; iVar20 != iVar7; iVar20 = iVar20 + 1) {
                    iVar21 = *(int *)(*(int *)(piVar22[10] + iVar20 * 4) + 8);
                    if ((uVar18 == *(uint *)(iVar21 + 0x100)) &&
                       (iVar21 = memcmp(pvVar9,(void *)(iVar21 + 0xe0),uVar18), iVar21 == 0)) {
                      iVar20 = 3;
                      goto LAB_000927b4;
                    }
                  }
                }
              }
            }
            if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
              return;
            }
            uVar27 = *(undefined1 *)(param_2 + 0xc);
            uVar26 = *(undefined1 *)(param_2 + 0xd);
            uVar25 = *(undefined1 *)(param_2 + 10);
            uVar17 = *(undefined1 *)(param_2 + 0xb);
            uVar14 = *(undefined1 *)(param_2 + 0xe);
            uVar28 = *(undefined1 *)(param_2 + 0xf);
            uVar8 = FUN_0001fc60(local_1c8,local_b4);
            pcVar11 = " (SSID list)";
            if (local_140 == 0) {
              pcVar11 = "";
            }
            FUN_000204c8(1,
                         "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for foreign SSID \'%s\' (DA %02x:%02x:%02x:%02x:%02x:%02x)%s"
                         ,uVar25,uVar17,uVar27,uVar26,uVar14,uVar28,uVar8,
                         *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                         *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                         *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),pcVar11);
            return;
          }
          iVar20 = 2;
        }
LAB_000927b4:
        iVar7 = param_1[2];
        if ((*(int *)(iVar7 + 0x28c) == 0) || (iVar20 != 2)) {
          if ((*(int *)(iVar7 + 0x40c) == 0) || (local_154 == (byte *)0x0)) {
LAB_0009288e:
            if ((*(int *)(iVar7 + 0x3d4) << 0x1e < 0) &&
               (iVar7 = FUN_000c4286(&local_1c8), iVar7 != 0)) {
              uVar28 = *(undefined1 *)(param_2 + 0xf);
              uVar8 = 0;
              pcVar11 =
              "P2P: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x with only 802.11b rates"
              ;
              uVar27 = *(undefined1 *)(param_2 + 0xe);
              uVar26 = *(undefined1 *)(param_2 + 0xd);
              uVar25 = *(undefined1 *)(param_2 + 0xc);
              uVar17 = *(undefined1 *)(param_2 + 0xb);
              uVar14 = *(undefined1 *)(param_2 + 10);
              goto LAB_000924d0;
            }
            iVar7 = param_1[2];
            iVar21 = *(int *)(iVar7 + 0x59c);
            if ((iVar21 != 0) &&
               ((((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0 &&
                 ((int)((uint)*(byte *)(param_2 + 0x10) << 0x1f) < 0)) &&
                (iVar16 = FUN_0009237c(*param_1,iVar15,iVar21), iVar16 != 0)))) {
              FUN_000204c8(1,
                           "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                           ,iVar7,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),iVar21);
              return;
            }
            if (((*(int *)(iVar7 + 0x290) == 0) ||
                (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1f))) ||
               ((-1 < (int)((uint)*(byte *)(param_2 + 0x10) << 0x1f) ||
                ((param_1[6] < *(int *)(iVar7 + 0x54) ||
                 (iVar15 = FUN_0008b624(param_1,iVar15), iVar15 != 0)))))) {
              FUN_00020ae4(param_1[0x14a],3,
                           "RX-PROBE-REQUEST sa=%02x:%02x:%02x:%02x:%02x:%02x signal=%d",
                           *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                           *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                           *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),param_4);
              pvVar9 = (void *)FUN_00091eb8(param_1,param_2,local_160 != 0,&local_26c);
              if (pvVar9 == (void *)0x0) {
                return;
              }
              if (iVar20 == 2) {
                bVar24 = (*(byte *)(param_2 + 4) & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) &
                          *(byte *)(param_2 + 7) & *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9))
                         == 0xff;
              }
              else {
                bVar24 = false;
              }
              puVar10 = (undefined2 *)0x0;
              if (param_1[0x197] == 0) {
LAB_00092a1a:
                puVar13 = puVar10;
              }
              else {
                iVar15 = param_1[0x196];
                if (iVar15 != 0) {
                  local_268[0] = (undefined2)iVar15;
                }
                puVar13 = (undefined2 *)(uint)(iVar15 != 0);
                if (param_1[0x199] == 0) {
                  puVar10 = puVar13;
                  if (puVar13 == (undefined2 *)0x0) goto LAB_00092a1a;
                  puVar10 = local_268;
                }
                else {
                  puVar10 = local_268;
                  puVar10[(int)puVar13] = (short)param_1[0x199];
                  puVar13 = (undefined2 *)((int)puVar13 + 1);
                }
              }
              iVar15 = FUN_000916f2(param_1,pvVar9,local_26c,bVar24,puVar10,puVar13,0);
              if (iVar15 < 0) {
                FUN_000204c8(3,"handle_probe_req: send failed");
              }
              free(pvVar9);
              uVar17 = *(undefined1 *)(param_2 + 0xc);
              uVar25 = *(undefined1 *)(param_2 + 0xd);
              uVar26 = *(undefined1 *)(param_2 + 0xe);
              uVar27 = *(undefined1 *)(param_2 + 0xf);
              pcVar11 = "broadcast";
              uVar8 = 0;
              if (local_b4 != 0) {
                pcVar11 = "our";
              }
              pcVar12 = "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request for %s SSID";
              uVar14 = *(undefined1 *)(param_2 + 0xb);
              uVar18 = (uint)*(byte *)(param_2 + 10);
              goto LAB_00092802;
            }
            pcVar11 = (char *)(uint)*(byte *)(param_2 + 0xf);
            pcVar12 =
            "%s: Ignore Probe Request from %02x:%02x:%02x:%02x:%02x:%02x since no room for additional STA"
            ;
            uVar27 = *(undefined1 *)(param_2 + 0xe);
            uVar26 = *(undefined1 *)(param_2 + 0xd);
            uVar25 = *(undefined1 *)(param_2 + 0xc);
            uVar17 = *(undefined1 *)(param_2 + 0xb);
            uVar14 = *(undefined1 *)(param_2 + 10);
            uVar18 = param_1[2];
          }
          else {
            if (((local_a0 == '\0') ||
                (pcVar11 = (char *)(*local_154 & 0xf), pcVar11 == (char *)0xf)) ||
               (pcVar11 == *(char **)(iVar7 + 0x410))) {
              if (local_a0 == '\a') {
                local_154 = local_154 + 1;
              }
              else {
                if (local_a0 != '\t') goto LAB_0009288e;
                local_154 = local_154 + 3;
              }
              bVar1 = *local_154;
              bVar3 = local_154[1];
              bVar4 = local_154[2];
              bVar5 = local_154[3];
              bVar6 = local_154[4];
              bVar2 = local_154[5];
              if (((bVar6 & bVar5 & bVar4 & bVar1 & bVar3 & bVar2) != 0xff) &&
                 (iVar21 = memcmp(local_154,(void *)(iVar7 + 0x42a),6), iVar21 != 0)) {
                FUN_000204c8(1,
                             "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching HESSID %02x:%02x:%02x:%02x:%02x:%02x ignored"
                             ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                             *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                             *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),bVar1,
                             bVar3,bVar4,bVar5,bVar6,bVar2);
                return;
              }
              goto LAB_0009288e;
            }
            uVar27 = *(undefined1 *)(param_2 + 0xf);
            pcVar12 =
            "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for mismatching ANT %u ignored";
            uVar26 = *(undefined1 *)(param_2 + 0xe);
            uVar25 = *(undefined1 *)(param_2 + 0xd);
            uVar17 = *(undefined1 *)(param_2 + 0xc);
            uVar14 = *(undefined1 *)(param_2 + 0xb);
            uVar18 = (uint)*(byte *)(param_2 + 10);
          }
          uVar8 = 1;
LAB_00092802:
          FUN_000204c8(uVar8,pcVar12,uVar18,uVar14,uVar17,uVar25,uVar26,uVar27,pcVar11);
          return;
        }
      }
      uVar28 = *(undefined1 *)(param_2 + 0xf);
      uVar8 = 1;
      pcVar11 = "Probe Request from %02x:%02x:%02x:%02x:%02x:%02x for broadcast SSID ignored";
      uVar27 = *(undefined1 *)(param_2 + 0xe);
      uVar26 = *(undefined1 *)(param_2 + 0xd);
      uVar25 = *(undefined1 *)(param_2 + 0xc);
      uVar17 = *(undefined1 *)(param_2 + 0xb);
      uVar14 = *(undefined1 *)(param_2 + 10);
      goto LAB_000924d0;
    }
    uVar28 = *(undefined1 *)(param_2 + 0xf);
    pcVar11 =
    "STA %02x:%02x:%02x:%02x:%02x:%02x sent probe request without SSID or supported rates element";
    uVar27 = *(undefined1 *)(param_2 + 0xe);
    uVar26 = *(undefined1 *)(param_2 + 0xd);
    uVar25 = *(undefined1 *)(param_2 + 0xc);
    uVar17 = *(undefined1 *)(param_2 + 0xb);
    uVar14 = *(undefined1 *)(param_2 + 10);
  }
  uVar8 = 2;
LAB_000924d0:
  FUN_000204c8(uVar8,pcVar11,uVar14,uVar17,uVar25,uVar26,uVar27,uVar28);
  return;
}
