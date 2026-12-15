// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbf84、FUN_000204c8、memcmp、FUN_000c6a84、FUN_00020fe8，使用字符串 "GAS: Drop unexpected protected GAS frame when…"，并访问全局量 LAB_000c6f8a，根据条件分支处理。
// 名称：FUN_000c6f48
// 地址：0xc6f48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c6f48(undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 param_4,char param_5,
            char *param_6,uint param_7)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  ushort *puVar6;
  char cVar7;
  ushort *puVar8;
  size_t __n;
  char cVar9;
  ushort *__s1;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  uint uVar23;
  uint local_3c;
  uint local_38;

  if ((param_1 != (undefined4 *)0x0) && (3 < param_7)) {
    cVar21 = *param_6;
    cVar22 = param_6[1];
    if ((cVar21 == '\v') || (cVar21 == '\r')) {
      iVar3 = FUN_000cbf84(*param_1,param_3);
      if (param_5 == '\t') {
        if (iVar3 == 0) {
          pcVar5 = "GAS: Drop unexpected protected GAS frame when PMF is disabled";
LAB_000c6f8a:
          FUN_000204c8(2,pcVar5);
          return 0;
        }
      }
      else if (iVar3 != 0) {
        pcVar5 = "GAS: Drop unexpected unprotected GAS frame when PMF is enabled";
LAB_000c6f96:
        FUN_000204c8(2,pcVar5);
        return 0;
      }
      for (puVar15 = (undefined4 *)param_1[1]; puVar15 != param_1 + 1;
          puVar15 = (undefined4 *)*puVar15) {
        iVar3 = memcmp(puVar15 + 3,param_3,6);
        if ((iVar3 == 0) && (*(char *)((int)puVar15 + 0x12) == cVar22)) {
          uVar4 = FUN_000c6a84(puVar15 + 0xb);
          uVar10 = (uint)(byte)param_3[5];
          uVar11 = (uint)(byte)param_3[4];
          uVar12 = (uint)(byte)param_3[3];
          uVar13 = (uint)(byte)param_3[2];
          uVar14 = (uint)(byte)param_3[1];
          FUN_000204c8(2,"GAS: Response in %d ms from %02x:%02x:%02x:%02x:%02x:%02x",uVar4,*param_3,
                       uVar14,uVar13,uVar12,uVar11,uVar10);
          if ((int)((uint)*(byte *)(puVar15 + 5) << 0x1f) < 0) {
            if (cVar21 == '\v') {
              cVar21 = param_3[5];
              pcVar5 =
              "GAS: Unexpected initial response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for comeback response"
              ;
              cVar20 = param_3[4];
              cVar19 = param_3[3];
              cVar18 = param_3[2];
              cVar9 = param_3[1];
              cVar7 = *param_3;
              goto LAB_000c7012;
            }
          }
          else if (cVar21 == '\r') {
            cVar21 = param_3[5];
            pcVar5 =
            "GAS: Unexpected comeback response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for initial response"
            ;
            cVar20 = param_3[4];
            cVar19 = param_3[3];
            cVar18 = param_3[2];
            cVar9 = param_3[1];
            cVar7 = *param_3;
            goto LAB_000c7012;
          }
          cVar20 = param_6[3];
          sVar1 = *(short *)(param_6 + 2);
          *(short *)(puVar15 + 7) = sVar1;
          if (sVar1 == 0x5f) {
            if (cVar21 != '\r') goto LAB_000c7058;
            FUN_000204c8(2,"GAS: Allow non-zero status for outstanding comeback response",cVar20,
                         0x5f,uVar14,uVar13,uVar12,uVar11,uVar10);
LAB_000c703a:
            puVar17 = (ushort *)(param_6 + 5);
            if (param_6 + param_7 < puVar17) {
              return 0;
            }
            local_3c = (byte)param_6[4] & 0x7f;
            local_38 = (uint)((byte)param_6[4] >> 7);
          }
          else {
            if (sVar1 != 0) {
LAB_000c7058:
              FUN_000204c8(2,
                           "GAS: Query to %02x:%02x:%02x:%02x:%02x:%02x dialog token %u failed - status code %u"
                           ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],cVar22,
                           sVar1);
              uVar4 = 1;
              goto LAB_000c707a;
            }
            if (cVar21 == '\r') goto LAB_000c703a;
            puVar17 = (ushort *)(param_6 + 4);
            local_3c = 0;
            local_38 = 0;
          }
          __s1 = puVar17 + 1;
          puVar16 = (ushort *)(param_6 + param_7);
          if (puVar16 < __s1) {
            return 0;
          }
          if (puVar17 + 2 <= puVar16) {
            iVar3 = *(byte *)((int)puVar17 + 3) + 2;
            puVar6 = (ushort *)((int)__s1 + iVar3);
            if (puVar6 <= puVar16) {
              cVar7 = (char)puVar17[1];
              if (cVar7 != 'l') {
                cVar22 = param_3[5];
                pcVar5 =
                "GAS: Unexpected Advertisement Protocol element ID %u in response from %02x:%02x:%02x:%02x:%02x:%02x"
                ;
                cVar21 = param_3[4];
                cVar20 = param_3[3];
                cVar19 = param_3[2];
                cVar18 = param_3[1];
                cVar9 = *param_3;
LAB_000c7012:
                FUN_000204c8(2,pcVar5,cVar7,cVar9,cVar18,cVar19,cVar20,cVar21,cVar22);
                return 0;
              }
              puVar8 = puVar6 + 1;
              if (puVar16 < puVar8) {
                pcVar5 = "GAS: No room for GAS Response Length";
                goto LAB_000c6f8a;
              }
              uVar11 = (int)puVar16 - (int)(puVar6 + 1);
              uVar12 = (uint)CONCAT11(*(char *)((int)puVar6 + 1),*(char *)((int)__s1 + iVar3));
              if (uVar11 < uVar12) {
                cVar22 = param_3[5];
                pcVar5 =
                "GAS: Truncated Query Response in response from %02x:%02x:%02x:%02x:%02x:%02x";
                cVar21 = param_3[4];
                cVar20 = param_3[3];
                cVar19 = param_3[2];
                cVar18 = param_3[1];
                cVar9 = *param_3;
                goto LAB_000c70d0;
              }
              uVar2 = *puVar17;
              if (uVar12 < uVar11) {
                FUN_000204c8(2,
                             "GAS: Ignore %u octets of extra data after Query Response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,uVar11 - uVar12,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
                             param_3[5]);
              }
              uVar10 = (uint)uVar2;
              uVar11 = (uint)*(byte *)((int)puVar15 + 0x12);
              if (cVar21 != '\r') {
                FUN_000204c8(2,
                             "GAS: Received initial response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u comeback_delay=%u)"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar10);
                iVar3 = FUN_00020fe8(__s1,*(byte *)((int)puVar17 + 3) + 2);
                puVar15[9] = iVar3;
                if (iVar3 != 0) {
                  if (uVar10 != 0) {
                    FUN_000257a0(0xc6da1,param_1,puVar15);
                    *(byte *)(puVar15 + 5) = *(byte *)(puVar15 + 5) | 1;
                    FUN_000c687e(param_1,puVar15,uVar10);
                    return 0;
                  }
                  iVar3 = FUN_000c6a48(puVar15,puVar8,uVar12);
                  if (-1 < iVar3) {
                    uVar4 = 0;
                    goto LAB_000c707a;
                  }
                }
                uVar4 = 4;
LAB_000c707a:
                FUN_000c6bec(param_1,puVar15,uVar4);
                return 0;
              }
              uVar13 = local_3c;
              uVar14 = local_38;
              uVar23 = uVar10;
              FUN_000204c8(2,
                           "GAS: Received comeback response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u frag_id=%u more_frags=%u comeback_delay=%u)"
                           ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                           *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf),
                           *(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),uVar11,
                           local_3c,local_38,uVar10);
              FUN_000257a0(&LAB_000c6d14_1,param_1,puVar15);
              __n = *(byte *)((int)puVar17 + 3) + 2;
              if ((__n != *(size_t *)(puVar15[9] + 4)) ||
                 (iVar3 = memcmp(__s1,*(void **)(puVar15[9] + 8),__n), iVar3 != 0)) {
                FUN_000204c8(2,
                             "GAS: Advertisement Protocol changed between initial and comeback response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
                uVar4 = 3;
                goto LAB_000c707a;
              }
              if (uVar10 == 0) {
                if (local_3c == *(byte *)((int)puVar15 + 0x13)) {
                  *(char *)((int)puVar15 + 0x13) = (char)(local_3c + 1);
                  iVar3 = FUN_000c6a48(puVar15,puVar8,uVar12);
                  if (iVar3 < 0) {
                    uVar4 = 4;
                  }
                  else {
                    if (local_38 != 0) {
                      FUN_000c6ddc(param_1,puVar15);
                      return 0;
                    }
                    uVar4 = 0;
                  }
                  goto LAB_000c720e;
                }
                FUN_000204c8(2,
                             "GAS: Unexpected frag_id in response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
                if (local_3c + 1 == (uint)*(byte *)((int)puVar15 + 0x13)) {
                  pcVar5 = "GAS: Drop frame as possible retry of previous fragment";
                  goto LAB_000c6f96;
                }
              }
              else {
                if (local_3c == 0) {
                  FUN_000c687e(param_1,puVar15,uVar10);
                  return 0;
                }
                FUN_000204c8(2,
                             "GAS: Invalid comeback response with non-zero frag_id and comeback_delay from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
              }
              uVar4 = 3;
LAB_000c720e:
              FUN_000c6bec(param_1,puVar15,uVar4);
              return 0;
            }
          }
          cVar22 = param_3[5];
          pcVar5 =
          "GAS: No room for Advertisement Protocol element in the response from %02x:%02x:%02x:%02x:%02x:%02x"
          ;
          cVar21 = param_3[4];
          cVar20 = param_3[3];
          cVar19 = param_3[2];
          cVar18 = param_3[1];
          cVar9 = *param_3;
LAB_000c70d0:
          FUN_000204c8(2,pcVar5,cVar9,cVar18,cVar19,cVar20,cVar21,cVar22,uVar10);
          return 0;
        }
      }
      FUN_000204c8(2,"GAS: No pending query found for %02x:%02x:%02x:%02x:%02x:%02x dialog token %u"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],cVar22);
    }
  }
  return 0xffffffff;
}
