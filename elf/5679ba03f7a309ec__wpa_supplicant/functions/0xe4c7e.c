// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 "nl80211: No regulatory information available"，并访问全局量 PTR_s_DFS_UNSET_0015c4a8，根据条件分支处理。
// 名称：FUN_000e4c7e
// 地址：0xe4c7e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e4c7e(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  ushort uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  ushort *puVar22;
  char *pcVar23;
  uint local_55c;
  undefined4 local_54c;
  undefined1 auStack_548 [4];
  int local_544;
  int local_540;
  int local_53c;
  int local_538;
  uint local_530;
  undefined1 auStack_4e0 [132];
  int local_45c;
  int local_458;
  int local_298;

  nlmsg_hdr();
  uVar1 = nlmsg_data();
  uVar2 = genlmsg_attrdata(uVar1,0);
  uVar1 = genlmsg_attrlen(uVar1,0);
  uVar15 = 0;
  nla_parse(auStack_4e0,0x12d,uVar2,uVar1,0);
  if ((local_45c == 0) || (local_458 == 0)) {
    FUN_000204c8(2,"nl80211: No regulatory information available");
  }
  else {
    if (local_298 == 0) {
      uVar1 = nla_data(local_45c);
      FUN_000204c8(2,"nl80211: Regulatory information - country=%s",uVar1);
    }
    else {
      uVar3 = nla_get_u8();
      if ((uVar3 == 1) || (uVar3 == 2)) {
        *(char *)(param_2 + 5) = (char)uVar3;
      }
      else {
        if (uVar3 == 3) {
          uVar15 = 3;
        }
        *(undefined1 *)(param_2 + 5) = uVar15;
      }
      uVar1 = nla_data(local_45c);
      if (uVar3 < 4) {
        pcVar11 = (&PTR_s_DFS_UNSET_0015c4a8)[uVar3];
      }
      else {
        pcVar11 = "DFS-invalid";
      }
      FUN_000204c8(2,"nl80211: Regulatory information - country=%s (%s)",uVar1,pcVar11);
    }
    uVar1 = nla_data(local_458);
    local_54c = nla_len(local_458);
    while (iVar4 = nla_ok(uVar1,local_54c), iVar4 != 0) {
      uVar2 = nla_data(uVar1);
      uVar5 = nla_len(uVar1);
      nla_parse(auStack_548,0x19,uVar2,uVar5,&DAT_00171e60);
      if ((local_540 != 0) && (local_53c != 0)) {
        uVar3 = nla_get_u32();
        uVar3 = uVar3 / 1000;
        uVar6 = nla_get_u32(local_53c);
        uVar6 = uVar6 / 1000;
        if (local_530 == 0) {
          local_55c = local_530;
        }
        else {
          local_55c = nla_get_u32();
          local_55c = local_55c / 100;
        }
        if (local_538 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = nla_get_u32();
          uVar7 = uVar7 / 1000;
        }
        if (local_544 == 0) {
          pcVar11 = "";
          uVar19 = 0;
        }
        else {
          uVar19 = nla_get_u32();
          pcVar11 = "";
          if ((uVar19 & 1) != 0) {
            pcVar11 = " (no OFDM)";
          }
        }
        pcVar12 = "";
        puVar8 = &UNK_0015bdc7;
        pcVar21 = " (no indoor)";
        if ((uVar19 & 2) == 0) {
          puVar8 = &DAT_00157976;
        }
        pcVar23 = " (no outdoor)";
        if ((uVar19 & 4) == 0) {
          pcVar21 = "";
        }
        pcVar16 = " (DFS)";
        if ((uVar19 & 8) == 0) {
          pcVar23 = "";
        }
        pcVar18 = " (PTP only)";
        if ((uVar19 & 0x10) == 0) {
          pcVar16 = "";
        }
        pcVar20 = " (PTMP only)";
        if ((uVar19 & 0x20) == 0) {
          pcVar18 = "";
        }
        if ((uVar19 & 0x40) == 0) {
          pcVar20 = "";
        }
        if ((uVar19 & 0x80) != 0) {
          pcVar12 = " (no IR)";
        }
        FUN_000204c8(2,"nl80211: %u-%u @ %u MHz %u mBm%s%s%s%s%s%s%s%s",uVar3,uVar6,uVar7,local_55c,
                     pcVar11,puVar8,pcVar21,pcVar23,pcVar16,pcVar18,pcVar20,pcVar12);
        if (0x27 < uVar7) {
          uVar9 = *(ushort *)*param_2;
          for (uVar7 = 0; (uVar7 & 0xffff) < (uint)uVar9; uVar7 = uVar7 + 1) {
            iVar4 = uVar7 * 0x19c + param_2[1];
            if ((int)((uint)*(ushort *)(iVar4 + 0x14) << 0x1e) < 0) {
              iVar17 = *(int *)(iVar4 + 4);
              for (iVar13 = 0; iVar13 < iVar17; iVar13 = iVar13 + 1) {
                iVar10 = iVar13 * 0x68 + *(int *)(iVar4 + 8);
                if (((int)uVar3 < *(int *)(iVar10 + 4) + -9) &&
                   (*(int *)(iVar10 + 4) + 9 < (int)uVar6)) {
                  *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 0x40;
                }
              }
            }
          }
        }
        if (local_530 != 0) {
          puVar22 = (ushort *)*param_2;
          for (uVar9 = 0; uVar9 < *puVar22; uVar9 = uVar9 + 1) {
            iVar13 = (uint)uVar9 * 0x19c + param_2[1];
            iVar17 = *(int *)(iVar13 + 4);
            for (iVar4 = 0; iVar4 < iVar17; iVar4 = iVar4 + 1) {
              iVar10 = iVar4 * 0x68 + *(int *)(iVar13 + 8);
              iVar14 = *(int *)(iVar10 + 4);
              if ((uVar3 <= iVar14 - 10U) && (iVar14 + 10U <= uVar6)) {
                *(char *)(iVar10 + 0x10) = (char)local_55c;
              }
            }
          }
        }
      }
      uVar1 = nla_next(uVar1,&local_54c);
    }
    uVar1 = nla_data(local_458);
    local_54c = nla_len(local_458);
    while (iVar4 = nla_ok(uVar1,local_54c), iVar4 != 0) {
      uVar2 = nla_data(uVar1);
      uVar5 = nla_len(uVar1);
      nla_parse(auStack_548,0x19,uVar2,uVar5,&DAT_00171e60);
      if (((local_540 != 0) && (local_53c != 0)) && (local_538 != 0)) {
        uVar3 = nla_get_u32();
        uVar6 = nla_get_u32(local_53c);
        uVar7 = nla_get_u32(local_538);
        if (19999 < uVar7) {
          uVar9 = *(ushort *)*param_2;
          for (uVar7 = 0; (uVar7 & 0xffff) < (uint)uVar9; uVar7 = uVar7 + 1) {
            iVar4 = uVar7 * 0x19c + param_2[1];
            if ((int)((uint)*(ushort *)(iVar4 + 0x14) << 0x1e) < 0) {
              iVar13 = *(int *)(iVar4 + 4);
              for (iVar17 = 0; iVar17 < iVar13; iVar17 = iVar17 + 1) {
                iVar10 = iVar17 * 0x68 + *(int *)(iVar4 + 8);
                if ((*(uint *)(iVar10 + 8) & 0x40) != 0) {
                  iVar14 = *(int *)(iVar10 + 4);
                  if (((int)(uVar3 / 1000) < iVar14 + -0x1d) &&
                     (iVar14 + -10 <= (int)(uVar6 / 1000))) {
                    *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 0x20;
                  }
                  if (((int)(uVar3 / 1000) <= iVar14 + 10) && (iVar14 + 0x1d < (int)(uVar6 / 1000)))
                  {
                    *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 0x10;
                  }
                }
              }
            }
          }
        }
      }
      uVar1 = nla_next(uVar1,&local_54c);
    }
    uVar1 = nla_data(local_458);
    local_54c = nla_len(local_458);
    while (iVar4 = nla_ok(uVar1,local_54c), iVar4 != 0) {
      uVar2 = nla_data(uVar1);
      uVar5 = nla_len(uVar1);
      nla_parse(auStack_548,0x19,uVar2,uVar5,&DAT_00171e60);
      if (((local_540 != 0) && (local_53c != 0)) && (local_538 != 0)) {
        uVar3 = nla_get_u32();
        uVar6 = nla_get_u32(local_53c);
        uVar7 = nla_get_u32(local_538);
        if (79999 < uVar7) {
          uVar3 = uVar3 / 1000;
          uVar6 = uVar6 / 1000;
          uVar9 = *(ushort *)*param_2;
          for (uVar19 = 0; (uVar19 & 0xffff) < (uint)uVar9; uVar19 = uVar19 + 1) {
            iVar4 = uVar19 * 0x19c + param_2[1];
            if (((int)((uint)*(ushort *)(iVar4 + 0x14) << 0x1e) < 0) &&
               (*(int *)(iVar4 + 0x28) != 0)) {
              iVar13 = *(int *)(iVar4 + 4);
              for (iVar17 = 0; iVar17 < iVar13; iVar17 = iVar17 + 1) {
                iVar14 = iVar17 * 0x68 + *(int *)(iVar4 + 8);
                iVar10 = *(int *)(iVar14 + 4);
                if (((int)uVar3 < iVar10 + -9) && (iVar10 + 0x45 < (int)uVar6)) {
                  *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x800;
                }
                if (((int)uVar3 < iVar10 + -0x1d) && (iVar10 + 0x31 < (int)uVar6)) {
                  *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x1000;
                }
                if (((int)uVar3 < iVar10 + -0x31) && (iVar10 + 0x1d < (int)uVar6)) {
                  *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x2000;
                }
                if (((int)uVar3 < iVar10 + -0x45) && (iVar10 + 9 < (int)uVar6)) {
                  *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x4000;
                }
                if (159999 < uVar7) {
                  if (((int)uVar3 < iVar10 + -9) && (iVar10 + 0x95 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x100000;
                  }
                  if (((int)uVar3 < iVar10 + -0x1d) && (iVar10 + 0x81 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x200000;
                  }
                  if (((int)uVar3 < iVar10 + -0x31) && (iVar10 + 0x6d < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x400000;
                  }
                  if (((int)uVar3 < iVar10 + -0x45) && (iVar10 + 0x59 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x800000;
                  }
                  if (((int)uVar3 < iVar10 + -0x59) && (iVar10 + 0x45 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x1000000;
                  }
                  if (((int)uVar3 < iVar10 + -0x6d) && (iVar10 + 0x31 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x2000000;
                  }
                  if (((int)uVar3 < iVar10 + -0x81) && (iVar10 + 0x1d < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x4000000;
                  }
                  if (((int)uVar3 < iVar10 + -0x95) && (iVar10 + 9 < (int)uVar6)) {
                    *(uint *)(iVar14 + 8) = *(uint *)(iVar14 + 8) | 0x8000000;
                  }
                }
              }
            }
          }
        }
      }
      uVar1 = nla_next(uVar1,&local_54c);
    }
  }
  return 1;
}
