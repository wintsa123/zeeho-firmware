// 功能：功能未能确认；可见将 0 写入 param_2 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00153d34
// address: 0x153d34
// body: available
// range: 0x153d34-0x154927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00153d34(long param_1,ulong *param_2,uint param_3)

{
  long lVar1;
  undefined **ppuVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  ulong *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined **ppuVar19;
  uint *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  ulong uVar23;
  byte *pbVar24;
  int *piVar25;
  ulong uVar26;
  ulong *puVar27;
  byte *pbVar28;
  long lVar29;
  byte *pbVar30;
  ulong *puVar31;
  byte *pbVar32;
  code *pcVar33;
  int *piVar34;
  int local_18;
  int local_14;
  ulong *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar13 = FUN_0014071c(param_1,0);
  if (iVar13 != 0) {
    return iVar13;
  }
  iVar13 = FUN_00142db4(param_1,&DAT_001b6890,param_2 + 0x1f);
  if (iVar13 != 0) {
    return iVar13;
  }
  local_18 = 0;
  *(int *)((long)param_2 + 0x11c) = *(int *)((long)param_2 + 0x11c) + (int)param_2[0x28] * 0x10000;
  if (((((int)param_2[0x1f] != 0x50465230) || (4 < *(uint *)((long)param_2 + 0xfc))) ||
      (*(uint *)((long)param_2 + 0x104) < 0x3a)) || ((int)param_2[0x20] != 0xd0a)) {
    return 2;
  }
  uVar15 = *(uint *)((long)param_2 + 0x10c);
  iVar13 = FUN_0014071c(param_1,(ulong)uVar15);
  local_10 = (ulong *)CONCAT44(local_10._4_4_,iVar13);
  if (iVar13 != 0) goto LAB_00154368;
  uVar14 = FUN_00140b0c(param_1,&local_10);
  uVar14 = uVar14 & 0xffff;
  if ((int)local_10 != 0) goto LAB_00154368;
  uVar26 = (ulong)uVar14;
  if (((0x3332 < uVar14) || (*(ulong *)(param_1 + 8) - (ulong)uVar15 <= (ulong)(uVar14 * 5 + 2))) ||
     (*(ulong *)(param_1 + 8) <= (ulong)(uVar14 * 0x17 + 0x5f))) {
    uVar26 = 0;
    local_10 = (ulong *)CONCAT44(local_10._4_4_,8);
  }
  local_18 = (int)local_10;
  if ((int)local_10 != 0) {
    return (int)local_10;
  }
  *param_2 = uVar26;
  if ((int)param_3 < 0) {
    return 0;
  }
  param_3 = param_3 & 0xffff;
  if (uVar26 <= param_3) {
    return 6;
  }
  uVar26 = param_2[0x28];
  local_14 = FUN_0014071c(param_1,*(undefined4 *)((long)param_2 + 0x10c));
  if (local_14 != 0) {
    return local_14;
  }
  uVar15 = FUN_00140b0c(param_1,&local_14);
  if (local_14 != 0) {
    return local_14;
  }
  if ((uVar15 & 0xffff) <= param_3) {
    return 6;
  }
  local_14 = FUN_0014082c(param_1,param_3 * 5);
  if (local_14 != 0) {
    return local_14;
  }
  uVar17 = FUN_00140b0c(param_1,&local_14);
  uVar17 = uVar17 & 0xffff;
  if (local_14 != 0) {
    return local_14;
  }
  uVar16 = FUN_00140e74(param_1,&local_14);
  if (local_14 != 0) {
    return local_14;
  }
  *(int *)((long)param_2 + 0x164) = (int)uVar17;
  *(undefined4 *)(param_2 + 0x2d) = uVar16;
  local_14 = FUN_0014071c(param_1,uVar16);
  if ((local_14 == 0) && (local_14 = FUN_00142c4c(param_1,uVar17), local_14 == 0)) {
    puVar27 = *(ulong **)(param_1 + 0x40);
    puVar31 = (ulong *)((long)puVar27 + uVar17);
    local_10 = (ulong *)((long)puVar27 + 0xd);
    puVar12 = puVar27;
    if (puVar31 < local_10) {
LAB_00154370:
      local_10 = puVar12;
      local_14 = 8;
      puVar27 = local_10;
    }
    else {
      *(uint *)((long)param_2 + 0x16c) =
           (uint)*(byte *)((long)puVar27 + 1) << 8 | (uint)(byte)*puVar27 << 0x10 |
           (uint)*(byte *)((long)puVar27 + 2);
      *(uint *)(param_2 + 0x2e) =
           (uint)*(byte *)((long)puVar27 + 4) << 8 | (uint)*(byte *)((long)puVar27 + 3) << 0x10 |
           (uint)*(byte *)((long)puVar27 + 5);
      *(uint *)((long)param_2 + 0x174) =
           (uint)*(byte *)((long)puVar27 + 7) << 8 | (uint)*(byte *)((long)puVar27 + 6) << 0x10 |
           (uint)(byte)puVar27[1];
      *(uint *)(param_2 + 0x2f) =
           (uint)*(byte *)((long)puVar27 + 10) << 8 | (uint)*(byte *)((long)puVar27 + 9) << 0x10 |
           (uint)*(byte *)((long)puVar27 + 0xb);
      bVar5 = *(byte *)((long)puVar27 + 0xc);
      if ((bVar5 >> 2 & 1) == 0) {
        uVar15 = 0;
      }
      else {
        uVar14 = bVar5 >> 3 & 1;
        uVar15 = uVar14 + 1;
        if ((bVar5 & 3) == 0) {
          uVar15 = uVar14 + 4;
        }
      }
      uVar14 = uVar15;
      if (((bVar5 >> 4 & 1) != 0) && (uVar14 = uVar15 + 2, (bVar5 & 0x20) == 0)) {
        uVar14 = uVar15 + 1;
      }
      puVar12 = local_10;
      if (puVar31 < (ulong *)((long)local_10 + (ulong)uVar14)) goto LAB_00154370;
      if ((bVar5 & 4) != 0) {
        uVar15 = (uint)*(byte *)((long)puVar27 + 0xd);
        if ((bVar5 >> 3 & 1) == 0) {
          local_10 = (ulong *)((long)puVar27 + 0xe);
        }
        else {
          local_10 = (ulong *)((long)puVar27 + 0xf);
          uVar15 = (uint)CONCAT11(*(byte *)((long)puVar27 + 0xd),*(byte *)((long)puVar27 + 0xe));
        }
        *(uint *)(param_2 + 0x30) = uVar15;
        if ((bVar5 & 3) == 0) {
          *(uint *)(param_2 + 0x31) =
               (uint)*(byte *)((long)local_10 + 1) << 8 | (uint)(byte)*local_10 << 0x10 |
               (uint)*(byte *)((long)local_10 + 2);
          local_10 = (ulong *)((long)local_10 + 3);
        }
      }
      if ((bVar5 & 0x10) != 0) {
        if ((bVar5 >> 5 & 1) == 0) {
          uVar15 = (uint)(byte)*local_10;
          local_10 = (ulong *)((long)local_10 + 1);
        }
        else {
          uVar15 = (uint)CONCAT11((byte)*local_10,*(byte *)((long)local_10 + 1));
          local_10 = (ulong *)((long)local_10 + 2);
        }
        *(uint *)((long)param_2 + 0x184) = uVar15;
      }
      if ((bVar5 >> 6 & 1) == 0) {
LAB_001540a8:
        puVar27 = (ulong *)((long)local_10 + 5);
        puVar12 = local_10;
        if (puVar31 < puVar27) goto LAB_00154370;
        uVar10 = CONCAT11((byte)*local_10,*(byte *)((long)local_10 + 1));
        *(uint *)((long)param_2 + 0x18c) = (uint)uVar10;
        *(uint *)(param_2 + 0x32) =
             (uint)*(byte *)((long)local_10 + 3) << 8 | (uint)*(byte *)((long)local_10 + 2) << 0x10
             | (uint)*(byte *)((long)local_10 + 4);
        if ((int)uVar26 != 0) {
          puVar12 = puVar27;
          if (puVar31 < (ulong *)((long)local_10 + 6U)) goto LAB_00154370;
          *(uint *)((long)param_2 + 0x18c) = (uint)CONCAT12(*(byte *)((long)local_10 + 5),uVar10);
          puVar27 = (ulong *)((long)local_10 + 6U);
        }
      }
      else {
        local_14 = FUN_001529b8(&local_10,puVar31);
        puVar27 = local_10;
        if (local_14 == 0) goto LAB_001540a8;
      }
    }
    local_10 = puVar27;
    FUN_00142d7c(param_1);
  }
  local_18 = local_14;
  if (local_14 != 0) {
    return local_14;
  }
  uVar15 = (uint)param_2[0x32];
  uVar26 = *(ulong *)(param_1 + 0x38);
  param_2[0x33] = uVar26;
  uVar14 = *(uint *)((long)param_2 + 0x18c);
  *(uint *)(param_2 + 0x34) = uVar15;
  param_2[0x4d] = 0;
  param_2[0x4e] = (ulong)(param_2 + 0x4d);
  iVar13 = FUN_0014071c(param_1,(ulong)uVar15);
  local_10 = (ulong *)CONCAT44(local_10._4_4_,iVar13);
  if (iVar13 != 0) {
LAB_00154368:
    return (int)local_10;
  }
  iVar13 = FUN_00142c4c(param_1,(ulong)uVar14);
  local_10 = (ulong *)CONCAT44(local_10._4_4_,iVar13);
  if (iVar13 != 0) goto LAB_00154368;
  puVar18 = *(undefined1 **)(param_1 + 0x40);
  param_2[0x50] = (ulong)puVar18;
  pbVar30 = puVar18 + uVar14;
  pbVar24 = puVar18 + 0xf;
  if (pbVar24 <= pbVar30) {
    *(uint *)((long)param_2 + 0x1a4) = (uint)CONCAT11(*puVar18,puVar18[1]);
    *(uint *)(param_2 + 0x35) = (uint)CONCAT11(puVar18[2],puVar18[3]);
    *(uint *)((long)param_2 + 0x1ac) = (uint)CONCAT11(puVar18[4],puVar18[5]);
    param_2[0x36] = (long)CONCAT11(puVar18[6],puVar18[7]);
    param_2[0x37] = (long)CONCAT11(puVar18[8],puVar18[9]);
    param_2[0x38] = (long)CONCAT11(puVar18[10],puVar18[0xb]);
    param_2[0x39] = (long)CONCAT11(puVar18[0xc],puVar18[0xd]);
    bVar5 = puVar18[0xe];
    *(uint *)(param_2 + 0x3a) = (uint)bVar5;
    if ((bVar5 >> 2 & 1) == 0) {
      pbVar24 = puVar18 + 0x11;
      if (pbVar30 < pbVar24) goto LAB_001546b4;
      *(int *)((long)param_2 + 0x1d4) = (int)CONCAT11(puVar18[0xf],puVar18[0x10]);
    }
    if ((char)bVar5 < '\0') {
      pbVar32 = pbVar24 + 1;
      pbVar28 = pbVar24;
      if (pbVar30 < pbVar32) {
LAB_001543e0:
        pbVar24 = pbVar28;
        iVar13 = 8;
      }
      else {
        for (uVar14 = (uint)*pbVar24; uVar14 != 0; uVar14 = uVar14 - 1) {
          pbVar24 = pbVar32 + 2;
          pbVar28 = pbVar32;
          if (pbVar30 < pbVar24) goto LAB_001543e0;
          pbVar28 = pbVar32 + 1;
          pbVar32 = pbVar24 + *pbVar32;
          if (pbVar30 < pbVar32) {
            pbVar28 = pbVar24;
            goto LAB_001543e0;
          }
          ppuVar19 = &PTR_FUN_001e4a78;
          do {
            pcVar33 = (code *)*ppuVar19;
            if (pcVar33 == (code *)0x0) goto LAB_001543d4;
            ppuVar2 = ppuVar19 + -1;
            ppuVar19 = ppuVar19 + 2;
          } while ((uint)*pbVar28 != *(uint *)ppuVar2);
          iVar13 = (*pcVar33)(pbVar24,pbVar32,param_2 + 0x33);
          if (iVar13 != 0) goto LAB_001542a4;
LAB_001543d4:
        }
        iVar13 = 0;
        pbVar24 = pbVar32;
      }
LAB_001542a4:
      local_10 = (ulong *)CONCAT44(local_10._4_4_,iVar13);
      if (iVar13 != 0) goto LAB_00154594;
    }
    pbVar32 = pbVar24 + 3;
    if (pbVar32 <= pbVar30) {
      uVar14 = (uint)pbVar24[1] << 8 | (uint)*pbVar24 << 0x10 | (uint)pbVar24[2];
      if (uVar14 != 0) {
        uVar17 = (ulong)uVar14;
        pbVar24 = pbVar32 + uVar17;
        if (pbVar30 < pbVar24) goto LAB_001546b4;
        pbVar28 = pbVar32;
        while( true ) {
          pbVar32 = pbVar24;
          if (pbVar24 < pbVar28 + 4) break;
          uVar14 = (uint)CONCAT11(*pbVar28,pbVar28[1]);
          uVar23 = (ulong)uVar14;
          if ((uVar14 < 4) || (uVar17 < uVar23)) break;
          sVar11 = CONCAT11(pbVar28[2],pbVar28[3]);
          if (sVar11 == 2) {
            if (pbVar28 + 0x24 <= pbVar28 + uVar23) {
              *(int *)(param_2 + 0x3b) = (int)CONCAT11(pbVar28[0xe],pbVar28[0xf]);
              *(int *)((long)param_2 + 0x1dc) = (int)CONCAT11(pbVar28[0x10],pbVar28[0x11]);
              *(int *)(param_2 + 0x3c) = (int)CONCAT11(pbVar28[0x12],pbVar28[0x13]);
            }
          }
          else {
            if (sVar11 == 3) {
              puVar31 = param_2 + 0x43;
            }
            else {
              if (sVar11 != 1) goto LAB_0015443c;
              puVar31 = param_2 + 0x42;
            }
            iVar13 = FUN_001526ac(pbVar28 + 4,uVar14 - 4,uVar26,puVar31);
            local_10 = (ulong *)CONCAT44(local_10._4_4_,iVar13);
            if (iVar13 != 0) goto LAB_00154368;
          }
LAB_0015443c:
          uVar17 = uVar17 - uVar23;
          pbVar28 = pbVar28 + uVar23;
          if (uVar17 == 0) break;
        }
      }
      pbVar24 = pbVar32 + 1;
      if (pbVar24 <= pbVar30) {
        bVar6 = *pbVar32;
        *(uint *)(param_2 + 0x46) = (uint)bVar6;
        if (pbVar24 + (ulong)bVar6 * 2 <= pbVar30) {
          uVar17 = FUN_00143050(uVar26,4,0,(ulong)bVar6,0,&local_10);
          param_2[0x47] = uVar17;
          if ((int)local_10 != 0) goto LAB_00154594;
          pbVar32 = pbVar24;
          for (lVar29 = 0; (uint)lVar29 < (uint)bVar6; lVar29 = lVar29 + 1) {
            *(int *)(uVar17 + lVar29 * 4) = (int)CONCAT11(*pbVar32,pbVar32[1]);
            pbVar32 = pbVar32 + 2;
          }
          lVar29 = (ulong)bVar6 * 2;
          pbVar32 = pbVar24 + lVar29 + 8;
          if (pbVar32 <= pbVar30) {
            *(uint *)(param_2 + 0x48) = (uint)pbVar24[lVar29];
            *(uint *)((long)param_2 + 0x244) = (uint)pbVar24[lVar29 + 1];
            *(uint *)(param_2 + 0x3f) = (uint)CONCAT11(pbVar24[lVar29 + 2],pbVar24[lVar29 + 3]);
            *(uint *)(param_2 + 0x3d) = (uint)CONCAT11(pbVar24[lVar29 + 4],pbVar24[lVar29 + 5]);
            uVar22 = bVar5 >> 1 & 1;
            uVar14 = (uint)CONCAT11(pbVar24[lVar29 + 6],pbVar24[lVar29 + 7]);
            lVar29 = *(long *)(param_1 + 0x40);
            *(uint *)(param_2 + 0x49) = uVar14;
            param_2[0x4a] = (ulong)(pbVar32 + ((ulong)uVar15 - lVar29));
            iVar13 = uVar22 + 4;
            if ((bVar5 & 4) != 0) {
              iVar13 = uVar22 + 6;
            }
            if (pbVar32 + uVar14 * (iVar13 + (bVar5 >> 3 & 1) + (bVar5 >> 4 & 1) + (bVar5 >> 5 & 1))
                <= pbVar30) {
              puVar20 = (uint *)FUN_00143050(uVar26,0x10,0,uVar14,0,&local_10);
              param_2[0x4b] = (ulong)puVar20;
              if ((int)local_10 == 0) {
                puVar3 = puVar20 + (ulong)uVar14 * 4;
                for (; puVar3 != puVar20; puVar20 = puVar20 + 4) {
                  uVar15 = (uint)*pbVar32;
                  if ((bVar5 & 2) == 0) {
                    pbVar24 = pbVar32 + 1;
                  }
                  else {
                    pbVar24 = pbVar32 + 2;
                    uVar15 = (uint)CONCAT11(*pbVar32,pbVar32[1]);
                  }
                  *puVar20 = uVar15;
                  if ((bVar5 & 4) == 0) {
                    uVar15 = *(uint *)((long)param_2 + 0x1d4);
                  }
                  else {
                    uVar15 = (uint)CONCAT11(*pbVar24,pbVar24[1]);
                    pbVar24 = pbVar24 + 2;
                  }
                  puVar20[1] = uVar15;
                  if ((bVar5 & 8) != 0) {
                    pbVar24 = pbVar24 + 1;
                  }
                  uVar15 = (uint)*pbVar24;
                  if ((bVar5 & 0x10) == 0) {
                    pbVar30 = pbVar24 + 1;
                  }
                  else {
                    pbVar30 = pbVar24 + 2;
                    uVar15 = (uint)CONCAT11(*pbVar24,pbVar24[1]);
                  }
                  puVar20[2] = uVar15;
                  if ((bVar5 & 0x20) == 0) {
                    pbVar32 = pbVar30 + 2;
                    uVar15 = (uint)CONCAT11(*pbVar30,pbVar30[1]);
                  }
                  else {
                    pbVar32 = pbVar30 + 3;
                    uVar15 = (uint)pbVar30[1] << 8 | (uint)*pbVar30 << 0x10 | (uint)pbVar30[2];
                  }
                  puVar20[3] = uVar15;
                }
              }
              goto LAB_00154594;
            }
          }
        }
      }
    }
  }
LAB_001546b4:
  local_10 = (ulong *)CONCAT44(local_10._4_4_,8);
LAB_00154594:
  FUN_00142d7c(param_1);
  uVar26 = FUN_0014083c(param_1);
  param_2[0x4f] = uVar26;
  param_2[0x50] = 0;
  local_18 = (int)local_10;
  if ((int)local_10 != 0) {
    return (int)local_10;
  }
  uVar15 = (uint)param_2[0x49];
  param_2[1] = (ulong)param_3;
  param_2[4] = (ulong)uVar15 + 1;
  param_2[2] = param_2[2] | 1;
  lVar29 = 0;
  do {
    if (uVar15 <= (uint)lVar29) {
      if (uVar15 == (uint)lVar29) {
        if ((int)param_2[0x44] == 0) {
          return 3;
        }
        param_2[2] = 0;
      }
      break;
    }
    lVar1 = lVar29 * 0x10;
    lVar29 = lVar29 + 1;
  } while (*(int *)(param_2[0x4b] + lVar1 + 0xc) == 0);
  if (((uint)param_2[0x3a] >> 2 & 1) == 0) {
    param_2[2] = param_2[2] | 4;
  }
  uVar15 = (uint)param_2[0x44];
  uVar26 = param_2[2] | 0x20;
  if (((uint)param_2[0x3a] & 1) == 0) {
    uVar26 = param_2[2] | 0x10;
  }
  param_2[2] = uVar26;
  if (uVar15 != 0) {
    param_2[2] = uVar26 | 2;
  }
  if ((int)param_2[0x4c] != 0) {
    param_2[2] = param_2[2] | 0x40;
  }
  param_2[5] = param_2[0x42];
  if (param_2[0x42] == 0) {
    param_2[5] = param_2[0x41];
  }
  param_2[6] = param_2[0x43];
  param_2[0xd] = param_2[0x36];
  param_2[0xe] = param_2[0x37];
  param_2[0xf] = param_2[0x38];
  param_2[0x10] = param_2[0x39];
  sVar7 = (short)param_2[0x39];
  *(short *)(param_2 + 0x11) = (short)param_2[0x35];
  sVar8 = (short)param_2[0x37];
  *(short *)((long)param_2 + 0x8a) = sVar7;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(short *)((long)param_2 + 0x8c) = sVar8;
  sVar9 = (short)((((uint)param_2[0x35] & 0xffff) * 0xc) / 10);
  sVar11 = sVar7 - sVar8;
  if ((int)sVar7 - (int)sVar8 <= (int)sVar9) {
    sVar11 = sVar9;
  }
  *(short *)((long)param_2 + 0x8e) = sVar11;
  if (uVar15 != 0) {
    puVar21 = (undefined2 *)
              FUN_00143050(*(undefined8 *)(param_2[0x18] + 0x38),0x20,0,uVar15,0,&local_18);
    param_2[8] = (ulong)puVar21;
    if (local_18 != 0) {
      return local_18;
    }
    piVar25 = (int *)param_2[0x45];
    piVar34 = piVar25 + (ulong)uVar15 * 10;
    for (; piVar25 != piVar34; piVar25 = piVar25 + 10) {
      iVar13 = piVar25[1];
      iVar4 = *piVar25;
      *puVar21 = (short)iVar13;
      puVar21[1] = (short)iVar4;
      uVar26 = (ulong)(uint)(iVar13 << 6);
      *(ulong *)(puVar21 + 4) = uVar26;
      *(ulong *)(puVar21 + 8) = (ulong)(uint)(iVar4 << 6);
      *(ulong *)(puVar21 + 0xc) = uVar26;
      puVar21 = puVar21 + 0x10;
    }
    *(uint *)(param_2 + 7) = uVar15;
  }
  if (((uint)param_2[0x3a] >> 2 & 1) == 0) {
    *(short *)(param_2 + 0x12) = (short)*(undefined4 *)((long)param_2 + 0x1d4);
  }
  else {
    iVar13 = 0;
    for (piVar25 = (int *)(param_2[0x4b] + 4);
        (int *)(param_2[0x4b] + 4) + (ulong)(uint)param_2[0x49] * 4 != piVar25;
        piVar25 = piVar25 + 4) {
      if (iVar13 < *piVar25) {
        iVar13 = *piVar25;
      }
    }
    *(short *)(param_2 + 0x12) = (short)iVar13;
  }
  *(undefined2 *)((long)param_2 + 0x92) = *(undefined2 *)((long)param_2 + 0x8e);
  *(short *)((long)param_2 + 0x94) = (short)((int)(uint)(ushort)param_2[0x11] / -10);
  *(ushort *)((long)param_2 + 0x96) = (ushort)param_2[0x11] / 0x1e;
  local_4 = 0x10003;
  local_8 = 0x756e6963;
  local_10 = param_2;
  iVar13 = FUN_001435b4(&DAT_001e4ac0,0,&local_10,0);
  if ((int)param_2[0x4c] == 0) {
    return iVar13;
  }
  param_2[2] = param_2[2] | 0x40;
  return iVar13;
}

