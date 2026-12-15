// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_0010f794
// address: 0x10f794
// body: available
// range: 0x10f794-0x11b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0010f794(undefined8 ******param_1,byte *param_2,undefined8 ******param_3,int param_4,
                ulong *param_5,undefined8 *******param_6,uint param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  size_t sVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  size_t sVar20;
  undefined8 ******ppppppuVar21;
  ulong uVar22;
  undefined8 ******ppppppuVar23;
  ushort *puVar24;
  undefined4 *puVar25;
  ulong *puVar26;
  byte *pbVar27;
  byte bVar28;
  uint uVar29;
  long lVar30;
  uint *puVar31;
  ulong uVar32;
  long lVar33;
  undefined4 *puVar34;
  undefined8 ******ppppppuVar35;
  uint uVar36;
  uint uVar37;
  byte *pbVar38;
  uint uVar39;
  uint uVar40;
  undefined4 uVar41;
  size_t __n;
  byte bVar42;
  ulong local_138;
  undefined8 *******local_128;
  undefined8 ******local_120;
  byte *local_110;
  int local_108;
  uint local_104;
  undefined1 auStack_100 [8];
  undefined8 *******local_f8;
  undefined8 ******local_f0;
  ulong *local_e8;
  uint local_e0;
  undefined1 *local_d8;
  uint local_d0;
  undefined4 local_cc;
  undefined8 ******local_c8;
  undefined4 local_c0;
  uint local_bc;
  ulong local_b8;
  ulong local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  ulong local_90;
  uint local_88;
  uint local_84;
  ulong local_80;
  undefined1 auStack_78 [120];
  
  local_104 = param_7;
  if (param_2 == (byte *)0x0) {
    if (param_7 == 0) {
      iVar11 = FUN_0010f794(&local_104,0,0,0,0,0,1);
      return iVar11;
    }
    iVar12 = (int)&local_104 - (int)param_1;
    iVar11 = -iVar12;
    if (iVar12 < 0) {
      iVar11 = iVar12;
    }
    return iVar11;
  }
  local_138 = 0;
  uVar14 = 0;
  local_128 = param_6;
  local_120 = param_3;
  local_108 = param_4;
LAB_0010f81c:
  iVar11 = (int)param_5[0xe];
  uVar19 = *param_5;
  *param_5 = uVar19 + 1;
  if (param_5[1] <= uVar19) {
    return -8;
  }
  if (param_5[2] <= (ulong)local_104) {
    return -0x15;
  }
  ppppppuVar23 = param_1;
  if ((int)param_5[0x1b] == 2) {
    local_f8 = local_128;
    local_128 = &local_f8;
    *(undefined4 *)(param_5 + 0x1b) = 0;
    local_f0 = param_1;
  }
LAB_0010f86c:
  bVar42 = *param_2;
  if (0xa1 < bVar42) {
LAB_0010f7e4:
    return -5;
  }
  uVar36 = (uint)bVar42;
  uVar39 = (uint)bVar42;
  iVar12 = (int)ppppppuVar23;
  param_1 = ppppppuVar23;
  ppppppuVar21 = ppppppuVar23;
  local_110 = param_2;
  switch(bVar42) {
  case 0:
  case 0x9e:
  case 0x9f:
    if ((bVar42 != 0x9f && ppppppuVar23 == local_120) && (param_5[0x1e] == 0)) {
      if ((int)param_5[0x10] != 0) {
        return 0;
      }
      if ((*(int *)((long)param_5 + 0x84) != 0) &&
         (local_120 == (undefined8 ******)(param_5[0x14] + (long)*(int *)((long)param_5 + 0xd4)))) {
        return 0;
      }
    }
    *(int *)((long)param_5 + 0xcc) = local_108;
    param_5[0x16] = (ulong)local_120;
    param_5[0x17] = (ulong)ppppppuVar23;
    if (bVar42 == 0) {
      return 1;
    }
    return -999;
  case 1:
    goto switchD_0010f890_caseD_1;
  case 2:
    bVar10 = ppppppuVar23 ==
             (undefined8 ******)(param_5[0x14] + (long)*(int *)((long)param_5 + 0xd4));
    goto LAB_00111108;
  case 3:
    local_110 = param_2 + 1;
    local_120 = ppppppuVar23;
    break;
  case 4:
  case 5:
    if (iVar11 == 0) {
      if ((undefined8 ******)param_5[0x14] == ppppppuVar23) {
        bVar10 = false;
      }
      else {
        if (ppppppuVar23 <= (undefined8 ******)param_5[0x18]) {
          param_5[0x18] = (ulong)((long)ppppppuVar23 + -1);
        }
        if ((int)param_5[0xf] == 0) {
          bVar10 = (bool)(*(byte *)(param_5[0xc] + (ulong)*(byte *)((long)ppppppuVar23 + -1)) >> 4 &
                         1);
        }
        else {
          bVar42 = *(byte *)((long)ppppppuVar23 + -1);
          if (bVar42 == 0x5f) {
            bVar10 = true;
          }
          else {
            bVar10 = (*(uint *)(&DAT_00121cbc +
                               (ulong)(byte)(&DAT_001323d5)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00121ed4 +
                                                     (long)(int)((bVar42 & 0x7f) +
                                                                (uint)(byte)(&DAT_001301d4)
                                                                            [bVar42 >> 7] * 0x80) *
                                                     2) * 8] * 4) & 0xfffffffd) == 1;
          }
        }
      }
      if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_00111434;
      if ((int)param_5[0xf] == 0) {
        uVar19 = (ulong)*(byte *)ppppppuVar23;
LAB_00111688:
        bVar8 = (bool)(*(byte *)(param_5[0xc] + uVar19) >> 4 & 1);
      }
      else {
        bVar42 = *(byte *)ppppppuVar23;
        uVar19 = (ulong)bVar42;
        if (bVar42 != 0x5f) {
          uVar22 = (ulong)(bVar42 >> 7);
          goto LAB_00111570;
        }
LAB_0011176c:
        bVar8 = true;
      }
    }
    else {
      if ((undefined8 ******)param_5[0x14] == ppppppuVar23) {
LAB_00111524:
        bVar10 = false;
      }
      else {
        do {
          ppppppuVar35 = ppppppuVar21;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar35 + -1);
        } while ((*(byte *)ppppppuVar21 & 0xc0) == 0x80);
        if (ppppppuVar21 < (undefined8 ******)param_5[0x18]) {
          param_5[0x18] = (ulong)ppppppuVar21;
        }
        bVar42 = *(byte *)ppppppuVar21;
        uVar19 = (ulong)bVar42;
        if (0xbf < bVar42) {
          uVar36 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar36 = (uVar36 & 0x1f) << 6;
            uVar16 = *(byte *)ppppppuVar35 & 0x3f;
          }
          else {
            uVar39 = (uint)*(byte *)ppppppuVar35;
            if ((bVar42 >> 4 & 1) == 0) {
              uVar16 = (uVar39 & 0x3f) << 6;
              uVar36 = (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar35 + 1) & 0x3f;
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar35 + 1);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar36 = (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar35 + 2) & 0x3f;
                uVar16 = uVar39;
              }
              else {
                uVar15 = (uint)bVar28;
                uVar16 = (uint)*(byte *)((long)ppppppuVar35 + 2);
                if ((bVar42 >> 2 & 1) == 0) {
                  uVar16 = (uVar16 & 0x3f) << 6;
                  uVar36 = (uVar39 & 0x3f) << 0x12 | (uVar15 & 0x3f) << 0xc |
                           (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar35 + 3) & 0x3f;
                  goto LAB_001113c8;
                }
                bVar28 = *(byte *)((long)ppppppuVar35 + 3);
                uVar36 = (uVar39 & 0x3f) << 0x18 | (uVar15 & 0x3f) << 0x12 |
                         (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar35 + 4) & 0x3f;
              }
              uVar16 = (uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6;
            }
          }
LAB_001113c8:
          uVar19 = (ulong)(uVar16 | uVar36);
        }
        uVar36 = (uint)uVar19;
        if ((int)param_5[0xf] == 0) {
          if ((0xff < uVar36) || ((*(byte *)(param_5[0xc] + uVar19) >> 4 & 1) == 0))
          goto LAB_00111524;
        }
        else if (uVar36 != 0x5f) {
          bVar10 = (*(uint *)(&DAT_00121cbc +
                             (ulong)(byte)(&DAT_001323d5)
                                          [(ulong)*(ushort *)
                                                   (&DAT_00121ed4 +
                                                   (long)(int)((uVar36 & 0x7f) +
                                                              (uint)(byte)(&DAT_001301d4)
                                                                          [uVar19 >> 7] * 0x80) * 2)
                                           * 8] * 4) & 0xfffffffd) == 1;
          goto LAB_00111428;
        }
        bVar10 = true;
      }
LAB_00111428:
      if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
        bVar42 = *(byte *)ppppppuVar23;
        uVar19 = (ulong)bVar42;
        if (0xbf < bVar42) {
          uVar36 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar36 = (uVar36 & 0x1f) << 6;
            uVar39 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f;
          }
          else {
            uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar39 = (uVar39 & 0x3f) << 6;
              uVar36 = (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar23 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar36 = (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                uVar39 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar36 = (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                         (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6;
              }
              else {
                uVar36 = (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                         (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                         (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6;
              }
            }
          }
          uVar19 = (ulong)(uVar39 | uVar36);
        }
        if ((int)param_5[0xf] != 0) {
          if ((uint)uVar19 == 0x5f) goto LAB_0011176c;
          uVar22 = uVar19 >> 7;
LAB_00111570:
          bVar8 = (*(uint *)(&DAT_00121cbc +
                            (ulong)(byte)(&DAT_001323d5)
                                         [(ulong)*(ushort *)
                                                  (&DAT_00121ed4 +
                                                  (long)(int)(((uint)uVar19 & 0x7f) +
                                                             (uint)(byte)(&DAT_001301d4)[uVar22] *
                                                             0x80) * 2) * 8] * 4) & 0xfffffffd) == 1
          ;
          goto LAB_001115b0;
        }
        if ((uint)uVar19 < 0x100) goto LAB_00111688;
      }
      else {
LAB_00111434:
        bVar8 = false;
        if ((int)param_5[0x19] == 0) goto LAB_001115b0;
        if (((undefined8 ******)param_5[0x18] < ppppppuVar23) &&
           (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
          return -0xc;
        }
      }
      bVar8 = false;
    }
LAB_001115b0:
    local_110 = param_2 + 1;
    if (*param_2 == 5) {
      bVar8 = bVar8 == bVar10;
    }
    else {
      bVar8 = (bool)(bVar8 ^ bVar10);
    }
    if (bVar8 != false) {
      return 0;
    }
    break;
  case 6:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011180c;
    bVar42 = *(byte *)ppppppuVar23;
    uVar19 = (ulong)bVar42;
    if (bVar42 < 0xc0 || iVar11 == 0) {
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
    }
    else {
      uVar36 = (uint)bVar42;
      if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                          (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                            (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                            (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                            (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                            (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                            (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (0xff < (uint)uVar19) goto LAB_00111908;
    }
    if ((*(byte *)(param_5[0xc] + uVar19) >> 2 & 1) != 0) {
      return 0;
    }
LAB_00111908:
    local_110 = param_2 + 1;
    goto LAB_0011190c;
  case 7:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            }
            else {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            }
          }
        }
        if (0xff < (uint)uVar19) {
          return 0;
        }
      }
      bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 2;
joined_r0x00111ea0:
      if ((bVar42 & 1) == 0) {
        return 0;
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 8:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            }
            else {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            }
          }
        }
        if (0xff < (uint)uVar19) goto LAB_00111908;
      }
      bVar42 = *(byte *)(param_5[0xc] + uVar19);
joined_r0x00111d7c:
      if ((bVar42 & 1) != 0) {
        return 0;
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 9:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            }
            else {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            }
          }
        }
        if (0xff < (uint)uVar19) {
          return 0;
        }
      }
      bVar42 = *(byte *)(param_5[0xc] + uVar19);
      goto joined_r0x00111ea0;
    }
    goto LAB_0011180c;
  case 10:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            }
            else {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            }
          }
        }
        if (0xff < (uint)uVar19) goto LAB_00111908;
      }
      bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
      goto joined_r0x00111d7c;
    }
    goto LAB_0011180c;
  case 0xb:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            }
            else {
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            }
          }
        }
        if (0xff < (uint)uVar19) {
          return 0;
        }
      }
      bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
      goto joined_r0x00111ea0;
    }
    goto LAB_0011180c;
  case 0xc:
    ppppppuVar21 = (undefined8 ******)param_5[0x15];
    if ((int)param_5[5] == 0) {
      bVar10 = false;
      if ((ppppppuVar23 <=
           (undefined8 ******)((long)ppppppuVar21 - (long)*(int *)((long)param_5 + 0x2c))) &&
         (*(byte *)ppppppuVar23 == (byte)param_5[9])) {
        if (*(int *)((long)param_5 + 0x2c) == 1) {
          bVar10 = true;
        }
        else {
          bVar10 = *(byte *)((long)ppppppuVar23 + 1) == *(byte *)((long)param_5 + 0x49);
        }
      }
    }
    else if (ppppppuVar23 < ppppppuVar21) {
      iVar12 = FUN_0011d0d0(ppppppuVar23,(int)param_5[5],ppppppuVar21,(long)param_5 + 0x2c,iVar11);
      bVar10 = iVar12 != 0;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      return 0;
    }
    if (((((int)param_5[0x19] != 0) && (ppppppuVar23 == (undefined8 ******)(param_5[0x15] - 1))) &&
        (param_5[5] == 0x200000000)) &&
       ((*(byte *)ppppppuVar23 == (byte)param_5[9] &&
        (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
      return -0xc;
    }
  case 0xd:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011180c;
    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
    if (iVar11 != 0) {
      for (; ((undefined8 ******)param_5[0x15] != ppppppuVar23 &&
             (((ulong)*ppppppuVar23 & 0xc0) == 0x80));
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
      }
    }
    goto LAB_0011112c;
  case 0xe:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011180c;
    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
    goto LAB_0011112c;
  case 0xf:
  case 0x10:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011180c;
    bVar42 = *(byte *)ppppppuVar23;
    uVar19 = (ulong)bVar42;
    if (bVar42 < 0xc0 || iVar11 == 0) {
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
    }
    else {
      uVar36 = (uint)bVar42;
      if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
      }
      else {
        uVar16 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar19 = (ulong)((uVar16 & 0x3f) << 6 |
                          (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar19 = (ulong)((uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                            (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                            (uVar16 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                            (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                            (uVar16 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                            (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
    }
    uVar36 = (uint)uVar19;
    lVar33 = (ulong)*(ushort *)
                     (&DAT_00121ed4 +
                     (long)(int)((uVar36 & 0x7f) + (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80)
                     * 2) * 8;
    switch(param_2[1]) {
    case 0:
      goto joined_r0x001128cc;
    case 1:
      if ((&DAT_001323d5)[lVar33] == '\x05') {
LAB_001129e4:
        bVar10 = true;
      }
      else {
        bVar10 = (byte)((&DAT_001323d5)[lVar33] - 8) < 2;
      }
      break;
    case 2:
      bVar42 = param_2[2];
      uVar36 = *(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar33] * 4);
      goto LAB_00112848;
    case 3:
      bVar8 = param_2[2] == (&DAT_001323d5)[lVar33];
      goto LAB_0011285c;
    case 4:
      uVar36 = (uint)param_2[2];
      bVar42 = (&DAT_001323d4)[lVar33];
LAB_00112848:
      bVar8 = uVar36 == bVar42;
LAB_0011285c:
      bVar10 = uVar39 == 0x10;
      goto LAB_00112868;
    case 5:
      bVar8 = (*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar33] * 4) & 0xfffffffd) ==
              1;
LAB_00112894:
      bVar8 = !bVar8;
      bVar10 = uVar39 == 0xf;
      goto LAB_00112868;
    case 6:
    case 7:
      if (uVar36 != 0x180e) {
        if (uVar36 < 0x180f) {
          if (uVar36 != 0x20) {
            if (uVar36 < 0x21) {
              bVar8 = 3 < uVar36 - 9;
              bVar10 = uVar36 - 9 == 4;
              goto LAB_001128c4;
            }
            if ((uVar36 != 0xa0) && (uVar36 != 0x1680)) {
              bVar10 = uVar36 == 0x85;
              goto LAB_001128ec;
            }
          }
        }
        else if (uVar36 < 0x202a) {
          if (uVar36 < 0x2028) {
            bVar8 = 9 < uVar36 - 0x2000;
            bVar10 = uVar36 - 0x2000 == 10;
LAB_001128c4:
            if (bVar8 && !bVar10) goto LAB_001128f0;
          }
        }
        else if ((uVar36 != 0x205f) && (uVar36 != 0x3000)) {
          bVar10 = uVar36 == 0x202f;
LAB_001128ec:
          if (!bVar10) {
LAB_001128f0:
            bVar8 = *(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar33] * 4) == 6;
            goto LAB_00112894;
          }
        }
      }
joined_r0x001128cc:
      if (uVar39 == 0xf) {
        return 0;
      }
      goto LAB_00112800;
    case 8:
      if ((*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar33] * 4) & 0xfffffffd) == 1)
      goto LAB_001129e4;
      bVar10 = uVar36 == 0x5f;
      break;
    case 9:
      puVar31 = (uint *)(&DAT_00133a54 + (ulong)param_2[2] * 4);
      do {
        uVar16 = *puVar31;
        if (uVar36 < uVar16) {
          if (uVar39 == 0x10) {
            return 0;
          }
          goto LAB_00112800;
        }
        puVar31 = puVar31 + 1;
      } while (uVar16 != uVar36);
      bVar10 = uVar39 == 0x10;
      goto LAB_001129a8;
    case 10:
      if (((uVar36 & 0xffffffdf) == 0x40 || uVar36 == 0x24) || (uVar36 - 0xa0 < 0xd760))
      goto LAB_001129e4;
      bVar10 = 0xdfff < uVar36;
      break;
    default:
      goto switchD_00115598_default;
    }
    bVar8 = uVar39 == 0xf;
    bVar10 = (bool)(bVar10 ^ 1);
LAB_00112868:
    bVar10 = bVar8 == bVar10;
LAB_001129a8:
    if (!bVar10) {
      return 0;
    }
LAB_00112800:
    local_110 = param_2 + 3;
LAB_0011190c:
    break;
  case 0x11:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar36 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar36 = (uVar39 & 0x3f) << 6 |
                   (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (uVar36 == 0xd) {
        if (param_1 < (undefined8 ******)param_5[0x15]) {
          if (*(byte *)param_1 == 10) {
            param_1 = (undefined8 ******)((long)param_1 + 1);
          }
        }
        else if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
                (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
          return -0xc;
        }
      }
      else {
        if (uVar36 < 0xe) {
          if (uVar36 == 10) goto LAB_00111908;
          if (uVar36 < 10) {
            return 0;
          }
        }
        else if (uVar36 != 0x85) {
          if (uVar36 < 0x85) {
            return 0;
          }
          if (1 < uVar36 - 0x2028) {
            return 0;
          }
        }
        if (*(int *)((long)param_5 + 0x8c) != 0) {
          return 0;
        }
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 0x12:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar36 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar36 = (uVar39 & 0x3f) << 6 |
                   (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (uVar36 == 0x180e) {
        return 0;
      }
      if (uVar36 < 0x180f) {
        if (uVar36 == 0x20) {
          return 0;
        }
        if (uVar36 < 0x21) {
          bVar10 = uVar36 == 9;
        }
        else {
          if (uVar36 == 0xa0) {
            return 0;
          }
          bVar10 = uVar36 == 0x1680;
        }
      }
      else {
        if (uVar36 == 0x202f) {
          return 0;
        }
        if (uVar36 < 0x2030) {
          bVar8 = 9 < uVar36 - 0x2000;
          bVar10 = uVar36 - 0x2000 == 10;
          goto LAB_0011228c;
        }
        if (uVar36 == 0x205f) {
          return 0;
        }
        bVar10 = uVar36 == 0x3000;
      }
      if (bVar10) {
        return 0;
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 0x13:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar36 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar36 = (uVar39 & 0x3f) << 6 |
                   (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (uVar36 != 0x180e) {
        if (uVar36 < 0x180f) {
          if (uVar36 != 0x20) {
            if (uVar36 < 0x21) {
              bVar10 = uVar36 == 9;
            }
            else {
              if (uVar36 == 0xa0) goto LAB_00111908;
              bVar10 = uVar36 == 0x1680;
            }
LAB_001122ec:
            if (!bVar10) {
              return 0;
            }
          }
        }
        else if (uVar36 != 0x202f) {
          if (uVar36 < 0x2030) {
            bVar8 = 9 < uVar36 - 0x2000;
            bVar10 = uVar36 - 0x2000 == 10;
            goto LAB_00112408;
          }
          if (uVar36 != 0x205f) {
            bVar10 = uVar36 == 0x3000;
            goto LAB_001122ec;
          }
        }
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 0x14:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar36 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar36 = (uVar39 & 0x3f) << 6 |
                   (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (uVar36 == 0x85) {
        return 0;
      }
      if (uVar36 < 0x86) {
        bVar8 = 2 < uVar36 - 10;
        bVar10 = uVar36 - 10 == 3;
      }
      else {
        bVar8 = uVar36 != 0x2028;
        bVar10 = uVar36 == 0x2029;
      }
LAB_0011228c:
      if (!bVar8 || bVar10) {
        return 0;
      }
      goto LAB_00111908;
    }
    goto LAB_0011180c;
  case 0x15:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar36 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar36 = (uVar39 & 0x3f) << 6 |
                   (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          }
          else {
            uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          }
        }
      }
      if (uVar36 != 0x85) {
        if (uVar36 < 0x86) {
          bVar8 = 2 < uVar36 - 10;
          bVar10 = uVar36 - 10 == 3;
        }
        else {
          bVar8 = uVar36 != 0x2028;
          bVar10 = uVar36 == 0x2029;
        }
LAB_00112408:
        if (bVar8 && !bVar10) {
          return 0;
        }
      }
      goto LAB_00111908;
    }
LAB_0011180c:
    iVar11 = (int)param_5[0x19];
    if (iVar11 == 0) {
      return 0;
    }
    if (ppppppuVar23 <= (undefined8 ******)param_5[0x18]) {
      return 0;
    }
LAB_00111244:
    *(undefined4 *)(param_5 + 0x11) = 1;
    if (iVar11 < 2) {
      return 0;
    }
    return -0xc;
  case 0x16:
    ppppppuVar21 = (undefined8 ******)param_5[0x15];
    if (ppppppuVar23 < ppppppuVar21) {
      bVar42 = *(byte *)ppppppuVar23;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 3);
            uVar19 = (ulong)((uVar39 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 4);
              uVar19 = (ulong)((uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 5);
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
            }
            else {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar23 + 6);
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                              (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
            }
          }
        }
      }
      uVar36 = (uint)(byte)(&DAT_001323d6)
                           [(ulong)*(ushort *)
                                    (&DAT_00121ed4 +
                                    (long)(int)(((uint)uVar19 & 0x7f) +
                                               (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2)
                            * 8];
      for (; ppppppuVar35 < ppppppuVar21;
          ppppppuVar35 = (undefined8 ******)((long)ppppppuVar35 + (long)iVar12)) {
        bVar42 = *(byte *)ppppppuVar35;
        uVar19 = (ulong)bVar42;
        if ((iVar11 == 0) || (bVar42 < 0xc0)) {
          iVar12 = 1;
        }
        else {
          uVar39 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar19 = (ulong)(*(byte *)((long)ppppppuVar35 + 1) & 0x3f | (uVar39 & 0x1f) << 6);
            iVar12 = 2;
          }
          else {
            uVar16 = (uint)*(byte *)((long)ppppppuVar35 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar19 = (ulong)((uVar16 & 0x3f) << 6 |
                              (uVar39 & 0xf) << 0xc | *(byte *)((long)ppppppuVar35 + 2) & 0x3f);
              iVar12 = 3;
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar35 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar19 = (ulong)((uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                (uVar39 & 7) << 0x12 | *(byte *)((long)ppppppuVar35 + 3) & 0x3f);
                iVar12 = 4;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar35 + 3) & 0x3f) << 6 |
                                (uVar16 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                (uVar39 & 3) << 0x18 | *(byte *)((long)ppppppuVar35 + 4) & 0x3f);
                iVar12 = 5;
              }
              else {
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar35 + 3) & 0x3f) << 0xc |
                                 (*(byte *)((long)ppppppuVar35 + 4) & 0x3f) << 6 |
                                (uVar16 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                (uVar39 & 1) << 0x1e | *(byte *)((long)ppppppuVar35 + 5) & 0x3f);
                iVar12 = 6;
              }
            }
          }
        }
        lVar33 = (long)(int)uVar36;
        uVar36 = (uint)(byte)(&DAT_001323d6)
                             [(ulong)*(ushort *)
                                      (&DAT_00121ed4 +
                                      (long)(int)(((uint)uVar19 & 0x7f) +
                                                 (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) *
                                      2) * 8];
        if ((1 << (ulong)(uVar36 & 0x1f) & *(uint *)(&DAT_00121c88 + lVar33 * 4)) == 0) break;
      }
      ppppppuVar23 = ppppppuVar35;
      if (((((int)param_5[0x19] != 0) && (ppppppuVar21 <= ppppppuVar35)) &&
          ((undefined8 ******)param_5[0x18] < ppppppuVar35)) &&
         (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
        return -0xc;
      }
      goto LAB_0011112c;
    }
    goto LAB_001129f8;
  case 0x17:
    goto switchD_0010f890_caseD_17;
  case 0x18:
switchD_0010f890_caseD_18:
    if (ppppppuVar23 < (undefined8 ******)param_5[0x15]) {
      return 0;
    }
    goto LAB_001112ac;
  case 0x19:
    if (*(int *)((long)param_5 + 0x6c) != 0) {
      return 0;
    }
    if (*(int *)((long)param_5 + 0x7c) != 0) goto switchD_0010f890_caseD_18;
switchD_0010f890_caseD_17:
    ppppppuVar21 = (undefined8 ******)param_5[0x15];
    if (ppppppuVar23 < ppppppuVar21) {
      if ((int)param_5[5] == 0) {
        if (((ppppppuVar23 <=
              (undefined8 ******)((long)ppppppuVar21 - (long)*(int *)((long)param_5 + 0x2c))) &&
            (*(byte *)ppppppuVar23 == (byte)param_5[9])) &&
           ((*(int *)((long)param_5 + 0x2c) == 1 ||
            (*(byte *)((long)ppppppuVar23 + 1) == *(byte *)((long)param_5 + 0x49)))))
        goto LAB_00111320;
      }
      else {
        iVar12 = FUN_0011d0d0(ppppppuVar23,(int)param_5[5],ppppppuVar21,(long)param_5 + 0x2c,iVar11)
        ;
        if (iVar12 != 0) {
LAB_00111320:
          if (ppppppuVar23 ==
              (undefined8 ******)(param_5[0x15] - (long)*(int *)((long)param_5 + 0x2c)))
          goto LAB_001112ac;
        }
      }
LAB_0011120c:
      iVar11 = (int)param_5[0x19];
      if (iVar11 == 0) {
        return 0;
      }
      if ((byte *)((long)ppppppuVar23 + 1U) < (byte *)param_5[0x15]) {
        return 0;
      }
      if (param_5[5] != 0x200000000) {
        return 0;
      }
      if (*(byte *)ppppppuVar23 != (byte)param_5[9]) {
        return 0;
      }
      goto LAB_00111244;
    }
LAB_001112ac:
    if (((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar23)) {
      *(undefined4 *)(param_5 + 0x11) = 1;
      if (1 < (int)param_5[0x19]) {
        return -0xc;
      }
    }
    goto LAB_0011112c;
  case 0x1a:
    ppppppuVar21 = (undefined8 ******)param_5[0x15];
    if (ppppppuVar21 <= ppppppuVar23) {
      if (*(int *)((long)param_5 + 0x6c) != 0) {
        return 0;
      }
      goto LAB_001112ac;
    }
    if ((int)param_5[5] == 0) {
      if (((undefined8 ******)((long)ppppppuVar21 - (long)*(int *)((long)param_5 + 0x2c)) <
           ppppppuVar23) || (*(byte *)ppppppuVar23 != (byte)param_5[9])) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
        if (*(int *)((long)param_5 + 0x2c) != 1) {
          bVar10 = *(byte *)((long)ppppppuVar23 + 1) != *(byte *)((long)param_5 + 0x49);
        }
      }
    }
    else {
      iVar12 = FUN_0011d0d0(ppppppuVar23,(int)param_5[5],ppppppuVar21,(long)param_5 + 0x2c,iVar11);
      bVar10 = iVar12 == 0;
    }
    if (!bVar10) goto LAB_0011112c;
    goto LAB_0011120c;
  case 0x1b:
    if (((int)param_5[0xd] != 0) && ((undefined8 ******)param_5[0x14] == ppppppuVar23)) {
      return 0;
    }
switchD_0010f890_caseD_1:
    bVar10 = (undefined8 ******)param_5[0x14] == ppppppuVar23;
LAB_00111108:
    if (!bVar10) {
      return 0;
    }
    goto LAB_0011112c;
  case 0x1c:
    ppppppuVar21 = (undefined8 ******)param_5[0x14];
    if (((int)param_5[0xd] != 0) && (ppppppuVar21 == ppppppuVar23)) {
      return 0;
    }
    if (ppppppuVar21 != ppppppuVar23) {
      if ((undefined8 ******)param_5[0x15] == ppppppuVar23) {
        return 0;
      }
      if ((int)param_5[5] == 0) {
        lVar33 = (long)*(int *)((long)param_5 + 0x2c);
        if (ppppppuVar23 < (undefined8 ******)((long)ppppppuVar21 + lVar33)) {
          return 0;
        }
        if (*(char *)((long)ppppppuVar23 - lVar33) != (char)param_5[9]) {
          return 0;
        }
        if (*(int *)((long)param_5 + 0x2c) != 1) {
          bVar10 = *(byte *)((long)ppppppuVar23 + (1 - lVar33)) == *(byte *)((long)param_5 + 0x49);
          goto LAB_00111108;
        }
      }
      else {
        if (ppppppuVar23 <= ppppppuVar21) {
          return 0;
        }
        iVar12 = FUN_0011d25c(ppppppuVar23,(int)param_5[5],ppppppuVar21,(long)param_5 + 0x2c,iVar11)
        ;
        if (iVar12 == 0) {
          return 0;
        }
      }
    }
LAB_0011112c:
    param_2 = param_2 + 1;
    goto LAB_0010fbe8;
  case 0x1d:
    ppppppuVar21 = (undefined8 ******)param_5[0x15];
    if (iVar11 == 0) {
      if (0 < (long)ppppppuVar21 - (long)ppppppuVar23) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
        if (param_2[1] != *(byte *)ppppppuVar23) {
          return 0;
        }
        local_110 = param_2 + 2;
        goto LAB_00110324;
      }
      goto LAB_001129f8;
    }
    bVar42 = param_2[1];
    if (bVar42 < 0xc0) {
      iVar12 = 1;
    }
    else if ((bVar42 >> 5 & 1) == 0) {
      iVar12 = 2;
    }
    else if ((bVar42 >> 4 & 1) == 0) {
      iVar12 = 3;
    }
    else if ((bVar42 >> 3 & 1) == 0) {
      iVar12 = 4;
    }
    else {
      iVar12 = (bVar42 >> 2 & 1) + 5;
    }
    if ((long)iVar12 <= (long)ppppppuVar21 - (long)ppppppuVar23) {
      while( true ) {
        local_110 = local_110 + 1;
        if (param_1 == (undefined8 ******)((long)ppppppuVar23 + (long)iVar12)) break;
        bVar42 = *(byte *)param_1;
        param_1 = (undefined8 ******)((long)param_1 + 1);
        if (*local_110 != bVar42) {
          return 0;
        }
      }
      break;
    }
    iVar11 = (int)param_5[0x19];
    if (iVar11 == 0) {
      return 0;
    }
    goto LAB_00112f1c;
  case 0x1e:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
    if (iVar11 == 0) {
      if (*(char *)(param_5[10] + (ulong)param_2[1]) !=
          *(char *)(param_5[10] + (ulong)*(byte *)ppppppuVar23)) {
        return 0;
      }
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
      param_2 = param_2 + 2;
      goto LAB_0010fbe8;
    }
    bVar42 = param_2[1];
    uVar36 = (uint)bVar42;
    if (bVar42 < 0xc0) {
      lVar33 = 1;
    }
    else {
      uVar36 = (uint)bVar42;
      if ((bVar42 >> 5 & 1) == 0) {
        lVar33 = 2;
        uVar36 = param_2[2] & 0x3f | (uVar36 & 0x1f) << 6;
      }
      else {
        uVar39 = (uint)param_2[2];
        if ((bVar42 >> 4 & 1) == 0) {
          lVar33 = 3;
          uVar36 = (uVar39 & 0x3f) << 6 | (uVar36 & 0xf) << 0xc | param_2[3] & 0x3f;
        }
        else {
          bVar28 = param_2[3];
          if ((bVar42 >> 3 & 1) == 0) {
            lVar33 = 4;
            uVar36 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar36 & 7) << 0x12 | param_2[4] & 0x3f;
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            lVar33 = 5;
            uVar36 = (param_2[4] & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar36 & 3) << 0x18 | param_2[5] & 0x3f;
          }
          else {
            lVar33 = 6;
            uVar36 = (param_2[4] & 0x3f) << 0xc | (param_2[5] & 0x3f) << 6 |
                     (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar36 & 1) << 0x1e | param_2[6] & 0x3f;
          }
        }
      }
    }
    if (uVar36 < 0x80) {
      if (*(char *)(param_5[10] + (ulong)uVar36) !=
          *(char *)(param_5[10] + (ulong)*(byte *)ppppppuVar23)) {
        return 0;
      }
      local_110 = param_2 + 2;
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
    }
    else {
      bVar42 = *(byte *)ppppppuVar23;
      uVar39 = (uint)bVar42;
      if (bVar42 < 0xc0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
        uVar39 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar39 & 0x1f) << 6;
      }
      else {
        uVar16 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
          uVar39 = (uVar16 & 0x3f) << 6 |
                   (uVar39 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
            uVar39 = (uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar39 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
            uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                     (uVar16 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar39 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
          }
          else {
            param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
            uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                     (uVar16 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar39 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
          }
        }
      }
      local_110 = param_2 + lVar33 + 1;
      if (uVar36 != uVar39) {
        uVar16 = uVar36 & 0x7f;
        if (-1 < (int)-uVar36) {
          uVar16 = -(-uVar36 & 0x7f);
        }
        if (uVar36 + *(int *)(&DAT_001323d8 +
                             (ulong)*(ushort *)
                                     (&DAT_00121ed4 +
                                     (long)(int)(uVar16 + (uint)(byte)(&DAT_001301d4)
                                                                      [(int)(uVar36 / 0x80)] * 0x80)
                                     * 2) * 8) != uVar39) {
          return 0;
        }
      }
    }
    break;
  case 0x1f:
  case 0x20:
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
    bVar42 = param_2[1];
    uVar19 = (ulong)bVar42;
    bVar28 = *(byte *)ppppppuVar23;
    uVar36 = (uint)bVar28;
    uVar16 = (uint)bVar42;
    if (iVar11 == 0) {
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
      if (uVar16 == uVar36) {
        return 0;
      }
      if ((uVar39 == 0x20) && (*(byte *)(param_5[0xb] + uVar19) == uVar36)) {
        return 0;
      }
      local_110 = param_2 + 2;
      goto LAB_0011190c;
    }
    if (bVar42 < 0xc0) {
      local_110 = param_2 + 2;
    }
    else if ((bVar42 >> 5 & 1) == 0) {
      local_110 = param_2 + 3;
      uVar19 = (ulong)(param_2[2] & 0x3f | (uVar16 & 0x1f) << 6);
    }
    else {
      uVar15 = (uint)param_2[2];
      if ((bVar42 >> 4 & 1) == 0) {
        uVar19 = (ulong)((uVar15 & 0x3f) << 6 | (uVar16 & 0xf) << 0xc | param_2[3] & 0x3f);
        local_110 = param_2 + 4;
      }
      else {
        bVar5 = param_2[3];
        if ((bVar42 >> 3 & 1) == 0) {
          uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar5 & 0x3f) << 6 |
                          (uVar16 & 7) << 0x12 | param_2[4] & 0x3f);
          local_110 = param_2 + 5;
        }
        else if ((bVar42 >> 2 & 1) == 0) {
          uVar19 = (ulong)((param_2[4] & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x12 | (bVar5 & 0x3f) << 0xc |
                          (uVar16 & 3) << 0x18 | param_2[5] & 0x3f);
          local_110 = param_2 + 6;
        }
        else {
          uVar19 = (ulong)((param_2[4] & 0x3f) << 0xc | (param_2[5] & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x18 | (bVar5 & 0x3f) << 0x12 |
                          (uVar16 & 1) << 0x1e | param_2[6] & 0x3f);
          local_110 = param_2 + 7;
        }
      }
    }
    if (bVar28 < 0xc0) {
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
    }
    else if ((bVar28 >> 5 & 1) == 0) {
      param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
      uVar36 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
    }
    else {
      uVar16 = (uint)*(byte *)((long)ppppppuVar23 + 1);
      if ((bVar28 >> 4 & 1) == 0) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
        uVar36 = (uVar16 & 0x3f) << 6 |
                 (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
      }
      else {
        bVar42 = *(byte *)((long)ppppppuVar23 + 2);
        if ((bVar28 >> 3 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
          uVar36 = (uVar16 & 0x3f) << 0xc | (bVar42 & 0x3f) << 6 |
                   (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
        }
        else if ((bVar28 >> 2 & 1) == 0) {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
          uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                   (uVar16 & 0x3f) << 0x12 | (bVar42 & 0x3f) << 0xc |
                   (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
        }
        else {
          param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
          uVar36 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                   (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                   (uVar16 & 0x3f) << 0x18 | (bVar42 & 0x3f) << 0x12 |
                   (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
        }
      }
    }
    uVar16 = (uint)uVar19;
    if (uVar39 == 0x1f) {
      if (uVar36 == uVar16) {
        return 0;
      }
    }
    else {
      if (uVar16 < 0x80) {
        uVar39 = (uint)*(byte *)(param_5[0xb] + uVar19);
      }
      else {
        uVar39 = uVar16 + *(int *)(&DAT_001323d8 +
                                  (ulong)*(ushort *)
                                          (&DAT_00121ed4 +
                                          (long)(int)((uVar16 & 0x7f) +
                                                     (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80
                                                     ) * 2) * 8);
      }
      if (uVar36 == uVar16 || uVar36 == uVar39) {
        return 0;
      }
    }
    break;
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    iVar13 = 0x2e;
    if (bVar42 < 0x2e) {
      iVar13 = 0x21;
    }
    uVar15 = uVar36 - iVar13;
    pbVar27 = param_2 + 1;
    uVar40 = uVar15 & 1;
    uVar16 = (uint)(byte)(&DAT_00120fcc)[uVar15];
    uVar15 = (uint)(byte)(&DAT_00120fd7)[uVar15];
    if (uVar15 == 0) {
      uVar15 = 0x7fffffff;
      bVar10 = false;
    }
    else {
      bVar10 = false;
    }
    goto LAB_0010f8f8;
  case 0x27:
  case 0x28:
  case 0x34:
  case 0x35:
    bVar10 = false;
    goto LAB_0010f8d4;
  case 0x29:
  case 0x36:
    pbVar27 = param_2 + 3;
    bVar10 = false;
    uVar15 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    uVar16 = uVar15;
    goto LAB_00113fa4;
  case 0x2a:
  case 0x37:
    uVar16 = 0;
    goto LAB_00113fbc;
  case 0x2b:
  case 0x38:
    uVar16 = 1;
LAB_00113fbc:
    pbVar27 = param_2 + 1;
    uVar15 = 0x7fffffff;
    bVar10 = true;
    goto LAB_00113fa4;
  case 0x2c:
  case 0x39:
    uVar15 = 1;
    pbVar27 = param_2 + 1;
    bVar10 = true;
    uVar16 = 0;
LAB_00113fa4:
    uVar40 = 0;
LAB_0010f8f8:
    bVar42 = *pbVar27;
    uVar19 = (ulong)bVar42;
    uVar37 = (uint)bVar42;
    if (iVar11 != 0) {
      if (uVar37 < 0xc0) {
        iVar13 = 1;
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        uVar19 = (ulong)(pbVar27[1] & 0x3f | (bVar42 & 0x1f) << 6);
        iVar13 = 2;
      }
      else {
        uVar18 = (uint)pbVar27[1];
        if ((bVar42 >> 4 & 1) == 0) {
          uVar19 = (ulong)((uVar18 & 0x3f) << 6 | (uVar37 & 0xf) << 0xc | pbVar27[2] & 0x3f);
          iVar13 = 3;
        }
        else {
          bVar28 = pbVar27[2];
          if ((bVar42 >> 3 & 1) == 0) {
            uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                            (uVar37 & 7) << 0x12 | pbVar27[3] & 0x3f);
            iVar13 = 4;
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar19 = (ulong)((pbVar27[3] & 0x3f) << 6 |
                            (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                            (uVar37 & 3) << 0x18 | pbVar27[4] & 0x3f);
            iVar13 = 5;
          }
          else {
            uVar19 = (ulong)((pbVar27[3] & 0x3f) << 0xc | (pbVar27[4] & 0x3f) << 6 |
                            (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                            (uVar37 & 1) << 0x1e | pbVar27[5] & 0x3f);
            iVar13 = 6;
          }
        }
      }
      __n = (size_t)iVar13;
      local_110 = pbVar27 + __n;
      if (iVar13 == 1) goto LAB_001142d4;
      if (uVar36 < 0x2e) {
LAB_00114104:
        iVar12 = 0;
      }
      else {
        uVar36 = (uint)uVar19;
        if (uVar36 == uVar36 + *(int *)(&DAT_001323d8 +
                                       (ulong)*(ushort *)
                                               (&DAT_00121ed4 +
                                               (long)(int)((uVar36 & 0x7f) +
                                                          (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                          0x80) * 2) * 8)) goto LAB_00114104;
        iVar12 = FUN_0011d404(uVar36 + *(int *)(&DAT_001323d8 +
                                               (ulong)*(ushort *)
                                                       (&DAT_00121ed4 +
                                                       (long)(int)((uVar36 & 0x7f) +
                                                                  (uint)(byte)(&DAT_001301d4)
                                                                              [uVar19 >> 7] * 0x80)
                                                       * 2) * 8),auStack_100);
      }
      sVar20 = (size_t)iVar12;
      for (iVar13 = 1; iVar13 <= (int)uVar16; iVar13 = iVar13 + 1) {
        ppppppuVar21 = (undefined8 ******)param_5[0x15];
        if (((undefined8 ******)((long)ppppppuVar21 - __n) < ppppppuVar23) ||
           (iVar17 = memcmp(ppppppuVar23,pbVar27,__n), iVar17 != 0)) {
          if ((iVar12 < 1) ||
             (((undefined8 ******)((long)ppppppuVar21 - sVar20) < ppppppuVar23 ||
              (iVar17 = memcmp(ppppppuVar23,auStack_100,sVar20), iVar17 != 0)))) {
            iVar11 = (int)param_5[0x19];
            if (iVar11 == 0) {
              return 0;
            }
            goto LAB_00112f1c;
          }
          sVar7 = sVar20;
        }
        else {
          sVar7 = __n;
        }
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + sVar7);
      }
      param_1 = ppppppuVar23;
      if (uVar15 == uVar16) break;
      if (uVar40 != 0) {
        sVar20 = (size_t)iVar12;
        goto LAB_0010f9c0;
      }
      sVar20 = (size_t)iVar12;
      ppppppuVar21 = ppppppuVar23;
      for (; (int)uVar16 < (int)uVar15; uVar16 = uVar16 + 1) {
        ppppppuVar35 = (undefined8 ******)param_5[0x15];
        if ((undefined8 ******)((long)ppppppuVar35 - __n) < ppppppuVar21) {
LAB_00114204:
          if ((0 < iVar12) && (ppppppuVar21 <= (undefined8 ******)((long)ppppppuVar35 - sVar20))) {
            iVar13 = memcmp(ppppppuVar21,auStack_100,sVar20);
            sVar7 = sVar20;
            if (iVar13 == 0) goto LAB_001141f4;
          }
          if (((((int)param_5[0x19] != 0) && (ppppppuVar35 <= ppppppuVar21)) &&
              ((undefined8 ******)param_5[0x18] < ppppppuVar21)) &&
             (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
            return -0xc;
          }
          break;
        }
        iVar13 = memcmp(ppppppuVar21,pbVar27,__n);
        sVar7 = __n;
        if (iVar13 != 0) goto LAB_00114204;
LAB_001141f4:
        ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + sVar7);
      }
      if (bVar10) goto LAB_0010f8c8;
      while (ppppppuVar23 < ppppppuVar21) {
        iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
        do {
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + -1);
        } while ((*(byte *)ppppppuVar21 & 0xc0) == 0x80);
      }
      goto LAB_0010f894;
    }
    local_110 = pbVar27 + 1;
LAB_001142d4:
    uVar36 = (uint)uVar19;
    if (uVar39 < 0x2e) {
      while (iVar13 = (int)ppppppuVar23, (1 - iVar12) + iVar13 <= (int)uVar16) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011436c;
        bVar42 = *(byte *)ppppppuVar23;
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
        if (bVar42 != uVar36) {
          return 0;
        }
      }
      if (uVar15 == uVar16) goto LAB_0010f8bc;
      if (uVar40 != 0) {
        while( true ) {
          iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar11 != 0) {
            return iVar11;
          }
          if ((int)uVar15 <= (int)((uVar16 - iVar13) + (int)ppppppuVar23)) {
            return 0;
          }
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) break;
          bVar42 = *(byte *)ppppppuVar23;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
          if (bVar42 != uVar36) {
            return 0;
          }
        }
        goto LAB_0011434c;
      }
      for (param_1 = ppppppuVar23; (int)((uVar16 - iVar13) + (int)param_1) < (int)uVar15;
          param_1 = (undefined8 ******)((long)param_1 + 1)) {
        if ((undefined8 ******)param_5[0x15] <= param_1) {
          if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
             (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
            return -0xc;
          }
          break;
        }
        if (*(byte *)param_1 != uVar36) break;
      }
      if (bVar10) break;
      while (ppppppuVar23 != param_1) {
        iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1)
        ;
        param_1 = (undefined8 ******)((long)param_1 - 1);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
    }
    else {
      while( true ) {
        iVar13 = (int)ppppppuVar23;
        uVar39 = (uint)*(byte *)(param_5[0xb] + uVar19);
        if ((int)uVar16 < (1 - iVar12) + iVar13) break;
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_0011436c;
        if (uVar36 != *(byte *)ppppppuVar23 && uVar39 != *(byte *)ppppppuVar23) {
          return 0;
        }
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
      }
      if (uVar15 == uVar16) goto LAB_0010f8bc;
      if (uVar40 != 0) {
        while( true ) {
          iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar11 != 0) {
            return iVar11;
          }
          if ((int)uVar15 <= (int)((uVar16 - iVar13) + (int)ppppppuVar23)) {
            return 0;
          }
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) break;
          if (uVar36 != *(byte *)ppppppuVar23 && uVar39 != *(byte *)ppppppuVar23) {
            return 0;
          }
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
        }
LAB_0011434c:
        iVar11 = (int)param_5[0x19];
        if (iVar11 == 0) {
          return 0;
        }
        bVar10 = ppppppuVar23 <= (undefined8 ******)param_5[0x18];
        goto LAB_00112a08;
      }
      for (param_1 = ppppppuVar23; (int)((uVar16 - iVar13) + (int)param_1) < (int)uVar15;
          param_1 = (undefined8 ******)((long)param_1 + 1)) {
        if ((undefined8 ******)param_5[0x15] <= param_1) {
          if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
             (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
            return -0xc;
          }
          break;
        }
        if (uVar36 != *(byte *)param_1 && uVar39 != *(byte *)param_1) break;
      }
      if (bVar10) break;
      while (ppppppuVar23 != param_1) {
        iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1)
        ;
        param_1 = (undefined8 ******)((long)param_1 - 1);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
    }
    goto LAB_0010f818;
  case 0x2d:
  case 0x3a:
    bVar10 = true;
LAB_0010f8d4:
    pbVar27 = param_2 + 3;
    uVar16 = 0;
    uVar15 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    uVar40 = (uint)(bVar42 == 0x28 || bVar42 == 0x35);
    goto LAB_0010f8f8;
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    iVar13 = 0x3b;
    if (0x47 < uVar39) {
      iVar13 = 0x48;
    }
    uVar16 = uVar39 - iVar13;
    uVar15 = uVar16 & 1;
    param_2 = param_2 + 1;
    uVar36 = (uint)(byte)(&DAT_00120fcc)[uVar16];
    bVar28 = (&DAT_00120fd7)[uVar16];
    uVar16 = (uint)bVar28;
    if (uVar16 != 0) goto LAB_001148d4;
    uVar16 = 0x7fffffff;
    goto LAB_00114848;
  case 0x41:
  case 0x42:
  case 0x4e:
  case 0x4f:
    uVar36 = 0;
    uVar16 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    param_2 = param_2 + 3;
    uVar15 = (uint)(uVar39 == 0x42 || uVar39 == 0x4f);
LAB_001148d4:
    bVar28 = 0;
    goto LAB_00114848;
  case 0x43:
  case 0x50:
    bVar28 = 0;
    uVar36 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    param_2 = param_2 + 3;
    uVar16 = uVar36;
    goto LAB_00114844;
  case 0x44:
  case 0x51:
    uVar36 = 0;
    goto LAB_001148e4;
  case 0x45:
  case 0x52:
    uVar36 = 1;
LAB_001148e4:
    param_2 = param_2 + 1;
    uVar16 = 0x7fffffff;
    goto LAB_001148e8;
  case 0x46:
  case 0x53:
    param_2 = param_2 + 1;
    uVar36 = 0;
    uVar16 = 1;
    goto LAB_001148e8;
  case 0x47:
  case 0x54:
    uVar36 = 0;
    uVar16 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    param_2 = param_2 + 3;
LAB_001148e8:
    bVar28 = 1;
LAB_00114844:
    uVar15 = 0;
LAB_00114848:
    bVar5 = *param_2;
    uVar19 = (ulong)bVar5;
    if (bVar5 < 0xc0 || iVar11 == 0) {
      local_110 = param_2 + 1;
LAB_00114880:
      if (0x47 < bVar42) goto LAB_00114a40;
      if (iVar11 == 0) {
        while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar36) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_00114c64;
          bVar42 = *(byte *)ppppppuVar23;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
          if ((uint)bVar42 == (uint)uVar19) {
            return 0;
          }
        }
        param_1 = ppppppuVar23;
      }
      else {
LAB_0011519c:
        for (iVar12 = 1; iVar12 <= (int)uVar36; iVar12 = iVar12 + 1) {
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) goto LAB_001129f8;
          bVar42 = *(byte *)param_1;
          uVar39 = (uint)bVar42;
          if (bVar42 < 0xc0) {
            ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          }
          else if ((bVar42 >> 5 & 1) == 0) {
            ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
            uVar39 = *(byte *)((long)param_1 + 1) & 0x3f | (uVar39 & 0x1f) << 6;
          }
          else {
            uVar40 = (uint)*(byte *)((long)param_1 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              uVar39 = (uVar40 & 0x3f) << 6 |
                       (uVar39 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
            }
            else {
              bVar5 = *(byte *)((long)param_1 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                uVar39 = (uVar40 & 0x3f) << 0xc | (bVar5 & 0x3f) << 6 |
                         (uVar39 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                uVar39 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                         (uVar40 & 0x3f) << 0x12 | (bVar5 & 0x3f) << 0xc |
                         (uVar39 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
              }
              else {
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                uVar39 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                         (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                         (uVar40 & 0x3f) << 0x18 | (bVar5 & 0x3f) << 0x12 |
                         (uVar39 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
              }
            }
          }
          if ((uint)uVar19 == uVar39) {
            return 0;
          }
          param_1 = ppppppuVar23;
        }
      }
      if (uVar16 == uVar36) break;
      uVar39 = (uint)uVar19;
      ppppppuVar23 = param_1;
      if (uVar15 != 0) {
        if (iVar11 == 0) {
          while( true ) {
            iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                                  local_104 + 1);
            if (iVar11 != 0) {
              return iVar11;
            }
            if ((int)uVar16 <= (int)((uVar36 - (int)param_1) + (int)ppppppuVar23)) {
              return 0;
            }
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) break;
            bVar42 = *(byte *)ppppppuVar23;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            if (bVar42 == uVar39) {
              return 0;
            }
          }
          goto LAB_0011434c;
        }
        while( true ) {
          iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar11 != 0) {
            return iVar11;
          }
          if ((int)uVar16 <= (int)uVar36) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar14 = (uint)bVar42;
          if (bVar42 < 0xc0) {
            param_1 = (undefined8 ******)((long)param_1 + 1);
          }
          else if ((bVar42 >> 5 & 1) == 0) {
            pbVar27 = (byte *)((long)param_1 + 1);
            param_1 = (undefined8 ******)((long)param_1 + 2);
            uVar14 = *pbVar27 & 0x3f | (uVar14 & 0x1f) << 6;
          }
          else {
            uVar15 = (uint)*(byte *)((long)param_1 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar14 = (uVar15 & 0x3f) << 6 |
                       (uVar14 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
              param_1 = (undefined8 ******)((long)param_1 + 3);
            }
            else {
              bVar28 = *(byte *)((long)param_1 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar14 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                         (uVar14 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
                param_1 = (undefined8 ******)((long)param_1 + 4);
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar14 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                         (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                         (uVar14 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
                param_1 = (undefined8 ******)((long)param_1 + 5);
              }
              else {
                uVar14 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                         (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                         (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                         (uVar14 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
                param_1 = (undefined8 ******)((long)param_1 + 6);
              }
            }
          }
          if (uVar14 == uVar39) {
            return 0;
          }
          uVar36 = uVar36 + 1;
        }
        goto LAB_001129f8;
      }
      if (iVar11 == 0) {
        for (; (int)((uVar36 - (int)param_1) + (int)ppppppuVar23) < (int)uVar16;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
            if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
               (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
              return -0xc;
            }
            break;
          }
          if (*(byte *)ppppppuVar23 == uVar39) break;
        }
        if (bVar28 == 0) goto LAB_0011532c;
        goto LAB_0010f8bc;
      }
      for (; (int)uVar36 < (int)uVar16; uVar36 = uVar36 + 1) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
          if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
             (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
            return -0xc;
          }
          break;
        }
        bVar42 = *(byte *)ppppppuVar23;
        uVar15 = (uint)bVar42;
        if (bVar42 < 0xc0) {
          iVar12 = 1;
        }
        else {
          uVar15 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar15 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
            iVar12 = 2;
          }
          else {
            uVar40 = (uint)*(byte *)((long)ppppppuVar23 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar15 = (uVar40 & 0x3f) << 6 |
                       (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
              iVar12 = 3;
            }
            else {
              bVar5 = *(byte *)((long)ppppppuVar23 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar15 = (uVar40 & 0x3f) << 0xc | (bVar5 & 0x3f) << 6 |
                         (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                iVar12 = 4;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar15 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                         (uVar40 & 0x3f) << 0x12 | (bVar5 & 0x3f) << 0xc |
                         (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                iVar12 = 5;
              }
              else {
                uVar15 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                         (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                         (uVar40 & 0x3f) << 0x18 | (bVar5 & 0x3f) << 0x12 |
                         (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                iVar12 = 6;
              }
            }
          }
        }
        if (uVar15 == uVar39) break;
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12);
      }
      if (bVar28 != 0) goto LAB_0010f8bc;
      while (param_1 < ppppppuVar23) {
        iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
        do {
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1);
        } while ((*(byte *)ppppppuVar23 & 0xc0) == 0x80);
      }
      goto LAB_0010f814;
    }
    uVar40 = (uint)bVar5;
    if ((bVar5 >> 5 & 1) == 0) {
      local_110 = param_2 + 2;
      uVar19 = (ulong)(param_2[1] & 0x3f | (uVar40 & 0x1f) << 6);
      goto LAB_00114880;
    }
    uVar37 = (uint)param_2[1];
    if ((bVar5 >> 4 & 1) == 0) {
      local_110 = param_2 + 3;
      uVar19 = (ulong)((uVar37 & 0x3f) << 6 | (uVar40 & 0xf) << 0xc | param_2[2] & 0x3f);
      goto LAB_00114880;
    }
    bVar6 = param_2[2];
    if ((bVar5 >> 3 & 1) == 0) {
      local_110 = param_2 + 4;
      uVar19 = (ulong)((uVar37 & 0x3f) << 0xc | (bVar6 & 0x3f) << 6 |
                      (uVar40 & 7) << 0x12 | param_2[3] & 0x3f);
      goto LAB_00114880;
    }
    if ((bVar5 >> 2 & 1) == 0) {
      local_110 = param_2 + 5;
      uVar19 = (ulong)((param_2[3] & 0x3f) << 6 |
                      (uVar37 & 0x3f) << 0x12 | (bVar6 & 0x3f) << 0xc |
                      (uVar40 & 3) << 0x18 | param_2[4] & 0x3f);
      goto LAB_00114880;
    }
    local_110 = param_2 + 6;
    uVar19 = (ulong)((param_2[3] & 0x3f) << 0xc | (param_2[4] & 0x3f) << 6 |
                    (uVar37 & 0x3f) << 0x18 | (bVar6 & 0x3f) << 0x12 |
                    (uVar40 & 1) << 0x1e | param_2[5] & 0x3f);
    if (uVar39 < 0x48) goto LAB_0011519c;
LAB_00114a40:
    uVar39 = (uint)uVar19;
    if (uVar39 < 0x80 || iVar11 == 0) {
      uVar40 = (uint)*(byte *)(param_5[0xb] + uVar19);
      if (iVar11 != 0) goto LAB_00114a84;
      for (; (1 - iVar12) + (int)ppppppuVar23 <= (int)uVar36;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_00114c64;
        if (*(byte *)ppppppuVar23 == uVar39) {
          return 0;
        }
        if (*(byte *)ppppppuVar23 == uVar40) {
          return 0;
        }
      }
      param_1 = ppppppuVar23;
    }
    else {
      uVar40 = uVar39 + *(int *)(&DAT_001323d8 +
                                (ulong)*(ushort *)
                                        (&DAT_00121ed4 +
                                        (long)(int)((uVar39 & 0x7f) +
                                                   (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80)
                                        * 2) * 8);
LAB_00114a84:
      for (iVar12 = 1; param_1 = ppppppuVar23, iVar12 <= (int)uVar36; iVar12 = iVar12 + 1) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
        bVar42 = *(byte *)ppppppuVar23;
        uVar37 = (uint)bVar42;
        if (bVar42 < 0xc0) {
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 1);
        }
        else if ((bVar42 >> 5 & 1) == 0) {
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 2);
          uVar37 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
        }
        else {
          uVar18 = (uint)*(byte *)((long)ppppppuVar23 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 3);
            uVar37 = (uVar18 & 0x3f) << 6 |
                     (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
          }
          else {
            bVar5 = *(byte *)((long)ppppppuVar23 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 4);
              uVar37 = (uVar18 & 0x3f) << 0xc | (bVar5 & 0x3f) << 6 |
                       (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 5);
              uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                       (uVar18 & 0x3f) << 0x12 | (bVar5 & 0x3f) << 0xc |
                       (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
            }
            else {
              ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 6);
              uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                       (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                       (uVar18 & 0x3f) << 0x18 | (bVar5 & 0x3f) << 0x12 |
                       (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
            }
          }
        }
        if (uVar37 == uVar39 || uVar37 == uVar40) {
          return 0;
        }
        ppppppuVar23 = ppppppuVar21;
      }
    }
    if (uVar16 == uVar36) break;
    iVar12 = (int)param_1;
    if (uVar15 == 0) {
      ppppppuVar23 = param_1;
      if (iVar11 != 0) {
        for (; (int)uVar36 < (int)uVar16; uVar36 = uVar36 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
            if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
               (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
              return -0xc;
            }
            break;
          }
          bVar42 = *(byte *)ppppppuVar23;
          uVar15 = (uint)bVar42;
          if (bVar42 < 0xc0) {
            iVar12 = 1;
          }
          else {
            uVar15 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar15 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
              iVar12 = 2;
            }
            else {
              uVar37 = (uint)*(byte *)((long)ppppppuVar23 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar15 = (uVar37 & 0x3f) << 6 |
                         (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
                iVar12 = 3;
              }
              else {
                bVar5 = *(byte *)((long)ppppppuVar23 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar15 = (uVar37 & 0x3f) << 0xc | (bVar5 & 0x3f) << 6 |
                           (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar15 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                           (uVar37 & 0x3f) << 0x12 | (bVar5 & 0x3f) << 0xc |
                           (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                  iVar12 = 5;
                }
                else {
                  uVar15 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                           (uVar37 & 0x3f) << 0x18 | (bVar5 & 0x3f) << 0x12 |
                           (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                  iVar12 = 6;
                }
              }
            }
          }
          if (uVar15 == uVar39 || uVar15 == uVar40) break;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12);
        }
        if (bVar28 == 0) goto LAB_00114ec0;
LAB_0010f8bc:
        param_1 = ppppppuVar23;
        break;
      }
      for (; (int)((uVar36 - iVar12) + (int)ppppppuVar23) < (int)uVar16;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
          if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
             (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
            return -0xc;
          }
          break;
        }
        if ((*(byte *)ppppppuVar23 == uVar39) || (*(byte *)ppppppuVar23 == uVar40)) break;
      }
      if (bVar28 != 0) goto LAB_0010f8bc;
      for (; param_1 != ppppppuVar23; ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1)) {
        iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
      goto LAB_0010f818;
    }
    if (iVar11 == 0) {
      while( true ) {
        iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1)
        ;
        if (iVar11 != 0) {
          return iVar11;
        }
        if ((int)uVar16 <= (int)((uVar36 - iVar12) + (int)param_1)) {
          return 0;
        }
        ppppppuVar23 = param_1;
        if ((undefined8 ******)param_5[0x15] <= param_1) break;
        if (*(byte *)param_1 == uVar39) {
          return 0;
        }
        if (*(byte *)param_1 == uVar40) {
          return 0;
        }
        param_1 = (undefined8 ******)((long)param_1 + 1);
      }
      goto LAB_0011434c;
    }
    while( true ) {
      iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
      if (iVar11 != 0) {
        return iVar11;
      }
      if ((int)uVar16 <= (int)uVar36) {
        return 0;
      }
      ppppppuVar23 = param_1;
      if ((undefined8 ******)param_5[0x15] <= param_1) break;
      bVar42 = *(byte *)param_1;
      uVar14 = (uint)bVar42;
      if (bVar42 < 0xc0) {
        param_1 = (undefined8 ******)((long)param_1 + 1);
      }
      else if ((bVar42 >> 5 & 1) == 0) {
        pbVar27 = (byte *)((long)param_1 + 1);
        param_1 = (undefined8 ******)((long)param_1 + 2);
        uVar14 = *pbVar27 & 0x3f | (uVar14 & 0x1f) << 6;
      }
      else {
        uVar15 = (uint)*(byte *)((long)param_1 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar14 = (uVar15 & 0x3f) << 6 |
                   (uVar14 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
          param_1 = (undefined8 ******)((long)param_1 + 3);
        }
        else {
          bVar28 = *(byte *)((long)param_1 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar14 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar14 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
            param_1 = (undefined8 ******)((long)param_1 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar14 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                     (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar14 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
            param_1 = (undefined8 ******)((long)param_1 + 5);
          }
          else {
            uVar14 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                     (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar14 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
            param_1 = (undefined8 ******)((long)param_1 + 6);
          }
        }
      }
      if (uVar14 == uVar39 || uVar14 == uVar40) {
        return 0;
      }
      uVar36 = uVar36 + 1;
    }
    goto LAB_001129f8;
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
    uVar36 = uVar36 - 0x55;
    param_2 = param_2 + 1;
    uVar15 = uVar36 & 1;
    uVar16 = (uint)(byte)(&DAT_00120fcc)[uVar36];
    if ((&DAT_00120fd7)[uVar36] != 0) {
      uVar39 = (uint)(byte)(&DAT_00120fd7)[uVar36];
      goto LAB_001155bc;
    }
    uVar39 = 0x7fffffff;
    bVar10 = false;
    goto LAB_00115540;
  case 0x5b:
  case 0x5c:
    uVar16 = 0;
    uVar39 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    uVar15 = (uint)(uVar36 == 0x5c);
    param_2 = param_2 + 3;
LAB_001155bc:
    bVar10 = false;
    goto LAB_00115540;
  case 0x5d:
    uVar15 = 1;
    uVar16 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    bVar10 = false;
    param_2 = param_2 + 3;
    uVar39 = uVar16;
    goto LAB_00115540;
  case 0x5e:
    param_2 = param_2 + 1;
    uVar39 = 0x7fffffff;
    goto LAB_001155d0;
  case 0x5f:
    param_2 = param_2 + 1;
    uVar16 = 1;
    uVar39 = 0x7fffffff;
    goto LAB_001155ec;
  case 0x60:
    uVar39 = 1;
    param_2 = param_2 + 1;
    uVar16 = 0;
    goto LAB_001155ec;
  case 0x61:
    uVar39 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    param_2 = param_2 + 3;
LAB_001155d0:
    uVar16 = 0;
LAB_001155ec:
    bVar10 = true;
    uVar15 = 0;
LAB_00115540:
    bVar42 = *param_2;
    local_110 = param_2 + 1;
    uVar40 = (uint)bVar42;
    uVar36 = (uint)bVar42;
    if (bVar42 - 0xf < 2) {
      uVar37 = (uint)param_2[1];
      uVar14 = (uint)(uVar40 == 0xf);
      local_110 = param_2 + 3;
      uVar18 = (uint)param_2[2];
      local_138 = (ulong)uVar18;
      if (uVar16 != 0) {
        switch(param_2[1]) {
        case 0:
          if (uVar36 == 0xf) {
            return 0;
          }
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 2);
            }
            else if ((bVar42 >> 4 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 3);
            }
            else if ((bVar42 >> 3 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 4);
            }
            else {
              ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + 5);
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 6);
              if ((bVar42 & 4) == 0) {
                ppppppuVar23 = ppppppuVar21;
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 0;
          uVar14 = 0;
          param_1 = ppppppuVar23;
          break;
        case 1:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar18 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if ((&DAT_001323d5)
                [(ulong)*(ushort *)
                         (&DAT_00121ed4 +
                         (long)(int)(((uint)uVar19 & 0x7f) +
                                    (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8] ==
                '\x05') {
              uVar37 = 1;
            }
            else {
              uVar37 = (uint)((byte)((&DAT_001323d5)
                                     [(ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(((uint)uVar19 & 0x7f) +
                                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                         0x80) * 2) * 8] - 8) < 2);
            }
            if (uVar37 == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 1;
          break;
        case 2:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar29 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if ((*(uint *)(&DAT_00121cbc +
                          (ulong)(byte)(&DAT_001323d5)
                                       [(ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(((uint)uVar19 & 0x7f) +
                                                           (uint)(byte)(&DAT_001301d4)[uVar19 >> 7]
                                                           * 0x80) * 2) * 8] * 4) == uVar18) ==
                uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 2;
          break;
        case 3:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar29 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if (((byte)(&DAT_001323d5)
                       [(ulong)*(ushort *)
                                (&DAT_00121ed4 +
                                (long)(int)(((uint)uVar19 & 0x7f) +
                                           (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8
                       ] == uVar18) == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 3;
          break;
        case 4:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar29 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if (((byte)(&DAT_001323d4)
                       [(ulong)*(ushort *)
                                (&DAT_00121ed4 +
                                (long)(int)(((uint)uVar19 & 0x7f) +
                                           (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8
                       ] == uVar18) == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 4;
          break;
        case 5:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar18 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if (((*(uint *)(&DAT_00121cbc +
                           (ulong)(byte)(&DAT_001323d5)
                                        [(ulong)*(ushort *)
                                                 (&DAT_00121ed4 +
                                                 (long)(int)(((uint)uVar19 & 0x7f) +
                                                            (uint)(byte)(&DAT_001301d4)[uVar19 >> 7]
                                                            * 0x80) * 2) * 8] * 4) & 0xfffffffd) ==
                1) == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 5;
          break;
        case 6:
        case 7:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar18 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar18 & 0x1f) << 6);
              }
              else {
                uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar29 & 0x3f) << 6 |
                                  (uVar18 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar18 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar18 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar18 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            uVar18 = (uint)uVar19;
            if (uVar18 == 0x180e) {
LAB_00115ef0:
              bVar8 = uVar36 == 0xf;
            }
            else {
              if (0x180e < uVar18) {
                if (uVar18 < 0x202a) {
                  if (uVar18 < 0x2028) {
                    bVar9 = 9 < uVar18 - 0x2000;
                    bVar8 = uVar18 - 0x2000 == 10;
                    goto LAB_00115eec;
                  }
                }
                else if ((uVar18 != 0x205f) && (uVar18 != 0x3000)) {
                  bVar8 = uVar18 == 0x202f;
LAB_00116004:
                  if (!bVar8) goto LAB_00116008;
                }
                goto LAB_00115ef0;
              }
              if (uVar18 == 0x20) goto LAB_00115ef0;
              if (0x20 < uVar18) {
                if ((uVar18 != 0xa0) && (uVar18 != 0x1680)) {
                  bVar8 = uVar18 == 0x85;
                  goto LAB_00116004;
                }
                goto LAB_00115ef0;
              }
              bVar9 = 3 < uVar18 - 9;
              bVar8 = uVar18 - 9 == 4;
LAB_00115eec:
              if (!bVar9 || bVar8) goto LAB_00115ef0;
LAB_00116008:
              bVar8 = (*(int *)(&DAT_00121cbc +
                               (ulong)(byte)(&DAT_001323d5)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00121ed4 +
                                                     (long)(int)((uVar18 & 0x7f) +
                                                                (uint)(byte)(&DAT_001301d4)
                                                                            [uVar19 >> 7] * 0x80) *
                                                     2) * 8] * 4) == 6) == uVar14;
            }
            if (bVar8) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          break;
        case 8:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else {
              uVar37 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                  uVar19 = (ulong)((uVar18 & 0x3f) << 6 |
                                  (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                    uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f)
                    ;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f)
                    ;
                  }
                  else {
                    param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                    (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f)
                    ;
                  }
                }
              }
            }
            if ((*(uint *)(&DAT_00121cbc +
                          (ulong)(byte)(&DAT_001323d5)
                                       [(ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(((uint)uVar19 & 0x7f) +
                                                           (uint)(byte)(&DAT_001301d4)[uVar19 >> 7]
                                                           * 0x80) * 2) * 8] * 4) & 0xfffffffd) == 1
               ) {
              uVar37 = 1;
            }
            else {
              uVar37 = (uint)((uint)uVar19 == 0x5f);
            }
            if (uVar37 == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 8;
          break;
        case 9:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar37 = (uint)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else if ((bVar42 >> 5 & 1) == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
              uVar37 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
            }
            else {
              uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                uVar37 = (uVar29 & 0x3f) << 6 |
                         (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                  uVar37 = (uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                  uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                           (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                }
                else {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                  uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                           (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                }
              }
            }
            puVar31 = (uint *)(&DAT_00133a54 + (ulong)uVar18 * 4);
            do {
              uVar29 = *puVar31;
              if (uVar37 < uVar29) {
                if (uVar40 != 0xf) {
                  return 0;
                }
                goto LAB_0011624c;
              }
              puVar31 = puVar31 + 1;
            } while (uVar29 != uVar37);
            if (uVar40 == 0xf) {
              return 0;
            }
LAB_0011624c:
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 9;
          break;
        case 10:
          iVar12 = 1;
          do {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar23;
            uVar37 = (uint)bVar42;
            if (bVar42 < 0xc0 || iVar11 == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 1);
            }
            else if ((bVar42 >> 5 & 1) == 0) {
              param_1 = (undefined8 ******)((long)ppppppuVar23 + 2);
              uVar37 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
            }
            else {
              uVar18 = (uint)*(byte *)((long)ppppppuVar23 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                param_1 = (undefined8 ******)((long)ppppppuVar23 + 3);
                uVar37 = (uVar18 & 0x3f) << 6 |
                         (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 4);
                  uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 5);
                  uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                           (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                }
                else {
                  param_1 = (undefined8 ******)((long)ppppppuVar23 + 6);
                  uVar37 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                           (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                }
              }
            }
            if (((uVar37 & 0xffffffdf) == 0x40 || uVar37 == 0x24) || (uVar37 - 0xa0 < 0xd760)) {
              uVar37 = 1;
            }
            else {
              uVar37 = (uint)(0xdfff < uVar37);
            }
            if (uVar37 == uVar14) {
              return 0;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar23 = param_1;
          } while (iVar12 <= (int)uVar16);
          uVar37 = 10;
          break;
        default:
          goto switchD_00115598_default;
        }
      }
    }
    else {
      if (uVar16 != 0) {
        if (bVar42 == 0x16) {
          ppppppuVar35 = (undefined8 ******)param_5[0x15];
          iVar12 = 1;
          do {
            ppppppuVar23 = ppppppuVar21;
            if (ppppppuVar35 <= ppppppuVar21) goto LAB_001129f8;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            uVar37 = (uint)bVar42;
            if (uVar37 < 0xc0 || iVar11 == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
            }
            else if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
            }
            else {
              uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                uVar19 = (ulong)((uVar18 & 0x3f) << 6 |
                                (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                  uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                }
                else {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                }
              }
            }
            uVar37 = (uint)(byte)(&DAT_001323d6)
                                 [(ulong)*(ushort *)
                                          (&DAT_00121ed4 +
                                          (long)(int)(((uint)uVar19 & 0x7f) +
                                                     (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80
                                                     ) * 2) * 8];
            for (; ppppppuVar23 < ppppppuVar35;
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar13)) {
              bVar42 = *(byte *)ppppppuVar23;
              uVar19 = (ulong)bVar42;
              if ((iVar11 == 0) || (bVar42 < 0xc0)) {
                iVar13 = 1;
              }
              else {
                uVar18 = (uint)bVar42;
                if ((bVar42 >> 5 & 1) == 0) {
                  uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar18 & 0x1f) << 6);
                  iVar13 = 2;
                }
                else {
                  uVar29 = (uint)*(byte *)((long)ppppppuVar23 + 1);
                  if ((bVar42 >> 4 & 1) == 0) {
                    uVar19 = (ulong)((uVar29 & 0x3f) << 6 |
                                    (uVar18 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f
                                    );
                    iVar13 = 3;
                  }
                  else {
                    bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                    if ((bVar42 >> 3 & 1) == 0) {
                      uVar19 = (ulong)((uVar29 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                      (uVar18 & 7) << 0x12 |
                                      *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
                      iVar13 = 4;
                    }
                    else if ((bVar42 >> 2 & 1) == 0) {
                      uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                                      (uVar29 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                      (uVar18 & 3) << 0x18 |
                                      *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
                      iVar13 = 5;
                    }
                    else {
                      uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                                       (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                                      (uVar29 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                      (uVar18 & 1) << 0x1e |
                                      *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
                      iVar13 = 6;
                    }
                  }
                }
              }
              lVar33 = (long)(int)uVar37;
              uVar37 = (uint)(byte)(&DAT_001323d6)
                                   [(ulong)*(ushort *)
                                            (&DAT_00121ed4 +
                                            (long)(int)(((uint)uVar19 & 0x7f) +
                                                       (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                       0x80) * 2) * 8];
              if ((1 << (ulong)(uVar37 & 0x1f) & *(uint *)(&DAT_00121c88 + lVar33 * 4)) == 0) break;
            }
            if (((((int)param_5[0x19] != 0) && (ppppppuVar35 <= ppppppuVar23)) &&
                ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
               (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
              return -0xc;
            }
            iVar12 = iVar12 + 1;
            ppppppuVar21 = ppppppuVar23;
          } while (iVar12 <= (int)uVar16);
        }
        else if (iVar11 == 0) {
          switch(uVar40 - 6) {
          case 0:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 2 & 1) != 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 1:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 2 & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 2:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) & 1) != 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 3:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 4:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 4 & 1) != 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 5:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 4 & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 6:
            do {
              ppppppuVar23 = (undefined8 ******)param_5[0x15];
              if (ppppppuVar23 <= ppppppuVar21) goto LAB_00113134;
              if ((int)param_5[5] == 0) {
                bVar8 = false;
                if ((ppppppuVar21 <=
                     (undefined8 ******)((long)ppppppuVar23 - (long)*(int *)((long)param_5 + 0x2c)))
                   && (*(byte *)ppppppuVar21 == (byte)param_5[9])) {
                  if (*(int *)((long)param_5 + 0x2c) == 1) {
                    bVar8 = true;
                  }
                  else {
                    bVar8 = *(byte *)((long)ppppppuVar21 + 1) == *(byte *)((long)param_5 + 0x49);
                  }
                }
              }
              else {
                iVar13 = FUN_0011d0d0(ppppppuVar21,(int)param_5[5],ppppppuVar23,(long)param_5 + 0x2c
                                      ,0);
                bVar8 = iVar13 != 0;
              }
              if (bVar8) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              if (((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x15] <= ppppppuVar23))
                  && (param_5[5] == 0x200000000)) &&
                 ((*(byte *)ppppppuVar21 == (byte)param_5[9] &&
                  (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
                return -0xc;
              }
              ppppppuVar21 = ppppppuVar23;
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 7:
          case 8:
            if (ppppppuVar23 <= (undefined8 ******)(param_5[0x15] - (long)(int)uVar16))
            goto LAB_00116898;
            goto LAB_001129f8;
          default:
            goto switchD_00115598_default;
          case 0xb:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              if (bVar42 < 0xd) {
                if (10 < bVar42) goto LAB_001173ec;
                if (bVar42 != 10) {
                  return 0;
                }
              }
              else if (bVar42 == 0xd) {
                if ((ppppppuVar23 < (undefined8 ******)param_5[0x15]) &&
                   (*(byte *)((long)ppppppuVar21 + 1) == 10)) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                }
              }
              else {
                if (bVar42 != 0x85) {
                  return 0;
                }
LAB_001173ec:
                if (*(int *)((long)param_5 + 0x8c) != 0) {
                  return 0;
                }
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 0xc:
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001170e0;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              bVar42 = *(byte *)ppppppuVar21;
              if (bVar42 == 0x20) {
                return 0;
              }
              if (bVar42 == 0xa0) {
                return 0;
              }
              if (bVar42 == 9) {
                return 0;
              }
              ppppppuVar21 = ppppppuVar23;
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 0xd:
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001170e0;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              bVar42 = *(byte *)ppppppuVar21;
              if (((bVar42 != 0x20) && (bVar42 != 0xa0)) && (bVar42 != 9)) {
                return 0;
              }
              ppppppuVar21 = ppppppuVar23;
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 0xe:
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001170e0;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              bVar42 = *(byte *)ppppppuVar21;
              if (9 < bVar42) {
                if (bVar42 < 0xe) {
                  return 0;
                }
                if (bVar42 == 0x85) {
                  return 0;
                }
              }
              ppppppuVar21 = ppppppuVar23;
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 0xf:
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001170e0;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              bVar42 = *(byte *)ppppppuVar21;
              if (bVar42 < 10) {
                return 0;
              }
              if ((0xd < bVar42) && (bVar42 != 0x85)) {
                return 0;
              }
              ppppppuVar21 = ppppppuVar23;
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
          }
        }
        else {
          switch(uVar40 - 6) {
          case 0:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar19 = (ulong)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else {
                uVar37 = (uint)bVar42;
                if ((bVar42 >> 5 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                  uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6);
                }
                else {
                  uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                  if ((bVar42 >> 4 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                    uVar19 = (ulong)((uVar18 & 0x3f) << 6 |
                                    (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f
                                    );
                  }
                  else {
                    bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                    if ((bVar42 >> 3 & 1) == 0) {
                      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                      uVar19 = (ulong)((uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                      (uVar37 & 7) << 0x12 |
                                      *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                    }
                    else if ((bVar42 >> 2 & 1) == 0) {
                      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                      uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                      (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                      (uVar37 & 3) << 0x18 |
                                      *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                    }
                    else {
                      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                      uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                       (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                      (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                      (uVar37 & 1) << 0x1e |
                                      *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                    }
                  }
                }
              }
              if (((uint)uVar19 < 0x80) && ((*(byte *)(param_5[0xc] + uVar19) >> 2 & 1) != 0)) {
                return 0;
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 1:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((char)*(byte *)ppppppuVar23 < '\0') {
                return 0;
              }
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 2 & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 2:
            ppppppuVar21 = (undefined8 ******)param_5[0x15];
            iVar12 = 1;
            do {
              if (ppppppuVar21 <= ppppppuVar23) goto LAB_001129f8;
              if ((-1 < (char)*(byte *)ppppppuVar23) &&
                 ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) & 1) != 0)) {
                return 0;
              }
              do {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
                if (ppppppuVar21 == ppppppuVar23) {
                  ppppppuVar23 = ppppppuVar21;
                  break;
                }
              } while ((*(byte *)ppppppuVar23 & 0xc0) == 0x80);
              iVar12 = iVar12 + 1;
            } while (iVar12 <= (int)uVar16);
            break;
          case 3:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((char)*(byte *)ppppppuVar23 < '\0') {
                return 0;
              }
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 4:
            ppppppuVar21 = (undefined8 ******)param_5[0x15];
            iVar12 = 1;
            do {
              if (ppppppuVar21 <= ppppppuVar23) goto LAB_001129f8;
              if ((-1 < (char)*(byte *)ppppppuVar23) &&
                 ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 4 & 1) != 0)) {
                return 0;
              }
              do {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
                if (ppppppuVar21 == ppppppuVar23) {
                  ppppppuVar23 = ppppppuVar21;
                  break;
                }
              } while ((*(byte *)ppppppuVar23 & 0xc0) == 0x80);
              iVar12 = iVar12 + 1;
            } while (iVar12 <= (int)uVar16);
            break;
          case 5:
            do {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) goto LAB_001170e0;
              if ((char)*(byte *)ppppppuVar23 < '\0') {
                return 0;
              }
              if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar23) >> 4 & 1) == 0) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
            } while ((1 - iVar12) + (int)ppppppuVar23 <= (int)uVar16);
            break;
          case 6:
            iVar12 = 1;
            do {
              ppppppuVar35 = (undefined8 ******)param_5[0x15];
              ppppppuVar23 = ppppppuVar21;
              if (ppppppuVar35 <= ppppppuVar21) goto LAB_001129f8;
              if ((int)param_5[5] == 0) {
                bVar8 = false;
                if ((ppppppuVar21 <=
                     (undefined8 ******)((long)ppppppuVar35 - (long)*(int *)((long)param_5 + 0x2c)))
                   && (*(byte *)ppppppuVar21 == (byte)param_5[9])) {
                  if (*(int *)((long)param_5 + 0x2c) == 1) {
                    bVar8 = true;
                  }
                  else {
                    bVar8 = *(byte *)((long)ppppppuVar21 + 1) == *(byte *)((long)param_5 + 0x49);
                  }
                }
              }
              else {
                iVar13 = FUN_0011d0d0(ppppppuVar21,(int)param_5[5],ppppppuVar35,(long)param_5 + 0x2c
                                      ,iVar11);
                bVar8 = iVar13 != 0;
              }
              if (bVar8) {
                return 0;
              }
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              if (((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x15] <= ppppppuVar23))
                  && (param_5[5] == 0x200000000)) &&
                 ((*(byte *)ppppppuVar21 == (byte)param_5[9] &&
                  (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
                return -0xc;
              }
              for (; (ppppppuVar23 < (undefined8 ******)param_5[0x15] &&
                     (((ulong)*ppppppuVar23 & 0xc0) == 0x80));
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 7:
            ppppppuVar21 = (undefined8 ******)param_5[0x15];
            iVar12 = 1;
            do {
              if (ppppppuVar21 <= ppppppuVar23) goto LAB_001129f8;
              do {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
                if (ppppppuVar21 == ppppppuVar23) {
                  ppppppuVar23 = ppppppuVar21;
                  break;
                }
              } while ((*(byte *)ppppppuVar23 & 0xc0) == 0x80);
              iVar12 = iVar12 + 1;
            } while (iVar12 <= (int)uVar16);
            break;
          case 8:
            if ((undefined8 ******)(param_5[0x15] - (long)(int)uVar16) < ppppppuVar23) {
              return 0;
            }
LAB_00116898:
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)(int)uVar16);
            break;
          default:
            goto switchD_00115598_default;
          case 0xb:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar37 = (uint)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else if ((bVar42 >> 5 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                uVar37 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                  uVar37 = (uVar18 & 0x3f) << 6 |
                           (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                    uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  }
                  else {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  }
                }
              }
              if (uVar37 == 0xd) {
                if ((ppppppuVar23 < (undefined8 ******)param_5[0x15]) &&
                   (*(byte *)ppppppuVar23 == 10)) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1);
                }
              }
              else {
                if (uVar37 < 0xe) {
                  if (uVar37 == 10) goto LAB_00116a04;
                  if (uVar37 < 10) {
                    return 0;
                  }
                }
                else if (uVar37 != 0x85) {
                  if (uVar37 < 0x85) {
                    return 0;
                  }
                  if (1 < uVar37 - 0x2028) {
                    return 0;
                  }
                }
                if (*(int *)((long)param_5 + 0x8c) != 0) {
                  return 0;
                }
              }
LAB_00116a04:
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 0xc:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar37 = (uint)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else if ((bVar42 >> 5 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                uVar37 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                  uVar37 = (uVar18 & 0x3f) << 6 |
                           (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                    uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  }
                  else {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  }
                }
              }
              if (uVar37 == 0x180e) {
                return 0;
              }
              if (uVar37 < 0x180f) {
                if (uVar37 == 0x20) {
                  return 0;
                }
                if (uVar37 < 0x21) {
                  bVar8 = uVar37 == 9;
                }
                else {
                  if (uVar37 == 0xa0) {
                    return 0;
                  }
                  bVar8 = uVar37 == 0x1680;
                }
LAB_00116a60:
                if (bVar8) {
                  return 0;
                }
              }
              else {
                if (uVar37 == 0x202f) {
                  return 0;
                }
                if (0x202f < uVar37) {
                  if (uVar37 == 0x205f) {
                    return 0;
                  }
                  bVar8 = uVar37 == 0x3000;
                  goto LAB_00116a60;
                }
                if (uVar37 - 0x2000 < 0xb) {
                  return 0;
                }
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 0xd:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar37 = (uint)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else if ((bVar42 >> 5 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                uVar37 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                  uVar37 = (uVar18 & 0x3f) << 6 |
                           (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                    uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  }
                  else {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  }
                }
              }
              if (uVar37 != 0x180e) {
                if (uVar37 < 0x180f) {
                  if (uVar37 != 0x20) {
                    if (uVar37 < 0x21) {
                      bVar8 = uVar37 == 9;
                    }
                    else {
                      if (uVar37 == 0xa0) goto LAB_00116cfc;
                      bVar8 = uVar37 == 0x1680;
                    }
LAB_00116be4:
                    if (!bVar8) {
                      return 0;
                    }
                  }
                }
                else if (uVar37 != 0x202f) {
                  if (uVar37 < 0x2030) {
                    if (10 < uVar37 - 0x2000) {
                      return 0;
                    }
                  }
                  else if (uVar37 != 0x205f) {
                    bVar8 = uVar37 == 0x3000;
                    goto LAB_00116be4;
                  }
                }
              }
LAB_00116cfc:
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 0xe:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar37 = (uint)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else if ((bVar42 >> 5 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                uVar37 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                  uVar37 = (uVar18 & 0x3f) << 6 |
                           (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                    uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  }
                  else {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  }
                }
              }
              if (uVar37 == 0x85) {
                return 0;
              }
              if (uVar37 < 0x86) {
                bVar9 = 2 < uVar37 - 10;
                bVar8 = uVar37 - 10 == 3;
              }
              else {
                bVar9 = uVar37 != 0x2028;
                bVar8 = uVar37 == 0x2029;
              }
              if (!bVar9 || bVar8) {
                return 0;
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
            break;
          case 0xf:
            iVar12 = 1;
            do {
              ppppppuVar23 = ppppppuVar21;
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_001129f8;
              bVar42 = *(byte *)ppppppuVar21;
              uVar37 = (uint)bVar42;
              if (bVar42 < 0xc0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              }
              else if ((bVar42 >> 5 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
                uVar37 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar37 & 0x1f) << 6;
              }
              else {
                uVar18 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
                  uVar37 = (uVar18 & 0x3f) << 6 |
                           (uVar37 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                    uVar37 = (uVar18 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar37 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar37 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  }
                  else {
                    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                    uVar37 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar18 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar37 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  }
                }
              }
              if (uVar37 != 0x85) {
                if (uVar37 < 0x86) {
                  bVar9 = 2 < uVar37 - 10;
                  bVar8 = uVar37 - 10 == 3;
                }
                else {
                  bVar9 = uVar37 != 0x2028;
                  bVar8 = uVar37 == 0x2029;
                }
                if (bVar9 && !bVar8) {
                  return 0;
                }
              }
              iVar12 = iVar12 + 1;
              ppppppuVar21 = ppppppuVar23;
            } while (iVar12 <= (int)uVar16);
          }
        }
      }
      uVar37 = 0xffffffff;
      param_1 = ppppppuVar23;
    }
    if (uVar39 == uVar16) break;
    if (uVar15 != 0) {
      if (uVar37 == 0xffffffff) {
        if (uVar36 == 0x16) goto LAB_001185f8;
        if (iVar11 == 0) {
          goto LAB_00118980;
        }
        goto LAB_00118904;
      }
      switch(uVar37) {
      case 0:
        goto switchD_001156d4_caseD_0;
      case 1:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if ((&DAT_001323d5)
              [(ulong)*(ushort *)
                       (&DAT_00121ed4 +
                       (long)(int)(((uint)uVar19 & 0x7f) +
                                  (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8] ==
              '\x05') {
            uVar36 = uVar37;
          }
          else {
            uVar36 = (uint)((byte)((&DAT_001323d5)
                                   [(ulong)*(ushort *)
                                            (&DAT_00121ed4 +
                                            (long)(int)(((uint)uVar19 & 0x7f) +
                                                       (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                       0x80) * 2) * 8] - 8) < 2);
          }
          if (uVar36 == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 2:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if ((*(uint *)(&DAT_00121cbc +
                        (ulong)(byte)(&DAT_001323d5)
                                     [(ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(((uint)uVar19 & 0x7f) +
                                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                         0x80) * 2) * 8] * 4) == (uint)local_138) ==
              uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 3:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if (((byte)(&DAT_001323d5)
                     [(ulong)*(ushort *)
                              (&DAT_00121ed4 +
                              (long)(int)(((uint)uVar19 & 0x7f) +
                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8]
              == (uint)local_138) == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 4:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if (((byte)(&DAT_001323d4)
                     [(ulong)*(ushort *)
                              (&DAT_00121ed4 +
                              (long)(int)(((uint)uVar19 & 0x7f) +
                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8]
              == (uint)local_138) == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 5:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if (((*(uint *)(&DAT_00121cbc +
                         (ulong)(byte)(&DAT_001323d5)
                                      [(ulong)*(ushort *)
                                               (&DAT_00121ed4 +
                                               (long)(int)(((uint)uVar19 & 0x7f) +
                                                          (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                          0x80) * 2) * 8] * 4) & 0xfffffffd) == 1)
              == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 6:
      case 7:
        goto LAB_00117774;
      case 8:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if ((*(uint *)(&DAT_00121cbc +
                        (ulong)(byte)(&DAT_001323d5)
                                     [(ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(((uint)uVar19 & 0x7f) +
                                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                         0x80) * 2) * 8] * 4) & 0xfffffffd) == 1) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)((uint)uVar19 == 0x5f);
          }
          if (uVar36 == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      case 9:
        goto LAB_00117ca0;
      case 10:
        while( true ) {
          iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar12 != 0) {
            return iVar12;
          }
          if ((int)uVar39 <= (int)uVar16) {
            return 0;
          }
          ppppppuVar23 = param_1;
          if ((undefined8 ******)param_5[0x15] <= param_1) break;
          bVar42 = *(byte *)param_1;
          uVar36 = (uint)bVar42;
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
          if (0xbf < bVar42 && iVar11 != 0) {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
              uVar36 = *(byte *)((long)param_1 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
            }
            else {
              uVar15 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar36 = (uVar15 & 0x3f) << 6 |
                         (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
                ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar36 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar36 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
                }
                else {
                  uVar36 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
                  ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
                }
              }
            }
          }
          if (((uVar36 & 0xffffffdf) == 0x40 || uVar36 == 0x24) || (uVar36 - 0xa0 < 0xd760)) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)(0xdfff < uVar36);
          }
          if (uVar36 == uVar14) {
            return 0;
          }
          uVar16 = uVar16 + 1;
          param_1 = ppppppuVar23;
        }
        break;
      default:
        goto switchD_00115598_default;
      }
      goto LAB_001129f8;
    }
    ppppppuVar21 = param_1;
    if (uVar37 != 0xffffffff) {
      switch(uVar37) {
      case 0:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            iVar12 = 1;
          }
          else if ((bVar42 >> 5 & 1) == 0) {
            iVar12 = 2;
          }
          else if ((bVar42 >> 4 & 1) == 0) {
            iVar12 = 3;
          }
          else if ((bVar42 >> 3 & 1) == 0) {
            iVar12 = 4;
          }
          else {
            iVar12 = (bVar42 >> 2 & 1) + 5;
          }
          if (uVar14 != 0) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
        }
        break;
      case 1:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            uVar36 = uVar37;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              uVar36 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                uVar36 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  uVar36 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  uVar36 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  uVar36 = 6;
                }
              }
            }
          }
          if ((&DAT_001323d5)
              [(ulong)*(ushort *)
                       (&DAT_00121ed4 +
                       (long)(int)(((uint)uVar19 & 0x7f) +
                                  (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8] ==
              '\x05') {
            uVar15 = uVar37;
          }
          else {
            uVar15 = (uint)((byte)((&DAT_001323d5)
                                   [(ulong)*(ushort *)
                                            (&DAT_00121ed4 +
                                            (long)(int)(((uint)uVar19 & 0x7f) +
                                                       (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                       0x80) * 2) * 8] - 8) < 2);
          }
          if (uVar15 == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)(int)uVar36);
        }
        break;
      case 2:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              uVar36 = uVar37;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                uVar36 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  uVar36 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  uVar36 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  uVar36 = 6;
                }
              }
            }
          }
          if ((*(uint *)(&DAT_00121cbc +
                        (ulong)(byte)(&DAT_001323d5)
                                     [(ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(((uint)uVar19 & 0x7f) +
                                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                         0x80) * 2) * 8] * 4) == (uint)local_138) ==
              uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)(int)uVar36);
        }
        break;
      case 3:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              uVar36 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                uVar36 = uVar37;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  uVar36 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  uVar36 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  uVar36 = 6;
                }
              }
            }
          }
          if (((byte)(&DAT_001323d5)
                     [(ulong)*(ushort *)
                              (&DAT_00121ed4 +
                              (long)(int)(((uint)uVar19 & 0x7f) +
                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8]
              == (uint)local_138) == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)(int)uVar36);
        }
        break;
      case 4:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              uVar36 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                uVar36 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  uVar36 = uVar37;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  uVar36 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  uVar36 = 6;
                }
              }
            }
          }
          if (((byte)(&DAT_001323d4)
                     [(ulong)*(ushort *)
                              (&DAT_00121ed4 +
                              (long)(int)(((uint)uVar19 & 0x7f) +
                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8]
              == (uint)local_138) == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)(int)uVar36);
        }
        break;
      case 5:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              uVar36 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                uVar36 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  uVar36 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  uVar36 = uVar37;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  uVar36 = 6;
                }
              }
            }
          }
          if (((*(uint *)(&DAT_00121cbc +
                         (ulong)(byte)(&DAT_001323d5)
                                      [(ulong)*(ushort *)
                                               (&DAT_00121ed4 +
                                               (long)(int)(((uint)uVar19 & 0x7f) +
                                                          (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                          0x80) * 2) * 8] * 4) & 0xfffffffd) == 1)
              == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)(int)uVar36);
        }
        break;
      case 6:
      case 7:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            iVar12 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              iVar12 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  iVar12 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  iVar12 = 6;
                }
              }
            }
          }
          uVar36 = (uint)uVar19;
          if (uVar36 == 0x180e) {
LAB_00119940:
            if (uVar14 != 0) break;
          }
          else {
            if (0x180e < uVar36) {
              if (uVar36 < 0x202a) {
                if (uVar36 < 0x2028) {
                  bVar9 = 9 < uVar36 - 0x2000;
                  bVar8 = uVar36 - 0x2000 == 10;
                  goto LAB_0011993c;
                }
              }
              else if ((uVar36 != 0x205f) && (uVar36 != 0x3000)) {
                bVar8 = uVar36 == 0x202f;
LAB_00119a44:
                if (!bVar8) goto LAB_00119a48;
              }
              goto LAB_00119940;
            }
            if (uVar36 == 0x20) goto LAB_00119940;
            if (0x20 < uVar36) {
              if ((uVar36 != 0xa0) && (uVar36 != 0x1680)) {
                bVar8 = uVar36 == 0x85;
                goto LAB_00119a44;
              }
              goto LAB_00119940;
            }
            bVar9 = 3 < uVar36 - 9;
            bVar8 = uVar36 - 9 == 4;
LAB_0011993c:
            if (!bVar9 || bVar8) goto LAB_00119940;
LAB_00119a48:
            if ((*(int *)(&DAT_00121cbc +
                         (ulong)(byte)(&DAT_001323d5)
                                      [(ulong)*(ushort *)
                                               (&DAT_00121ed4 +
                                               (long)(int)((uVar36 & 0x7f) +
                                                          (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                          0x80) * 2) * 8] * 4) == 6) == uVar14)
            break;
          }
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
        }
        break;
      case 8:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            iVar12 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
              iVar12 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                                (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
                  iVar12 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                  (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
                  iVar12 = 6;
                }
              }
            }
          }
          if ((*(uint *)(&DAT_00121cbc +
                        (ulong)(byte)(&DAT_001323d5)
                                     [(ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(((uint)uVar19 & 0x7f) +
                                                         (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] *
                                                         0x80) * 2) * 8] * 4) & 0xfffffffd) == 1) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)((uint)uVar19 == 0x5f);
          }
          if (uVar36 == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
        }
        break;
      case 9:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar36 = (uint)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            iVar12 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar36 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
              iVar12 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar36 = (uVar15 & 0x3f) << 6 |
                         (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar36 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar36 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  iVar12 = 5;
                }
                else {
                  uVar36 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  iVar12 = 6;
                }
              }
            }
          }
          puVar31 = (uint *)(&DAT_00133a54 + local_138 * 4);
          do {
            uVar15 = *puVar31;
            if (uVar36 < uVar15) {
              if (uVar14 == 0) goto LAB_001190f4;
              goto LAB_00119074;
            }
            puVar31 = puVar31 + 1;
          } while (uVar15 != uVar36);
          if (uVar14 != 0) break;
LAB_00119074:
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
        }
        break;
      case 10:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011908c;
          bVar42 = *(byte *)ppppppuVar21;
          uVar36 = (uint)bVar42;
          if (bVar42 < 0xc0 || iVar11 == 0) {
            iVar12 = 1;
          }
          else {
            uVar36 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar36 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6;
              iVar12 = 2;
            }
            else {
              uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar36 = (uVar15 & 0x3f) << 6 |
                         (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar36 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar36 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  iVar12 = 5;
                }
                else {
                  uVar36 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                           (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  iVar12 = 6;
                }
              }
            }
          }
          if (((uVar36 & 0xffffffdf) == 0x40 || uVar36 == 0x24) || (uVar36 - 0xa0 < 0xd760)) {
            uVar36 = 1;
          }
          else {
            uVar36 = (uint)(0xdfff < uVar36);
          }
          if (uVar36 == uVar14) break;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
        }
        break;
      default:
        goto switchD_00115598_default;
      }
      goto LAB_001190f4;
    }
    if (uVar36 != 0x16) {
      iVar12 = (int)param_1;
      if (iVar11 != 0) {
        switch(uVar36 - 6) {
        case 0:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
LAB_0011ab94:
              if ((*(byte *)(param_5[0xc] + uVar19) >> 2 & 1) != 0) break;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if ((uint)uVar19 < 0x100) goto LAB_0011ab94;
            }
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 1:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if (0xff < (uint)uVar19) break;
            }
            if ((*(byte *)(param_5[0xc] + uVar19) >> 2 & 1) == 0) break;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 2:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
LAB_0011adfc:
              if ((*(byte *)(param_5[0xc] + uVar19) & 1) != 0) break;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if ((uint)uVar19 < 0x100) goto LAB_0011adfc;
            }
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 3:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if (0xff < (uint)uVar19) break;
            }
            if ((*(byte *)(param_5[0xc] + uVar19) & 1) == 0) break;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 4:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
LAB_0011b064:
              if ((*(byte *)(param_5[0xc] + uVar19) >> 4 & 1) != 0) break;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if ((uint)uVar19 < 0x100) goto LAB_0011b064;
            }
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 5:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar19 = (ulong)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                  (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                    (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f)
                    ;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                    (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f)
                    ;
                    iVar12 = 5;
                  }
                  else {
                    uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                    (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                    (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f)
                    ;
                    iVar12 = 6;
                  }
                }
              }
              if (0xff < (uint)uVar19) break;
            }
            if ((*(byte *)(param_5[0xc] + uVar19) >> 4 & 1) == 0) break;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 6:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            ppppppuVar23 = (undefined8 ******)param_5[0x15];
            if (ppppppuVar23 <= ppppppuVar21) goto LAB_0011a4c0;
            if ((int)param_5[5] == 0) {
              bVar8 = false;
              if ((ppppppuVar21 <=
                   (undefined8 ******)((long)ppppppuVar23 - (long)*(int *)((long)param_5 + 0x2c)))
                 && (*(byte *)ppppppuVar21 == (byte)param_5[9])) {
                if (*(int *)((long)param_5 + 0x2c) == 1) {
                  bVar8 = true;
                }
                else {
                  bVar8 = *(byte *)((long)ppppppuVar21 + 1) == *(byte *)((long)param_5 + 0x49);
                }
              }
            }
            else {
              iVar12 = FUN_0011d0d0(ppppppuVar21,(int)param_5[5],ppppppuVar23,(long)param_5 + 0x2c,
                                    iVar11);
              bVar8 = iVar12 != 0;
            }
            if (bVar8) break;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
            if (((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x15] <= ppppppuVar23))
                && (param_5[5] == 0x200000000)) &&
               ((*(byte *)ppppppuVar21 == (byte)param_5[9] &&
                (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
              return -0xc;
            }
            for (; (ppppppuVar23 < (undefined8 ******)param_5[0x15] &&
                   (((ulong)*ppppppuVar23 & 0xc0) == 0x80));
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + 1)) {
            }
            ppppppuVar21 = ppppppuVar23;
          }
          break;
        case 7:
          if (uVar39 == 0x7fffffff) {
            ppppppuVar21 = (undefined8 ******)param_5[0x15];
LAB_0011a4c0:
            iVar12 = (int)param_5[0x19];
            if ((iVar12 != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar21)) {
LAB_0011a6c0:
              *(undefined4 *)(param_5 + 0x11) = 1;
              if (1 < iVar12) {
                return -0xc;
              }
            }
          }
          else {
            for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
              do {
                ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1);
                if ((undefined8 ******)param_5[0x15] == ppppppuVar21) break;
              } while ((*(byte *)ppppppuVar21 & 0xc0) == 0x80);
            }
          }
          break;
        case 8:
          ppppppuVar21 = (undefined8 ******)param_5[0x15];
          if ((uint)((int)ppppppuVar21 - iVar12) < uVar39 - uVar16) {
            iVar12 = (int)param_5[0x19];
            if ((iVar12 != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar21))
            goto LAB_0011a6c0;
          }
          else {
            ppppppuVar21 = (undefined8 ******)((long)param_1 + (ulong)(uVar39 - uVar16));
          }
          break;
        default:
          goto switchD_00115598_default;
        case 0xb:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar15 = (uint)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar15 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar15 = (uVar40 & 0x3f) << 6 |
                           (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar15 = (uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                    iVar12 = 5;
                  }
                  else {
                    uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                    iVar12 = 6;
                  }
                }
              }
            }
            if (uVar15 == 0xd) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
              if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
                ppppppuVar21 = ppppppuVar23;
                break;
              }
              if (*(byte *)((long)ppppppuVar21 + 1) == 10) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
              }
            }
            else {
              if ((uVar15 != 10) &&
                 ((*(int *)((long)param_5 + 0x8c) != 0 ||
                  ((uVar15 != 0x85 && (uVar15 != 0xb && uVar15 != 0xc) && (1 < uVar15 - 0x2028))))))
              break;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
            }
            ppppppuVar21 = ppppppuVar23;
          }
          break;
        case 0xc:
        case 0xd:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar15 = (uint)bVar42;
            if (uVar15 < 0xc0) {
              iVar12 = 1;
            }
            else if ((bVar42 >> 5 & 1) == 0) {
              uVar15 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
              iVar12 = 2;
            }
            else {
              uVar15 = (uint)bVar42;
              uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar15 = (uVar40 & 0x3f) << 6 |
                         (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar15 = (uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                           (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                           (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                  iVar12 = 5;
                }
                else {
                  uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                           (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                  iVar12 = 6;
                }
              }
            }
            if (uVar15 == 0x180e) {
LAB_0011a954:
              bVar8 = true;
            }
            else {
              if (0x180e < uVar15) {
                if (uVar15 != 0x202f) {
                  if (uVar15 < 0x2030) {
                    if (10 < uVar15 - 0x2000) goto LAB_0011a9c8;
                  }
                  else if (uVar15 != 0x205f) {
                    bVar8 = uVar15 == 0x3000;
                    goto LAB_0011a9c4;
                  }
                }
                goto LAB_0011a954;
              }
              if (uVar15 == 0x20) goto LAB_0011a954;
              if (uVar15 < 0x21) {
                bVar8 = uVar15 == 9;
              }
              else {
                if (uVar15 == 0xa0) goto LAB_0011a954;
                bVar8 = uVar15 == 0x1680;
              }
LAB_0011a9c4:
              if (bVar8) goto LAB_0011a954;
LAB_0011a9c8:
              bVar8 = false;
            }
            if ((uVar36 == 0x12) == bVar8) break;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
          break;
        case 0xe:
        case 0xf:
          for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011a4c0;
            bVar42 = *(byte *)ppppppuVar21;
            uVar15 = (uint)bVar42;
            if (bVar42 < 0xc0) {
              iVar12 = 1;
            }
            else {
              uVar15 = (uint)bVar42;
              if ((bVar42 >> 5 & 1) == 0) {
                uVar15 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
                iVar12 = 2;
              }
              else {
                uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
                if ((bVar42 >> 4 & 1) == 0) {
                  uVar15 = (uVar40 & 0x3f) << 6 |
                           (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
                  iVar12 = 3;
                }
                else {
                  bVar28 = *(byte *)((long)ppppppuVar21 + 2);
                  if ((bVar42 >> 3 & 1) == 0) {
                    uVar15 = (uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                             (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
                    iVar12 = 4;
                  }
                  else if ((bVar42 >> 2 & 1) == 0) {
                    uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                             (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                             (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
                    iVar12 = 5;
                  }
                  else {
                    uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                             (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                             (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
                    iVar12 = 6;
                  }
                }
              }
            }
            if (uVar15 == 0x85) {
LAB_0011aa40:
              bVar8 = true;
            }
            else {
              if (uVar15 < 0x86) {
                bVar9 = 2 < uVar15 - 10;
                bVar8 = uVar15 - 10 == 3;
              }
              else {
                bVar9 = uVar15 != 0x2028;
                bVar8 = uVar15 == 0x2029;
              }
              if (!bVar9 || bVar8) goto LAB_0011aa40;
              bVar8 = false;
            }
            if ((uVar36 == 0x14) == bVar8) break;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar12);
          }
        }
        if (bVar10) goto LAB_0010f8c8;
        while (param_1 < ppppppuVar21) {
          iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,
                                local_104 + 1);
          if (iVar11 != 0) {
            return iVar11;
          }
          do {
            ppppppuVar23 = ppppppuVar21;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar23 + -1);
          } while ((*(byte *)ppppppuVar21 & 0xc0) == 0x80);
          if ((uVar36 == 0x11 && param_1 < ppppppuVar21) && (*(byte *)ppppppuVar21 == 10)) {
            ppppppuVar21 = (undefined8 ******)
                           ((long)ppppppuVar21 - (ulong)(*(byte *)((long)ppppppuVar23 + -2) == 0xd))
            ;
          }
        }
        goto LAB_0010f894;
      }
      switch(uVar36 - 6) {
      case 0:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) >> 2 & 1) != 0) break;
        }
        break;
      case 1:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) >> 2 & 1) == 0) break;
        }
        break;
      case 2:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) & 1) != 0) break;
        }
        break;
      case 3:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) & 1) == 0) break;
        }
        break;
      case 4:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) >> 4 & 1) != 0) break;
        }
        break;
      case 5:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          if ((*(byte *)(param_5[0xc] + (ulong)*(byte *)ppppppuVar21) >> 4 & 1) == 0) break;
        }
        break;
      case 6:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1U)) {
          ppppppuVar23 = (undefined8 ******)param_5[0x15];
          if (ppppppuVar23 <= ppppppuVar21) goto LAB_0011b2c4;
          if ((int)param_5[5] == 0) {
            bVar8 = false;
            if ((ppppppuVar21 <=
                 (undefined8 ******)((long)ppppppuVar23 - (long)*(int *)((long)param_5 + 0x2c))) &&
               (*(byte *)ppppppuVar21 == (byte)param_5[9])) {
              if (*(int *)((long)param_5 + 0x2c) == 1) {
                bVar8 = true;
              }
              else {
                bVar8 = *(byte *)((long)ppppppuVar21 + 1) == *(byte *)((long)param_5 + 0x49);
              }
            }
          }
          else {
            iVar13 = FUN_0011d0d0(ppppppuVar21,(int)param_5[5],ppppppuVar23,(long)param_5 + 0x2c,0);
            bVar8 = iVar13 != 0;
          }
          if (bVar8) break;
          if (((((int)param_5[0x19] != 0) &&
               ((undefined8 ******)param_5[0x15] <= (undefined8 ******)((long)ppppppuVar21 + 1U)))
              && (param_5[5] == 0x200000000)) &&
             ((*(byte *)ppppppuVar21 == (byte)param_5[9] &&
              (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
            return -0xc;
          }
        }
        break;
      case 7:
      case 8:
        ppppppuVar21 = (undefined8 ******)param_5[0x15];
        if (uVar39 - uVar16 <= (uint)((int)ppppppuVar21 - iVar12)) {
          ppppppuVar21 = (undefined8 ******)((long)param_1 + (ulong)(uVar39 - uVar16));
          break;
        }
        iVar12 = (int)param_5[0x19];
        if ((iVar12 == 0) || (ppppppuVar21 <= (undefined8 ******)param_5[0x18])) break;
        goto LAB_0011b44c;
      default:
        goto switchD_00115598_default;
      case 0xb:
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          bVar42 = *(byte *)ppppppuVar21;
          if (bVar42 == 0xd) {
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
            if ((undefined8 ******)param_5[0x15] <= ppppppuVar23) {
              ppppppuVar21 = ppppppuVar23;
              break;
            }
            if (*(byte *)((long)ppppppuVar21 + 1) == 10) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
            }
          }
          else {
            if ((bVar42 != 10) &&
               ((*(int *)((long)param_5 + 0x8c) != 0 ||
                ((bVar42 != 0x85 && bVar42 != 0xb) && bVar42 != 0xc)))) break;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
          }
          ppppppuVar21 = ppppppuVar23;
        }
        break;
      case 0xc:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          bVar42 = *(byte *)ppppppuVar21;
          if (((bVar42 == 0x20) || (bVar42 == 0xa0)) || (bVar42 == 9)) break;
        }
        break;
      case 0xd:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          bVar42 = *(byte *)ppppppuVar21;
          if (((bVar42 != 0x20) && (bVar42 != 0xa0)) && (bVar42 != 9)) break;
        }
        break;
      case 0xe:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          bVar42 = *(byte *)ppppppuVar21;
          if ((9 < bVar42) && ((bVar42 < 0xe || (bVar42 == 0x85)))) break;
        }
        break;
      case 0xf:
        for (; (int)((uVar16 - iVar12) + (int)ppppppuVar21) < (int)uVar39;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_0011b2c4;
          bVar42 = *(byte *)ppppppuVar21;
          if ((bVar42 < 10) || ((0xd < bVar42 && (bVar42 != 0x85)))) break;
        }
      }
      goto LAB_0011b324;
    }
    for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
      ppppppuVar23 = (undefined8 ******)param_5[0x15];
      if (ppppppuVar23 <= ppppppuVar21) {
        if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar21)) &&
           (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
          return -0xc;
        }
        break;
      }
      bVar42 = *(byte *)ppppppuVar21;
      uVar19 = (ulong)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 1);
      }
      else {
        uVar36 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 2);
          uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        }
        else {
          uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 3);
            uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                            (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar21 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 4);
              uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                              (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 5);
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                              (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                              (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
            }
            else {
              ppppppuVar35 = (undefined8 ******)((long)ppppppuVar21 + 6);
              uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                               (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                              (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                              (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
            }
          }
        }
      }
      uVar36 = (uint)(byte)(&DAT_001323d6)
                           [(ulong)*(ushort *)
                                    (&DAT_00121ed4 +
                                    (long)(int)(((uint)uVar19 & 0x7f) +
                                               (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2)
                            * 8];
      for (; ppppppuVar35 < ppppppuVar23;
          ppppppuVar35 = (undefined8 ******)((long)ppppppuVar35 + (long)iVar12)) {
        bVar42 = *(byte *)ppppppuVar35;
        uVar19 = (ulong)bVar42;
        if ((iVar11 == 0) || (bVar42 < 0xc0)) {
          iVar12 = 1;
        }
        else {
          uVar15 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar19 = (ulong)(*(byte *)((long)ppppppuVar35 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
            iVar12 = 2;
          }
          else {
            uVar40 = (uint)*(byte *)((long)ppppppuVar35 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                              (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar35 + 2) & 0x3f);
              iVar12 = 3;
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar35 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar35 + 3) & 0x3f);
                iVar12 = 4;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar35 + 3) & 0x3f) << 6 |
                                (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar35 + 4) & 0x3f);
                iVar12 = 5;
              }
              else {
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar35 + 3) & 0x3f) << 0xc |
                                 (*(byte *)((long)ppppppuVar35 + 4) & 0x3f) << 6 |
                                (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar35 + 5) & 0x3f);
                iVar12 = 6;
              }
            }
          }
        }
        lVar33 = (long)(int)uVar36;
        uVar36 = (uint)(byte)(&DAT_001323d6)
                             [(ulong)*(ushort *)
                                      (&DAT_00121ed4 +
                                      (long)(int)(((uint)uVar19 & 0x7f) +
                                                 (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) *
                                      2) * 8];
        if ((1 << (ulong)(uVar36 & 0x1f) & *(uint *)(&DAT_00121c88 + lVar33 * 4)) == 0) break;
      }
      if (((((int)param_5[0x19] != 0) && (ppppppuVar23 <= ppppppuVar35)) &&
          ((undefined8 ******)param_5[0x18] < ppppppuVar35)) &&
         (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
        return -0xc;
      }
      ppppppuVar21 = ppppppuVar35;
    }
    if (bVar10) goto LAB_0010f8c8;
    while (param_1 < ppppppuVar21) {
      iVar12 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar12 != 0) {
        return iVar12;
      }
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + -1);
      if (iVar11 == 0) {
        uVar19 = (ulong)*(byte *)((long)ppppppuVar21 + -1);
      }
      else {
        while( true ) {
          bVar42 = *(byte *)ppppppuVar23;
          uVar19 = (ulong)bVar42;
          if ((bVar42 & 0xc0) != 0x80) break;
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1);
        }
        if (0xbf < bVar42) {
          uVar36 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            uVar36 = (uVar36 & 0x1f) << 6;
            uVar39 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f;
          }
          else {
            uVar39 = (uint)*(byte *)((long)ppppppuVar23 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              uVar39 = (uVar39 & 0x3f) << 6;
              uVar36 = (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar23 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                uVar36 = (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                uVar39 = (uVar39 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6;
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                uVar36 = (uVar39 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                         (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6;
              }
              else {
                uVar36 = (uVar39 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                         (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                uVar39 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                         (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6;
              }
            }
          }
          uVar19 = (ulong)(uVar39 | uVar36);
        }
      }
      uVar36 = (uint)(byte)(&DAT_001323d6)
                           [(ulong)*(ushort *)
                                    (&DAT_00121ed4 +
                                    (long)(int)(((uint)uVar19 & 0x7f) +
                                               (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2)
                            * 8];
      ppppppuVar21 = ppppppuVar23;
      while( true ) {
        if (ppppppuVar21 <= param_1) goto LAB_0010f894;
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + -1);
        if (iVar11 == 0) {
          uVar19 = (ulong)*(byte *)((long)ppppppuVar21 + -1);
        }
        else {
          while( true ) {
            bVar42 = *(byte *)ppppppuVar23;
            uVar19 = (ulong)bVar42;
            if ((bVar42 & 0xc0) != 0x80) break;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1);
          }
          if (0xbf < bVar42) {
            uVar39 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar39 = (uVar39 & 0x1f) << 6;
              uVar16 = *(byte *)((long)ppppppuVar23 + 1) & 0x3f;
            }
            else {
              uVar16 = (uint)*(byte *)((long)ppppppuVar23 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar16 = (uVar16 & 0x3f) << 6;
                uVar39 = (uVar39 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f;
              }
              else {
                bVar28 = *(byte *)((long)ppppppuVar23 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar39 = (uVar39 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f;
                  uVar16 = (uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar39 = (uVar16 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                           (uVar39 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f;
                  uVar16 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6;
                }
                else {
                  uVar39 = (uVar16 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                           (uVar39 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f;
                  uVar16 = (*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6;
                }
              }
            }
            uVar19 = (ulong)(uVar16 | uVar39);
          }
        }
        uVar39 = uVar36 & 0x1f;
        uVar36 = (uint)(byte)(&DAT_001323d6)
                             [(ulong)*(ushort *)
                                      (&DAT_00121ed4 +
                                      (long)(int)(((uint)uVar19 & 0x7f) +
                                                 (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) *
                                      2) * 8];
        if ((1 << (ulong)uVar39 & *(uint *)(&DAT_00121c88 + (long)(int)uVar36 * 4)) == 0) break;
        ppppppuVar21 = ppppppuVar23;
      }
    }
    goto LAB_0010f894;
  default:
    goto LAB_0010f7e4;
  case 0x6e:
  case 0x6f:
    bVar42 = param_2[0x21];
    local_110 = param_2 + 0x21;
    uVar39 = bVar42 - 0x62;
    if ((uVar39 & 0xff) < 0xc) {
      uVar19 = 1L << ((ulong)(uVar39 & 0xff) & 0x3f);
      if ((uVar19 & 0x8c0) == 0) {
        if ((uVar19 & 0x73f) == 0) goto LAB_00113110;
        local_110 = param_2 + 0x22;
        bVar10 = 7 < (int)uVar39;
        if (bVar10) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar39 & 1;
        }
        uVar16 = (uint)(byte)(&DAT_00120fcc)[uVar39];
        uVar39 = (uint)(byte)(&DAT_00120fd7)[uVar39];
        if (uVar39 == 0) {
          uVar39 = 0x7fffffff;
        }
      }
      else {
        uVar15 = (uint)(bVar42 == 0x69);
        bVar10 = bVar42 == 0x6d;
        uVar16 = (uint)(*(ushort *)(param_2 + 0x22) >> 8) |
                 (*(ushort *)(param_2 + 0x22) & 0xff00ff) << 8;
        uVar39 = (uint)(*(ushort *)(param_2 + 0x24) >> 8) |
                 (*(ushort *)(param_2 + 0x24) & 0xff00ff) << 8;
        if (uVar39 == 0) {
          uVar39 = 0x7fffffff;
        }
        local_110 = param_2 + 0x26;
      }
    }
    else {
LAB_00113110:
      uVar16 = 1;
      uVar39 = 1;
      bVar10 = false;
      uVar15 = 0;
    }
    if (iVar11 == 0) {
      while ((1 - iVar12) + (int)ppppppuVar21 <= (int)uVar16) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) {
          iVar11 = (int)param_5[0x19];
          if (iVar11 == 0) {
            return 0;
          }
          if (ppppppuVar21 <= (undefined8 ******)param_5[0x18]) {
            return 0;
          }
          *(undefined4 *)(param_5 + 0x11) = 1;
          goto LAB_001130b8;
        }
        bVar42 = *(byte *)ppppppuVar21;
        ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1);
        if (((int)(uint)param_2[(ulong)(bVar42 >> 3) + 1] >> (bVar42 & 7) & 1U) == 0) {
          return 0;
        }
      }
    }
    else {
      for (iVar12 = 1; iVar12 <= (int)uVar16; iVar12 = iVar12 + 1) {
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_00113134;
        bVar42 = *(byte *)ppppppuVar21;
        uVar19 = (ulong)bVar42;
        if (bVar42 < 0xc0) {
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
LAB_001132e8:
          if (((int)(uint)param_2[(uVar19 >> 3) + 1] >> ((uint)uVar19 & 7) & 1U) == 0) {
            return 0;
          }
        }
        else {
          uVar40 = (uint)bVar42;
          if ((bVar42 >> 5 & 1) == 0) {
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
            uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar40 & 0x1f) << 6);
          }
          else {
            uVar37 = (uint)*(byte *)((long)ppppppuVar21 + 1);
            if ((bVar42 >> 4 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
              uVar19 = (ulong)((uVar37 & 0x3f) << 6 |
                              (uVar40 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
            }
            else {
              bVar28 = *(byte *)((long)ppppppuVar21 + 2);
              if ((bVar42 >> 3 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
                uVar19 = (ulong)((uVar37 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                (uVar40 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
              }
              else if ((bVar42 >> 2 & 1) == 0) {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                                (uVar37 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                (uVar40 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
              }
              else {
                ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
                uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                                 (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                                (uVar37 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                (uVar40 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
              }
            }
          }
          if ((uint)uVar19 < 0x100) goto LAB_001132e8;
          if (uVar36 == 0x6e) {
            return 0;
          }
        }
        ppppppuVar21 = ppppppuVar23;
      }
    }
    if (uVar39 == uVar16) goto LAB_0010f8c8;
    iVar12 = (int)ppppppuVar21;
    if (uVar15 == 0) {
      param_1 = ppppppuVar21;
      if (iVar11 == 0) {
        for (; (int)((uVar16 - iVar12) + (int)param_1) < (int)uVar39;
            param_1 = (undefined8 ******)((long)param_1 + 1)) {
          if ((undefined8 ******)param_5[0x15] <= param_1) {
            if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
               (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
              return -0xc;
            }
            break;
          }
          if (((int)(uint)param_2[(ulong)(*(byte *)param_1 >> 3) + 1] >> (*(byte *)param_1 & 7) & 1U
              ) == 0) break;
        }
        if (!bVar10) {
          while( true ) {
            if (param_1 < ppppppuVar21) {
              return 0;
            }
            iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                  local_104 + 1);
            if (iVar11 != 0) break;
            param_1 = (undefined8 ******)((long)param_1 + -1);
          }
          return iVar11;
        }
      }
      else {
        for (; (int)uVar16 < (int)uVar39; uVar16 = uVar16 + 1) {
          if ((undefined8 ******)param_5[0x15] <= param_1) {
            if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
               (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
              return -0xc;
            }
            break;
          }
          bVar42 = *(byte *)param_1;
          uVar19 = (ulong)bVar42;
          if (bVar42 < 0xc0) {
            iVar12 = 1;
LAB_00113660:
            if (((int)(uint)param_2[(uVar19 >> 3) + 1] >> ((uint)uVar19 & 7) & 1U) == 0) break;
          }
          else {
            uVar15 = (uint)bVar42;
            if ((bVar42 >> 5 & 1) == 0) {
              uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar15 & 0x1f) << 6);
              iVar12 = 2;
            }
            else {
              uVar40 = (uint)*(byte *)((long)param_1 + 1);
              if ((bVar42 >> 4 & 1) == 0) {
                uVar19 = (ulong)((uVar40 & 0x3f) << 6 |
                                (uVar15 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
                iVar12 = 3;
              }
              else {
                bVar28 = *(byte *)((long)param_1 + 2);
                if ((bVar42 >> 3 & 1) == 0) {
                  uVar19 = (ulong)((uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                                  (uVar15 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
                  iVar12 = 4;
                }
                else if ((bVar42 >> 2 & 1) == 0) {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                                  (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                                  (uVar15 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
                  iVar12 = 5;
                }
                else {
                  uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                                   (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                                  (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                                  (uVar15 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
                  iVar12 = 6;
                }
              }
            }
            if ((uint)uVar19 < 0x100) goto LAB_00113660;
            if (uVar36 == 0x6e) break;
          }
          param_1 = (undefined8 ******)((long)param_1 + (long)iVar12);
        }
        if (!bVar10) {
          while( true ) {
            iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,
                                  local_104 + 1);
            if (iVar11 != 0) {
              return iVar11;
            }
            if (param_1 <= ppppppuVar21) break;
            do {
              param_1 = (undefined8 ******)((long)param_1 + -1);
            } while ((*(byte *)param_1 & 0xc0) == 0x80);
          }
          return 0;
        }
      }
      break;
    }
    if (iVar11 == 0) {
      while( true ) {
        iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
        if ((int)uVar39 <= (int)((uVar16 - iVar12) + (int)ppppppuVar21)) {
          return 0;
        }
        if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) break;
        bVar42 = *(byte *)ppppppuVar21;
        ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1);
        if (((int)(uint)param_2[(ulong)(bVar42 >> 3) + 1] >> (bVar42 & 7) & 1U) == 0) {
          return 0;
        }
      }
      goto LAB_00113134;
    }
    goto LAB_0011319c;
  case 0x70:
    pbVar27 = param_2 + 3;
    uVar36 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    local_110 = param_2 + uVar36;
    bVar42 = param_2[uVar36];
    uVar36 = bVar42 - 0x62;
    if ((uVar36 & 0xff) < 0xc) {
      uVar19 = 1L << ((ulong)(uVar36 & 0xff) & 0x3f);
      if ((uVar19 & 0x8c0) == 0) {
        if ((uVar19 & 0x73f) == 0) goto LAB_00113828;
        local_110 = local_110 + 1;
        bVar10 = 7 < (int)uVar36;
        if (bVar10) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar36 & 1;
        }
        uVar39 = (uint)(byte)(&DAT_00120fcc)[uVar36];
        uVar36 = (uint)(byte)(&DAT_00120fd7)[uVar36];
        if (uVar36 == 0) {
          uVar36 = 0x7fffffff;
        }
      }
      else {
        uVar16 = (uint)(bVar42 == 0x69);
        bVar10 = bVar42 == 0x6d;
        uVar39 = (uint)(*(ushort *)(local_110 + 1) >> 8) |
                 (*(ushort *)(local_110 + 1) & 0xff00ff) << 8;
        uVar36 = (uint)(*(ushort *)(local_110 + 3) >> 8) |
                 (*(ushort *)(local_110 + 3) & 0xff00ff) << 8;
        if (uVar36 == 0) {
          uVar36 = 0x7fffffff;
        }
        local_110 = local_110 + 5;
      }
    }
    else {
LAB_00113828:
      uVar39 = 1;
      uVar36 = 1;
      bVar10 = false;
      uVar16 = 0;
    }
    for (iVar12 = 1; iVar12 <= (int)uVar39; iVar12 = iVar12 + 1) {
      if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_00113134;
      bVar42 = *(byte *)ppppppuVar21;
      uVar15 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
      }
      else {
        uVar15 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
          uVar15 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar15 & 0x1f) << 6;
        }
        else {
          uVar40 = (uint)*(byte *)((long)ppppppuVar21 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
            uVar15 = (uVar40 & 0x3f) << 6 |
                     (uVar15 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
          }
          else {
            bVar28 = *(byte *)((long)ppppppuVar21 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
              uVar15 = (uVar40 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                       (uVar15 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
              uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                       (uVar40 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                       (uVar15 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
            }
            else {
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
              uVar15 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                       (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                       (uVar40 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                       (uVar15 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
            }
          }
        }
      }
      iVar13 = FUN_0011e984(uVar15,pbVar27,iVar11);
      if (iVar13 == 0) {
        return 0;
      }
      ppppppuVar21 = ppppppuVar23;
    }
    if (uVar36 == uVar39) goto LAB_0010f8c8;
    if (uVar16 != 0) goto LAB_00113760;
    param_1 = ppppppuVar21;
    for (; (int)uVar39 < (int)uVar36; uVar39 = uVar39 + 1) {
      if ((undefined8 ******)param_5[0x15] <= param_1) {
        if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < param_1)) &&
           (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
          return -0xc;
        }
        break;
      }
      bVar42 = *(byte *)param_1;
      uVar16 = (uint)bVar42;
      if (bVar42 < 0xc0 || iVar11 == 0) {
        iVar12 = 1;
      }
      else {
        uVar16 = (uint)bVar42;
        if ((bVar42 >> 5 & 1) == 0) {
          iVar12 = 2;
          uVar16 = *(byte *)((long)param_1 + 1) & 0x3f | (uVar16 & 0x1f) << 6;
        }
        else {
          uVar15 = (uint)*(byte *)((long)param_1 + 1);
          if ((bVar42 >> 4 & 1) == 0) {
            iVar12 = 3;
            uVar16 = (uVar15 & 0x3f) << 6 |
                     (uVar16 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
          }
          else {
            bVar28 = *(byte *)((long)param_1 + 2);
            if ((bVar42 >> 3 & 1) == 0) {
              iVar12 = 4;
              uVar16 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                       (uVar16 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
            }
            else if ((bVar42 >> 2 & 1) == 0) {
              iVar12 = 5;
              uVar16 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                       (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                       (uVar16 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
            }
            else {
              iVar12 = 6;
              uVar16 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                       (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                       (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                       (uVar16 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
            }
          }
        }
      }
      iVar13 = FUN_0011e984(uVar16,pbVar27,iVar11);
      if (iVar13 == 0) break;
      param_1 = (undefined8 ******)((long)param_1 + (long)iVar12);
    }
    if (!bVar10) {
      while( true ) {
        iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1)
        ;
        if (iVar12 != 0) {
          return iVar12;
        }
        ppppppuVar23 = (undefined8 ******)((long)param_1 + -1);
        if (param_1 <= ppppppuVar21) break;
        if (iVar11 != 0) {
          for (; ((ulong)*ppppppuVar23 & 0xc0) == 0x80;
              ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1)) {
          }
        }
        param_1 = ppppppuVar23;
      }
      return 0;
    }
    break;
  case 0x71:
  case 0x72:
    bVar10 = uVar36 == 0x72;
    uVar36 = ((uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8) *
             2;
    uVar19 = (ulong)uVar36;
    local_110 = param_2 + 3;
    if (local_108 <= (int)uVar36) {
LAB_00112de0:
      iVar12 = *(int *)((long)param_5 + 0x74);
      goto LAB_00112d38;
    }
    iVar13 = *(int *)(param_5[3] + uVar19 * 4);
    if (iVar13 < 0) goto LAB_00112de0;
    iVar13 = *(int *)(param_5[3] + uVar19 * 4 + 4) - iVar13;
    goto LAB_00112d74;
  case 0x73:
  case 0x74:
    bVar10 = uVar36 == 0x74;
    uVar36 = (uint)(*(ushort *)(param_2 + 3) >> 8) | (*(ushort *)(param_2 + 3) & 0xff00ff) << 8;
    iVar12 = *(int *)((long)param_5 + 0x74);
    uVar19 = 0;
    puVar24 = (ushort *)
              (param_5[8] +
              (ulong)(((uint)(*(ushort *)(param_2 + 1) >> 8) |
                      (*(ushort *)(param_2 + 1) & 0xff00ff) << 8) * *(int *)((long)param_5 + 0x34)))
    ;
    local_110 = param_2 + 5;
    while (uVar36 = uVar36 - 1, uVar36 != 0xffffffff) {
      uVar39 = ((uint)(*puVar24 >> 8) | (*puVar24 & 0xff00ff) << 8) * 2;
      uVar19 = (ulong)uVar39;
      if ((int)uVar39 < local_108) {
        iVar13 = *(int *)(param_5[3] + (long)(int)uVar39 * 4);
        if (-1 < iVar13) {
          iVar13 = *(int *)(param_5[3] + ((long)(int)uVar39 + 1) * 4) - iVar13;
          goto LAB_00112d74;
        }
      }
      puVar24 = (ushort *)((long)puVar24 + (long)*(int *)((long)param_5 + 0x34));
    }
LAB_00112d38:
    iVar13 = -(uint)(iVar12 == 0);
LAB_00112d74:
    uVar36 = *local_110 - 0x62;
    uVar22 = (ulong)uVar36;
    switch(uVar22) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar36 = uVar36 & 1;
      local_110 = local_110 + 1;
      uVar39 = (uint)(byte)(&DAT_00120fcc)[uVar22];
      uVar16 = (uint)(byte)(&DAT_00120fd7)[uVar22];
      if (uVar16 == 0) {
        uVar16 = 0x7fffffff;
      }
      break;
    case 6:
    case 7:
      uVar36 = (uint)(*local_110 == 0x69);
      uVar39 = (uint)(*(ushort *)(local_110 + 1) >> 8) |
               (*(ushort *)(local_110 + 1) & 0xff00ff) << 8;
      uVar16 = (uint)(*(ushort *)(local_110 + 3) >> 8) |
               (*(ushort *)(local_110 + 3) & 0xff00ff) << 8;
      if (uVar16 == 0) {
        uVar16 = 0x7fffffff;
      }
      local_110 = local_110 + 5;
      break;
    default:
      iVar12 = FUN_0010f488(uVar19,ppppppuVar23,iVar13,param_5,bVar10);
      if (-1 < iVar12) {
        param_1 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12);
        goto LAB_0010f8c0;
      }
      goto LAB_00112f04;
    }
    if ((iVar13 != 0) && (-1 < iVar13 || uVar39 != 0)) {
      for (iVar17 = 1; iVar17 <= (int)uVar39; iVar17 = iVar17 + 1) {
        iVar12 = FUN_0010f488(uVar19,ppppppuVar23,iVar13,param_5,bVar10);
        if (iVar12 < 0) goto LAB_00112f04;
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12);
      }
      param_1 = ppppppuVar23;
      if (uVar16 != uVar39) {
        if (uVar36 != 0) goto LAB_00112e54;
        ppppppuVar21 = ppppppuVar23;
        goto LAB_00112f60;
      }
    }
    break;
  case 0x75:
    pbVar38 = (byte *)param_5[0x13];
    uVar36 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    pbVar27 = pbVar38 + uVar36;
    if (pbVar38 == pbVar27) {
      local_e0 = 0;
    }
    else {
      local_e0 = (uint)(*(ushort *)(pbVar27 + 3) >> 8) | (*(ushort *)(pbVar27 + 3) & 0xff00ff) << 8;
    }
    local_e8 = (ulong *)param_5[0x1e];
    for (puVar26 = local_e8; puVar26 != (ulong *)0x0; puVar26 = (ulong *)*puVar26) {
      if (((uint)puVar26[1] == local_e0) && ((undefined8 ******)puVar26[4] == ppppppuVar23)) {
        return -0x1a;
      }
    }
    local_cc = (undefined4)param_5[0x1a];
    local_d0 = (uint)param_5[4];
    param_5[0x1e] = (ulong)&local_e8;
    local_c8 = ppppppuVar23;
    if ((int)local_d0 < 0x1f) {
      local_d8 = auStack_78;
    }
    else {
      local_d8 = (undefined1 *)
                 (*(code *)pcre_malloc)
                           (-(ulong)(local_d0 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_d0 << 2);
      if (local_d8 == (undefined1 *)0x0) {
        return -6;
      }
    }
    memcpy(local_d8,(void *)param_5[3],(long)(int)local_d0 << 2);
    bVar42 = pbVar38[uVar36];
    while( true ) {
      if (0x87 < bVar42) {
        *(undefined4 *)(param_5 + 0x1b) = 2;
      }
      iVar12 = FUN_0010f794(ppppppuVar23,pbVar27 + (byte)(&DAT_00121e30)[*pbVar27],local_120,
                            local_108,param_5,local_128,local_104 + 1);
      memcpy((void *)param_5[3],local_d8,(long)(int)local_d0 << 2);
      *(undefined4 *)(param_5 + 0x1a) = local_cc;
      param_5[0x1e] = (ulong)local_e8;
      if (iVar12 == 1 || iVar12 == -999) break;
      if (iVar12 + 0x3e4U < 5) {
        if (local_d8 == auStack_78) {
          return 0;
        }
        (*(code *)pcre_free)();
        return 0;
      }
      if (iVar12 != 0) {
        if (local_d8 == auStack_78) {
          return iVar12;
        }
        (*(code *)pcre_free)();
        return iVar12;
      }
      param_5[0x1e] = (ulong)&local_e8;
      pbVar27 = pbVar27 + (ushort)(*(ushort *)(pbVar27 + 1) >> 8 | *(ushort *)(pbVar27 + 1) << 8);
      if (*pbVar27 != 0x77) {
        param_5[0x1e] = (ulong)local_e8;
        if (local_d8 == auStack_78) {
          return 0;
        }
        (*(code *)pcre_free)();
        return 0;
      }
    }
    if (local_d8 != auStack_78) {
      (*(code *)pcre_free)();
    }
    local_110 = param_2 + 3;
    param_1 = (undefined8 ******)param_5[0x17];
    local_120 = (undefined8 ******)param_5[0x16];
    break;
  case 0x76:
    if (pcre_callout != (code *)0x0) {
      local_c0 = 2;
      local_bc = (uint)param_2[1];
      local_b8 = param_5[3];
      local_b0 = param_5[0x14];
      local_a0 = (int)local_b0;
      local_a8 = (int)param_5[0x15] - local_a0;
      local_a4 = (int)local_120 - local_a0;
      local_a0 = iVar12 - local_a0;
      local_88 = (uint)(*(ushort *)(param_2 + 2) >> 8) | (*(ushort *)(param_2 + 2) & 0xff00ff) << 8;
      local_84 = (uint)(*(ushort *)(param_2 + 4) >> 8) | (*(ushort *)(param_2 + 4) & 0xff00ff) << 8;
      local_9c = local_108 / 2;
      local_98 = (uint)(ushort)param_5[0x1a];
      if (local_98 == 0) {
        local_98 = 0xffffffff;
      }
      local_90 = param_5[0x1f];
      local_80 = param_5[0x21];
      iVar12 = (*pcre_callout)(&local_c0);
      if (0 < iVar12) {
        return 0;
      }
      if (iVar12 != 0) {
        return iVar12;
      }
    }
    param_2 = param_2 + 6;
    goto LAB_0010fbe8;
  case 0x77:
    do {
      local_110 = local_110 +
                  (ushort)(*(ushort *)(local_110 + 1) >> 8 | *(ushort *)(local_110 + 1) << 8);
    } while (*local_110 == 0x77);
    break;
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
    local_110 = param_2 + -(ulong)(ushort)(*(ushort *)(param_2 + 1) >> 8 |
                                          *(ushort *)(param_2 + 1) << 8);
    bVar42 = *local_110;
    if (bVar42 < 0x88 && bVar42 != 0x81) {
      ppppppuVar21 = (undefined8 ******)0x0;
    }
    else {
      ppppppuVar21 = local_128[1];
      local_128 = (undefined8 *******)*local_128;
    }
    if (bVar42 == 0x82 || (byte)(bVar42 + 0x83) < 4) {
      *(int *)((long)param_5 + 0xcc) = local_108;
      param_5[0x16] = (ulong)local_120;
      param_5[0x17] = (ulong)ppppppuVar23;
      return 1;
    }
    if ((byte)(bVar42 + 0x76) < 2 || (bVar42 == 0x85 || bVar42 == 0x86)) {
      uVar36 = (uint)(*(ushort *)(local_110 + 3) >> 8) |
               (*(ushort *)(local_110 + 3) & 0xff00ff) << 8;
      iVar13 = uVar36 * 2;
      if ((param_5[0x1e] != 0) && (*(uint *)(param_5[0x1e] + 8) == uVar36)) {
        param_5[0x16] = (ulong)local_120;
        param_5[0x17] = (ulong)ppppppuVar23;
        return 1;
      }
      uVar39 = (uint)param_5[0x1a] & 0xffff0000 | uVar36;
      *(uint *)(param_5 + 0x1a) = uVar39;
      if (iVar13 < *(int *)((long)param_5 + 0x24)) {
        uVar19 = param_5[3];
        if (local_108 < iVar13) {
          for (puVar34 = (undefined4 *)(uVar19 + (long)local_108 * 4);
              puVar34 < (undefined4 *)(uVar19 + (long)iVar13 * 4); puVar34 = puVar34 + 1) {
            *puVar34 = 0xffffffff;
          }
        }
        lVar33 = (long)iVar13 * 4;
        *(undefined4 *)(uVar19 + lVar33) =
             *(undefined4 *)(uVar19 + (ulong)((int)param_5[4] - uVar36) * 4);
        *(int *)(uVar19 + lVar33 + 4) = iVar12 - (int)param_5[0x14];
        if (local_108 <= iVar13) {
          local_108 = iVar13 + 2;
        }
      }
      else {
        *(uint *)(param_5 + 0x1a) = uVar39 | 0x10000;
      }
    }
    bVar42 = *param_2;
    if (bVar42 == 0x7b) {
      param_5[0x16] = (ulong)local_120;
      param_5[0x17] = (ulong)ppppppuVar23;
      *(int *)((long)param_5 + 0xcc) = local_108;
      return -0x3e6;
    }
    if ((bVar42 == 0x78) || (ppppppuVar23 == ppppppuVar21)) {
      param_2 = param_2 + 3;
      if (*local_110 == 0x81) {
        iVar11 = FUN_0010f794(ppppppuVar23,param_2,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 == 0) {
          param_5[0x22] = (ulong)local_110;
          return -0x3e5;
        }
        return iVar11;
      }
      goto LAB_0010fbe8;
    }
    if (bVar42 != 0x7a) {
      iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar11 == -0x3e5) {
        if ((byte *)param_5[0x22] != local_110) {
          return -0x3e5;
        }
      }
      else if (iVar11 != 0) {
        return iVar11;
      }
      param_2 = param_2 + 3;
      if (*local_110 == 0x81) {
        iVar11 = FUN_0010f794(ppppppuVar23,param_2,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 == 0) {
          param_5[0x22] = (ulong)local_110;
          return -0x3e5;
        }
        return iVar11;
      }
      goto LAB_00110054;
    }
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + 3,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    if (iVar11 != 0) {
      return iVar11;
    }
    if (*local_110 == 0x81) {
      iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar11 == 0) {
        param_5[0x22] = (ulong)local_110;
        return -0x3e5;
      }
      return iVar11;
    }
    if (0x87 < *local_110) {
      iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      return iVar11;
    }
    goto LAB_0010f818;
  case 0x7c:
    uVar36 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    if (iVar11 == 0) {
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 - (ulong)(ushort)uVar36);
      if (ppppppuVar23 < (undefined8 ******)param_5[0x14]) {
        return 0;
      }
    }
    else {
      while (uVar36 = uVar36 - 1, uVar36 != 0xffffffff) {
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1);
        if (ppppppuVar23 < (undefined8 ******)param_5[0x14]) {
          return 0;
        }
        for (; ((ulong)*ppppppuVar23 & 0xc0) == 0x80;
            ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1)) {
        }
      }
    }
    if (ppppppuVar23 < (undefined8 ******)param_5[0x18]) {
      param_5[0x18] = (ulong)ppppppuVar23;
    }
    goto LAB_00110724;
  case 0x7d:
  case 0x7f:
    uVar19 = param_5[0x20];
    bVar10 = (int)param_5[0x1b] == 1;
    if (bVar10) {
      *(undefined4 *)(param_5 + 0x1b) = 0;
    }
    do {
      iVar12 = FUN_0010f794(ppppppuVar23,param_2 + 3,local_120,local_108,param_5,0,local_104 + 1);
      if (iVar12 == 1 || iVar12 == -999) {
        local_120 = (undefined8 ******)param_5[0x16];
        break;
      }
      param_5[0x20] = uVar19;
      if (iVar12 == -0x3e0) {
        if (param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
            (byte *)param_5[0x16]) {
          return -0x3e0;
        }
        if ((*param_2 != 0x77) &&
           (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] != 0x77
           )) {
          return -0x3e0;
        }
      }
      else if (iVar12 != 0) {
        return iVar12;
      }
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    if (*param_2 == 0x78) {
      return 0;
    }
    if (bVar10) {
      return 1;
    }
    do {
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    local_110 = param_2 + 3;
    local_108 = *(int *)((long)param_5 + 0xcc);
    break;
  case 0x7e:
  case 0x80:
    uVar19 = param_5[0x20];
    if ((int)param_5[0x1b] == 1) {
      *(undefined4 *)(param_5 + 0x1b) = 0;
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    while( true ) {
      iVar12 = FUN_0010f794(ppppppuVar23,param_2 + 3,local_120,local_108,param_5,0,local_104 + 1);
      param_5[0x20] = uVar19;
      if (iVar12 < -0x3e0) break;
      if (iVar12 != 0) {
        if (iVar12 == 1) {
          return 0;
        }
        if (iVar12 != -0x3e0) {
          return iVar12;
        }
        if ((param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
             (byte *)param_5[0x16]) ||
           ((*param_2 != 0x77 &&
            (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] !=
             0x77)))) goto LAB_00110980;
      }
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
      if (*param_2 != 0x77) goto LAB_00110998;
    }
    if (iVar12 < -0x3e4) {
      if (iVar12 == -999) {
        return 0;
      }
      return iVar12;
    }
LAB_00110980:
    do {
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
LAB_00110998:
    if (bVar10) {
      return 1;
    }
    goto LAB_00110724;
  case 0x81:
  case 0x83:
  case 0x88:
    goto switchD_0010f890_caseD_81;
  case 0x82:
    uVar19 = param_5[0x20];
    pbVar27 = param_2;
    do {
      iVar12 = FUN_0010f794(ppppppuVar23,pbVar27 + 3,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar12 == 1) {
        local_120 = (undefined8 ******)param_5[0x16];
        break;
      }
      if (iVar12 == -0x3e0) {
        if (pbVar27 + (ushort)(*(ushort *)(pbVar27 + 1) >> 8 | *(ushort *)(pbVar27 + 1) << 8) <=
            (byte *)param_5[0x16]) {
          return -0x3e0;
        }
        if ((*pbVar27 != 0x77) &&
           (pbVar27[(ushort)(*(ushort *)(pbVar27 + 1) >> 8 | *(ushort *)(pbVar27 + 1) << 8)] != 0x77
           )) {
          return -0x3e0;
        }
      }
      else if (iVar12 != 0) {
        return iVar12;
      }
      uVar1 = *(ushort *)(pbVar27 + 1);
      param_5[0x20] = uVar19;
      pbVar27 = pbVar27 + (ushort)(uVar1 >> 8 | uVar1 << 8);
    } while (*pbVar27 == 0x77);
    if (*pbVar27 != 0x82 && *pbVar27 != 0x77) {
      return 0;
    }
    do {
      pbVar27 = pbVar27 + (ushort)(*(ushort *)(pbVar27 + 1) >> 8 | *(ushort *)(pbVar27 + 1) << 8);
      bVar42 = *pbVar27;
    } while (bVar42 == 0x77);
    local_108 = *(int *)((long)param_5 + 0xcc);
    param_1 = (undefined8 ******)param_5[0x17];
    if ((bVar42 != 0x78) && (ppppppuVar23 != param_1)) {
      if (bVar42 == 0x7a) {
        iVar11 = FUN_0010f794(param_1,pbVar27 + 3,local_120,local_108,param_5,local_128,
                              local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
      else {
        iVar11 = FUN_0010f794(param_1,param_2,local_120,local_108,param_5,local_128,local_104 + 1);
        if (iVar11 != 0) {
          return iVar11;
        }
        local_110 = pbVar27 + 3;
      }
      goto LAB_0010f818;
    }
    local_110 = pbVar27 + 3;
    break;
  case 0x84:
  case 0x89:
    bVar10 = false;
    goto LAB_00110278;
  case 0x85:
  case 0x8a:
    uVar16 = (uint)(*(ushort *)(param_2 + 3) >> 8) | (*(ushort *)(param_2 + 3) & 0xff00ff) << 8;
    if (*(int *)((long)param_5 + 0x24) <= (int)(uVar16 * 2)) {
switchD_0010f890_caseD_81:
      goto LAB_0010ff80;
    }
    uVar22 = param_5[3];
    lVar33 = (ulong)(uVar16 * 2) * 4;
    uVar19 = param_5[0x1a];
    uVar41 = *(undefined4 *)(uVar22 + lVar33);
    uVar32 = param_5[0x20];
    lVar30 = (ulong)((int)param_5[4] - uVar16) * 4;
    uVar2 = *(undefined4 *)(uVar22 + lVar33 + 4);
    uVar3 = *(undefined4 *)(uVar22 + lVar30);
    *(int *)(uVar22 + lVar30) = iVar12 - (int)param_5[0x14];
    goto LAB_0010fe9c;
  case 0x86:
  case 0x8b:
    bVar10 = false;
LAB_001100b0:
    uVar36 = (uint)(*(ushort *)(param_2 + 3) >> 8) | (*(ushort *)(param_2 + 3) & 0xff00ff) << 8;
    if (*(int *)((long)param_5 + 0x24) <= (int)(uVar36 * 2)) goto LAB_00110278;
    uVar19 = param_5[0x13];
    lVar33 = (ulong)(uVar36 * 2) * 4;
    uVar41 = (undefined4)param_5[0x1a];
    iVar12 = (int)param_2;
    uVar22 = param_5[3];
    bVar8 = false;
    uVar2 = *(undefined4 *)(uVar22 + lVar33);
    uVar3 = *(undefined4 *)(uVar22 + lVar33 + 4);
    uVar4 = *(undefined4 *)(uVar22 + (ulong)((int)param_5[4] - uVar36) * 4);
    do {
      while( true ) {
        *(int *)(param_5[3] + (ulong)((int)param_5[4] - uVar36) * 4) =
             (int)ppppppuVar23 - (int)param_5[0x14];
        if (0x87 < bVar42) {
          *(undefined4 *)(param_5 + 0x1b) = 2;
        }
        iVar13 = FUN_0010f794(ppppppuVar23,param_2 + (byte)(&DAT_00121e30)[*param_2],local_120,
                              local_108,param_5,local_128,local_104 + 1);
        if (iVar13 != -0x3e6) break;
        local_108 = *(int *)((long)param_5 + 0xcc);
        param_2 = (byte *)(param_5[0x13] + (long)(iVar12 - (int)uVar19));
        local_120 = (undefined8 ******)param_5[0x16];
        ppppppuVar21 = (undefined8 ******)param_5[0x17];
        if (ppppppuVar21 == ppppppuVar23) goto LAB_001101a4;
        bVar8 = true;
        uVar41 = (undefined4)param_5[0x1a];
        ppppppuVar23 = ppppppuVar21;
      }
      if (iVar13 == -0x3e0) {
        if (param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
            (byte *)param_5[0x16]) {
          return -0x3e0;
        }
        if ((*param_2 != 0x77) &&
           (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] != 0x77
           )) {
          return -0x3e0;
        }
      }
      else if (iVar13 != 0) {
        return iVar13;
      }
      *(undefined4 *)(param_5 + 0x1a) = uVar41;
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    if (!bVar8) {
      uVar19 = param_5[3];
      *(undefined4 *)(uVar19 + lVar33) = uVar2;
      *(undefined4 *)(uVar19 + lVar33 + 4) = uVar3;
      *(undefined4 *)(uVar19 + (ulong)((int)param_5[4] - uVar36) * 4) = uVar4;
    }
    goto LAB_001101c4;
  case 0x87:
  case 0x8c:
    local_110 = param_2 + 3;
    uVar36 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    if (param_2[3] == 0x76) {
      if (pcre_callout != (code *)0x0) {
        local_c0 = 2;
        local_bc = (uint)param_2[4];
        local_b8 = param_5[3];
        local_b0 = param_5[0x14];
        local_a0 = (int)local_b0;
        local_a8 = (int)param_5[0x15] - local_a0;
        local_a4 = (int)local_120 - local_a0;
        local_a0 = iVar12 - local_a0;
        local_88 = (uint)(*(ushort *)(param_2 + 5) >> 8) |
                   (*(ushort *)(param_2 + 5) & 0xff00ff) << 8;
        local_84 = (uint)(*(ushort *)(param_2 + 7) >> 8) |
                   (*(ushort *)(param_2 + 7) & 0xff00ff) << 8;
        local_9c = local_108 / 2;
        local_98 = (uint)(ushort)param_5[0x1a];
        if (local_98 == 0) {
          local_98 = 0xffffffff;
        }
        local_90 = param_5[0x1f];
        local_80 = param_5[0x21];
        iVar12 = (*pcre_callout)(&local_c0);
        if (0 < iVar12) {
          return 0;
        }
        if (iVar12 != 0) {
          return iVar12;
        }
      }
      uVar36 = uVar36 - 6;
      local_110 = param_2 + 9;
    }
    bVar28 = *local_110;
    switch((uint)bVar28) {
    case 0x8d:
      iVar12 = ((uint)(*(ushort *)(local_110 + 1) >> 8) |
               (*(ushort *)(local_110 + 1) & 0xff00ff) << 8) * 2;
      if ((local_108 <= iVar12) || (*(int *)(param_5[3] + (long)iVar12 * 4) < 0)) break;
LAB_001104e8:
      uVar19 = (ulong)(byte)(&DAT_00121e30)[(int)(uint)bVar28];
      bVar10 = true;
      goto LAB_001104f8;
    case 0x8e:
      uVar39 = (uint)(*(ushort *)(local_110 + 3) >> 8) |
               (*(ushort *)(local_110 + 3) & 0xff00ff) << 8;
      puVar24 = (ushort *)
                (param_5[8] +
                (ulong)(((uint)(*(ushort *)(local_110 + 1) >> 8) |
                        (*(ushort *)(local_110 + 1) & 0xff00ff) << 8) *
                       *(int *)((long)param_5 + 0x34)));
      while (uVar39 = uVar39 - 1, uVar39 != 0xffffffff) {
        iVar12 = ((uint)(*puVar24 >> 8) | (*puVar24 & 0xff00ff) << 8) * 2;
        if ((iVar12 < local_108) && (-1 < *(int *)(param_5[3] + (long)iVar12 * 4)))
        goto LAB_001104e8;
        puVar24 = (ushort *)((long)puVar24 + (long)*(int *)((long)param_5 + 0x34));
      }
      break;
    case 0x8f:
      if ((param_5[0x1e] != 0) &&
         ((uVar39 = (uint)(*(ushort *)(local_110 + 1) >> 8) |
                    (*(ushort *)(local_110 + 1) & 0xff00ff) << 8, uVar39 == 0xffff ||
          (*(uint *)(param_5[0x1e] + 8) == uVar39)))) goto LAB_001104e8;
      break;
    case 0x90:
      if (param_5[0x1e] != 0) {
        uVar39 = (uint)(*(ushort *)(local_110 + 3) >> 8) |
                 (*(ushort *)(local_110 + 3) & 0xff00ff) << 8;
        puVar24 = (ushort *)
                  (param_5[8] +
                  (ulong)(((uint)(*(ushort *)(local_110 + 1) >> 8) |
                          (*(ushort *)(local_110 + 1) & 0xff00ff) << 8) *
                         *(int *)((long)param_5 + 0x34)));
        while (uVar39 = uVar39 - 1, uVar39 != 0xffffffff) {
          if (*(uint *)(param_5[0x1e] + 8) == ((uint)(*puVar24 >> 8) | (*puVar24 & 0xff00ff) << 8))
          goto LAB_001104e8;
          puVar24 = (ushort *)((long)puVar24 + (long)*(int *)((long)param_5 + 0x34));
        }
      }
      break;
    case 0x91:
    case 0x9d:
      break;
    default:
      *(undefined4 *)(param_5 + 0x1b) = 1;
      iVar12 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,0,local_104 + 1);
      if (iVar12 == 1) {
        if (local_108 < *(int *)((long)param_5 + 0xcc)) {
          local_108 = *(int *)((long)param_5 + 0xcc);
        }
        if (*local_110 == 0x92) {
          local_110 = local_110 + 1;
        }
        for (local_110 = local_110 +
                         (ushort)(*(ushort *)(local_110 + 1) >> 8 | *(ushort *)(local_110 + 1) << 8)
            ; *local_110 == 0x77;
            local_110 = local_110 +
                        (ushort)(*(ushort *)(local_110 + 1) >> 8 | *(ushort *)(local_110 + 1) << 8))
        {
        }
        local_110 = local_110 + (int)(3 - (uint)(byte)(&DAT_00121e30)[(int)(uint)bVar28]);
        goto LAB_001104e8;
      }
      if (iVar12 != 0 && iVar12 != -0x3e0) {
        return iVar12;
      }
    }
    uVar19 = (ulong)(int)uVar36;
    bVar10 = false;
LAB_001104f8:
    local_110 = local_110 + uVar19;
    if ((bVar10) || (local_110[-3] == 0x77)) goto LAB_00110510;
    break;
  case 0x92:
    param_2 = param_2 + 1;
    iVar12 = FUN_0010f794(ppppppuVar23,param_2,local_120,local_108,param_5,local_128,local_104 + 1);
    if (iVar12 != 0) {
      return iVar12;
    }
    do {
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    goto LAB_00110724;
  case 0x93:
    local_110 = param_2 + 1;
    pbVar27 = local_110;
    do {
      pbVar27 = pbVar27 + (ushort)(*(ushort *)(pbVar27 + 1) >> 8 | *(ushort *)(pbVar27 + 1) << 8);
    } while (*pbVar27 == 0x77);
    iVar12 = FUN_0010f794(ppppppuVar23,pbVar27 + 3,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    if (iVar12 != 0) {
      return iVar12;
    }
    break;
  case 0x94:
    bVar42 = param_2[1];
    bVar10 = true;
    param_2 = param_2 + 1;
    if (!(bVar42 != 0x86 && bVar42 != 0x8b)) goto LAB_001100b0;
LAB_00110278:
    uVar22 = param_5[0x13];
    uVar19 = param_5[0x1a];
    bVar8 = false;
    iVar12 = (int)param_2;
    while( true ) {
      while( true ) {
        if (0x87 < bVar42) {
          *(undefined4 *)(param_5 + 0x1b) = 2;
        }
        iVar13 = FUN_0010f794(param_1,param_2 + (byte)(&DAT_00121e30)[*param_2],local_120,local_108,
                              param_5,local_128,local_104 + 1);
        if (iVar13 == -0x3e6) break;
        if (iVar13 == -0x3e0) {
          if (param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
              (byte *)param_5[0x16]) {
            return -0x3e0;
          }
          if ((*param_2 != 0x77) &&
             (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] !=
              0x77)) {
            return -0x3e0;
          }
        }
        else if (iVar13 != 0) {
          return iVar13;
        }
        param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
        if (*param_2 != 0x77) goto LAB_00110314;
        *(int *)(param_5 + 0x1a) = (int)uVar19;
      }
      local_108 = *(int *)((long)param_5 + 0xcc);
      param_2 = (byte *)(param_5[0x13] + (long)(iVar12 - (int)uVar22));
      local_120 = (undefined8 ******)param_5[0x16];
      ppppppuVar23 = (undefined8 ******)param_5[0x17];
      if (ppppppuVar23 == param_1) break;
      bVar8 = true;
      param_1 = ppppppuVar23;
    }
    do {
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    bVar8 = true;
    param_1 = ppppppuVar23;
LAB_00110314:
    if (!bVar10 && !bVar8) {
      return 0;
    }
    local_110 = param_2 + 3;
LAB_00110324:
    break;
  case 0x95:
    pbVar27 = param_2 + 2;
    param_5[0x20] = 0;
    param_5[0x21] = (ulong)pbVar27;
    iVar11 = FUN_0010f794(ppppppuVar23,
                          param_2 + (ulong)(byte)(&DAT_00121e30)[*param_2] + (ulong)param_2[1],
                          local_120,local_108,param_5,local_128,local_104 + 1);
    if ((iVar11 == 1 || iVar11 == -999) && (param_5[0x20] == 0)) {
      param_5[0x20] = (ulong)pbVar27;
      return iVar11;
    }
    if (iVar11 != -0x3e1) {
      return iVar11;
    }
    iVar11 = strcmp((char *)pbVar27,(char *)param_5[0x16]);
    if (iVar11 == 0) {
      param_5[0x16] = (ulong)ppppppuVar23;
      return -0x3e2;
    }
    return -0x3e1;
  case 0x96:
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + 1,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    goto LAB_0010fb0c;
  case 0x97:
    param_5[0x20] = 0;
    param_5[0x21] = (ulong)(param_2 + 2);
    iVar11 = FUN_0010f794(ppppppuVar23,
                          param_2 + (ulong)(byte)(&DAT_00121e30)[*param_2] + (ulong)param_2[1],
                          local_120,local_108,param_5,local_128,local_104 + 1);
    if ((iVar11 == 1 || iVar11 == -999) && (param_5[0x20] == 0)) {
      param_5[0x20] = (ulong)(param_2 + 2);
    }
LAB_0010fb0c:
    if (iVar11 == 0) {
      return -0x3e3;
    }
    return iVar11;
  case 0x98:
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + 1,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    if (iVar11 == 0) {
      param_5[0x16] = (ulong)ppppppuVar23;
      return -0x3e2;
    }
    return iVar11;
  case 0x99:
    uVar36 = (int)param_5[7] + 1;
    *(uint *)(param_5 + 7) = uVar36;
    if (*(uint *)((long)param_5 + 0x3c) < uVar36) {
      iVar11 = FUN_0010f794(ppppppuVar23,
                            param_2 + (ulong)(byte)(&DAT_00121e30)[(int)(uint)*param_2] +
                                      (ulong)param_2[1],local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar11 == 0) {
        param_5[0x16] = (ulong)(param_2 + 2);
        return -0x3e1;
      }
      return iVar11;
    }
    param_2 = param_2 + (int)((uint)(byte)(&DAT_00121e30)[(int)(uint)*param_2] + (uint)param_2[1]);
    goto LAB_0010fbe8;
  case 0x9a:
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + 1,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    if (iVar11 == 0) {
      param_5[0x16] = (ulong)param_2;
      return -0x3e0;
    }
    return iVar11;
  case 0x9b:
    param_5[0x20] = 0;
    param_5[0x21] = (ulong)(param_2 + 2);
    iVar11 = FUN_0010f794(ppppppuVar23,
                          param_2 + (ulong)(byte)(&DAT_00121e30)[*param_2] + (ulong)param_2[1],
                          local_120,local_108,param_5,local_128,local_104 + 1);
    if ((iVar11 == 1 || iVar11 == -999) && (param_5[0x20] == 0)) {
      param_5[0x20] = (ulong)(param_2 + 2);
    }
    if (iVar11 == 0) {
      param_5[0x16] = (ulong)param_2;
      return -0x3e0;
    }
    return iVar11;
  case 0x9c:
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + 1,local_120,local_108,param_5,local_128,
                          local_104 + 1);
    if (iVar11 == 0) {
      iVar11 = -0x3e4;
    }
    return iVar11;
  case 0x9d:
    goto switchD_0010f890_caseD_9d;
  case 0xa0:
    uVar16 = (uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8;
    uVar36 = uVar16 * 2;
    uVar39 = (uint)param_5[0x1a] & 0xffff0000 | uVar16;
    *(uint *)(param_5 + 0x1a) = uVar39;
    if ((int)uVar36 < *(int *)((long)param_5 + 0x24)) {
      uVar19 = param_5[3];
      puVar34 = (undefined4 *)(uVar19 + (ulong)uVar36 * 4);
      *(undefined4 *)(uVar19 + (ulong)uVar36 * 4) =
           *(undefined4 *)(uVar19 + (ulong)((int)param_5[4] - uVar16) * 4);
      puVar34[1] = iVar12 - (int)param_5[0x14];
      if (local_108 <= (int)uVar36) {
        for (puVar25 = (undefined4 *)(uVar19 + (long)local_108 * 4); puVar25 < puVar34;
            puVar25 = puVar25 + 1) {
          *puVar25 = 0xffffffff;
        }
        local_108 = uVar36 + 2;
      }
    }
    else {
      *(uint *)(param_5 + 0x1a) = uVar39 | 0x10000;
    }
LAB_00110724:
    param_2 = param_2 + 3;
    goto LAB_0010fbe8;
  case 0xa1:
    param_2 = param_2 + 1;
    do {
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 0x77);
    param_2 = param_2 + 3;
    goto LAB_0010fbe8;
  }
  goto LAB_0010f8c0;
LAB_00110510:
  if (bVar42 == 0x8c) {
    *(undefined4 *)(param_5 + 0x1b) = 2;
    iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    return iVar11;
  }
  goto LAB_0010f818;
LAB_001101a4:
  do {
    param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
  } while (*param_2 == 0x77);
  bVar8 = true;
  ppppppuVar23 = ppppppuVar21;
LAB_001101c4:
  if (!bVar10 && !bVar8) {
    return 0;
  }
  param_2 = param_2 + 3;
LAB_0010fbe8:
  param_1 = ppppppuVar23;
  local_110 = param_2;
  goto LAB_0010f8c0;
LAB_0010ff80:
  if (uVar39 < 0x88 && uVar36 != 0x81) {
    if (((int)param_5[0x12] == 0) &&
       (param_2[(uint)(*(ushort *)(param_2 + 1) >> 8) | (*(ushort *)(param_2 + 1) & 0xff00ff) << 8]
        != 0x77)) goto code_r0x00110044;
  }
  else {
    *(undefined4 *)(param_5 + 0x1b) = 2;
  }
  uVar22 = param_5[0x20];
  uVar19 = param_5[0x1a];
  iVar11 = FUN_0010f794(ppppppuVar23,param_2 + (byte)(&DAT_00121e30)[*param_2],local_120,local_108,
                        param_5,local_128,local_104 + 1);
  if (iVar11 == -0x3e0) {
    if (param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
        (byte *)param_5[0x16]) {
      return -0x3e0;
    }
    if ((*param_2 != 0x77) &&
       (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] != 0x77)) {
      return -0x3e0;
    }
  }
  else if (iVar11 != 0) {
    if (iVar11 != -0x3e5) {
      return iVar11;
    }
    if (*param_2 != 0x81) {
      for (; uVar1 = *(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8, *param_2 == 0x77
          ; param_2 = param_2 + uVar1) {
      }
      param_2 = param_2 + -(ulong)uVar1;
    }
    if ((byte *)param_5[0x22] == param_2) {
      return 0;
    }
    return -0x3e5;
  }
  param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
  param_5[0x20] = uVar22;
  if (*param_2 != 0x77) {
    return 0;
  }
  *(int *)(param_5 + 0x1a) = (int)uVar19;
  goto LAB_0010ff80;
code_r0x00110044:
  param_2 = param_2 + (byte)(&DAT_00121e30)[*param_2];
LAB_00110054:
  local_110 = param_2;
  goto LAB_0010f818;
LAB_00112f60:
  if ((int)uVar16 <= (int)uVar39) {
LAB_00112fb4:
    while( true ) {
      if (ppppppuVar21 < ppppppuVar23) {
        return 0;
      }
      iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,
                            local_104 + 1);
      if (iVar11 != 0) break;
      ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 - (long)iVar13);
    }
    return iVar11;
  }
  iVar11 = FUN_0010f488(uVar19,ppppppuVar21,iVar13,param_5,bVar10);
  if (iVar11 < 0) {
    if ((((iVar11 == -2) && ((int)param_5[0x19] != 0)) && (param_5[0x18] < param_5[0x15])) &&
       (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
      return -0xc;
    }
    goto LAB_00112fb4;
  }
  ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + (long)iVar11);
  uVar39 = uVar39 + 1;
  goto LAB_00112f60;
LAB_00113760:
  while( true ) {
    iVar12 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar12 != 0) {
      return iVar12;
    }
    if ((int)uVar36 <= (int)uVar39) {
      return 0;
    }
    if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) break;
    bVar42 = *(byte *)ppppppuVar21;
    uVar14 = (uint)bVar42;
    if (bVar42 < 0xc0 || iVar11 == 0) {
      ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 1);
    }
    else {
      uVar14 = (uint)bVar42;
      if ((bVar42 >> 5 & 1) == 0) {
        uVar14 = *(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar14 & 0x1f) << 6;
        ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 2);
      }
      else {
        uVar16 = (uint)*(byte *)((long)ppppppuVar21 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar14 = (uVar16 & 0x3f) << 6 |
                   (uVar14 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 3);
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar21 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar14 = (uVar16 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                     (uVar14 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 4);
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar14 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                     (uVar16 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                     (uVar14 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 5);
          }
          else {
            uVar14 = (*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                     (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                     (uVar16 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                     (uVar14 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f;
            ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + 6);
          }
        }
      }
    }
    iVar12 = FUN_0011e984(uVar14,pbVar27,iVar11);
    if (iVar12 == 0) {
      return 0;
    }
    uVar39 = uVar39 + 1;
  }
LAB_00113134:
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  bVar10 = ppppppuVar21 <= (undefined8 ******)param_5[0x18];
  goto LAB_00112a08;
LAB_0011319c:
  iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar11 != 0) {
    return iVar11;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  if ((undefined8 ******)param_5[0x15] <= ppppppuVar21) goto LAB_00113134;
  bVar42 = *(byte *)ppppppuVar21;
  uVar19 = (ulong)bVar42;
  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 1);
  if (bVar42 < 0xc0) {
LAB_001133f0:
    if (((int)(uint)param_2[(uVar19 >> 3) + 1] >> ((uint)uVar19 & 7) & 1U) == 0) {
      return 0;
    }
  }
  else {
    uVar14 = (uint)bVar42;
    if ((bVar42 >> 5 & 1) == 0) {
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 2);
      uVar19 = (ulong)(*(byte *)((long)ppppppuVar21 + 1) & 0x3f | (uVar14 & 0x1f) << 6);
    }
    else {
      uVar15 = (uint)*(byte *)((long)ppppppuVar21 + 1);
      if ((bVar42 >> 4 & 1) == 0) {
        uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                        (uVar14 & 0xf) << 0xc | *(byte *)((long)ppppppuVar21 + 2) & 0x3f);
        ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 3);
      }
      else {
        bVar28 = *(byte *)((long)ppppppuVar21 + 2);
        if ((bVar42 >> 3 & 1) == 0) {
          uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                          (uVar14 & 7) << 0x12 | *(byte *)((long)ppppppuVar21 + 3) & 0x3f);
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 4);
        }
        else if ((bVar42 >> 2 & 1) == 0) {
          uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                          (uVar14 & 3) << 0x18 | *(byte *)((long)ppppppuVar21 + 4) & 0x3f);
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 5);
        }
        else {
          uVar19 = (ulong)((*(byte *)((long)ppppppuVar21 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)ppppppuVar21 + 4) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                          (uVar14 & 1) << 0x1e | *(byte *)((long)ppppppuVar21 + 5) & 0x3f);
          ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 + 6);
        }
      }
    }
    if ((uint)uVar19 < 0x100) goto LAB_001133f0;
    if (uVar36 == 0x6e) {
      return 0;
    }
  }
  uVar16 = uVar16 + 1;
  ppppppuVar21 = ppppppuVar23;
  goto LAB_0011319c;
LAB_001170e0:
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  if (ppppppuVar23 <= (undefined8 ******)param_5[0x18]) {
    return 0;
  }
  bVar9 = SBORROW4(iVar11,1);
  bVar10 = iVar11 + -1 < 0;
  bVar8 = iVar11 == 1;
  *(undefined4 *)(param_5 + 0x11) = 1;
  goto LAB_00112a18;
LAB_001185f8:
  iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar12 != 0) {
    return iVar12;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar21 = (undefined8 ******)param_5[0x15];
  ppppppuVar23 = param_1;
  if (ppppppuVar21 <= param_1) goto LAB_001129f8;
  bVar42 = *(byte *)param_1;
  uVar19 = (ulong)bVar42;
  if (bVar42 < 0xc0 || iVar11 == 0) {
    ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
  }
  else {
    uVar14 = (uint)bVar42;
    if ((bVar42 >> 5 & 1) == 0) {
      ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
      uVar19 = (ulong)(*(byte *)((long)param_1 + 1) & 0x3f | (uVar14 & 0x1f) << 6);
    }
    else {
      uVar36 = (uint)*(byte *)((long)param_1 + 1);
      if ((bVar42 >> 4 & 1) == 0) {
        ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
        uVar19 = (ulong)((uVar36 & 0x3f) << 6 |
                        (uVar14 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
      }
      else {
        bVar28 = *(byte *)((long)param_1 + 2);
        if ((bVar42 >> 3 & 1) == 0) {
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
          uVar19 = (ulong)((uVar36 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                          (uVar14 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
        }
        else if ((bVar42 >> 2 & 1) == 0) {
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                          (uVar36 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                          (uVar14 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
        }
        else {
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                          (uVar36 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                          (uVar14 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
        }
      }
    }
  }
  uVar14 = (uint)(byte)(&DAT_001323d6)
                       [(ulong)*(ushort *)
                                (&DAT_00121ed4 +
                                (long)(int)(((uint)uVar19 & 0x7f) +
                                           (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) * 8
                       ];
  for (; ppppppuVar23 < ppppppuVar21;
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12)) {
    bVar42 = *(byte *)ppppppuVar23;
    uVar19 = (ulong)bVar42;
    if ((iVar11 == 0) || (bVar42 < 0xc0)) {
      iVar12 = 1;
    }
    else {
      uVar36 = (uint)bVar42;
      if ((bVar42 >> 5 & 1) == 0) {
        uVar19 = (ulong)(*(byte *)((long)ppppppuVar23 + 1) & 0x3f | (uVar36 & 0x1f) << 6);
        iVar12 = 2;
      }
      else {
        uVar15 = (uint)*(byte *)((long)ppppppuVar23 + 1);
        if ((bVar42 >> 4 & 1) == 0) {
          uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                          (uVar36 & 0xf) << 0xc | *(byte *)((long)ppppppuVar23 + 2) & 0x3f);
          iVar12 = 3;
        }
        else {
          bVar28 = *(byte *)((long)ppppppuVar23 + 2);
          if ((bVar42 >> 3 & 1) == 0) {
            uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                            (uVar36 & 7) << 0x12 | *(byte *)((long)ppppppuVar23 + 3) & 0x3f);
            iVar12 = 4;
          }
          else if ((bVar42 >> 2 & 1) == 0) {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 6 |
                            (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                            (uVar36 & 3) << 0x18 | *(byte *)((long)ppppppuVar23 + 4) & 0x3f);
            iVar12 = 5;
          }
          else {
            uVar19 = (ulong)((*(byte *)((long)ppppppuVar23 + 3) & 0x3f) << 0xc |
                             (*(byte *)((long)ppppppuVar23 + 4) & 0x3f) << 6 |
                            (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                            (uVar36 & 1) << 0x1e | *(byte *)((long)ppppppuVar23 + 5) & 0x3f);
            iVar12 = 6;
          }
        }
      }
    }
    lVar33 = (long)(int)uVar14;
    uVar14 = (uint)(byte)(&DAT_001323d6)
                         [(ulong)*(ushort *)
                                  (&DAT_00121ed4 +
                                  (long)(int)(((uint)uVar19 & 0x7f) +
                                             (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) * 2) *
                          8];
    if ((1 << (ulong)(uVar14 & 0x1f) & *(uint *)(&DAT_00121c88 + lVar33 * 4)) == 0) break;
  }
  if (((((int)param_5[0x19] != 0) && (ppppppuVar21 <= ppppppuVar23)) &&
      ((undefined8 ******)param_5[0x18] < ppppppuVar23)) &&
     (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
    return -0xc;
  }
  uVar16 = uVar16 + 1;
  param_1 = ppppppuVar23;
  goto LAB_001185f8;
LAB_00118904:
  iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar12 != 0) {
    return iVar12;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar21 = (undefined8 ******)param_5[0x15];
  ppppppuVar23 = param_1;
  if (ppppppuVar21 <= param_1) goto LAB_001129f8;
  if (uVar40 == 0xc) {
    if ((int)param_5[5] == 0) {
      bVar10 = false;
      if ((param_1 <= (undefined8 ******)((long)ppppppuVar21 - (long)*(int *)((long)param_5 + 0x2c))
          ) && (*(byte *)param_1 == (byte)param_5[9])) {
        if (*(int *)((long)param_5 + 0x2c) == 1) {
          bVar10 = true;
        }
        else {
          bVar10 = *(byte *)((long)param_1 + 1) == *(byte *)((long)param_5 + 0x49);
        }
      }
    }
    else {
      iVar12 = FUN_0011d0d0(param_1,(int)param_5[5],ppppppuVar21,(long)param_5 + 0x2c,iVar11);
      bVar10 = iVar12 != 0;
    }
    if (bVar10) {
      return 0;
    }
  }
  bVar42 = *(byte *)param_1;
  uVar19 = (ulong)bVar42;
  if (0xbf < bVar42) {
    uVar14 = (uint)bVar42;
    if ((bVar42 >> 5 & 1) == 0) {
      pbVar27 = (byte *)((long)param_1 + 1);
      param_1 = (undefined8 ******)((long)param_1 + 2);
      uVar19 = (ulong)(*pbVar27 & 0x3f | (uVar14 & 0x1f) << 6);
    }
    else {
      uVar15 = (uint)*(byte *)((long)param_1 + 1);
      if ((bVar42 >> 4 & 1) == 0) {
        uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                        (uVar14 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
        param_1 = (undefined8 ******)((long)param_1 + 3);
      }
      else {
        bVar28 = *(byte *)((long)param_1 + 2);
        if ((bVar42 >> 3 & 1) == 0) {
          uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                          (uVar14 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 4);
        }
        else if ((bVar42 >> 2 & 1) == 0) {
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                          (uVar14 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 5);
        }
        else {
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                          (uVar14 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 6);
        }
      }
    }
    switch(uVar36 - 6) {
    case 0:
      if ((uint)uVar19 < 0x100) goto switchD_00118968_caseD_0;
      goto switchD_00118968_caseD_7;
    case 1:
      goto switchD_00118968_caseD_1;
    case 2:
      goto switchD_00118968_caseD_2;
    case 3:
      goto switchD_00118968_caseD_3;
    case 4:
      goto switchD_00118968_caseD_4;
    case 5:
      goto switchD_00118968_caseD_5;
    case 6:
      goto switchD_00118968_caseD_6;
    case 7:
    case 8:
      goto switchD_00118968_caseD_7;
    default:
      goto switchD_00115598_default;
    case 0xb:
      goto switchD_00118968_caseD_b;
    case 0xc:
      goto switchD_00118968_caseD_c;
    case 0xd:
      goto switchD_00118968_caseD_d;
    case 0xe:
      goto switchD_00118968_caseD_e;
    case 0xf:
      goto switchD_00118968_caseD_f;
    }
  }
  param_1 = (undefined8 ******)((long)param_1 + 1);
  switch(uVar36 - 6) {
  case 0:
switchD_00118968_caseD_0:
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 2;
joined_r0x00118da8:
    if ((bVar42 & 1) != 0) {
      return 0;
    }
    break;
  case 1:
switchD_00118968_caseD_1:
    if (0xff < (uint)uVar19) {
      return 0;
    }
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 2;
    goto joined_r0x00118dc0;
  case 2:
switchD_00118968_caseD_2:
    if ((uint)uVar19 < 0x100) {
      bVar42 = *(byte *)(param_5[0xc] + uVar19);
      goto joined_r0x00118da8;
    }
    break;
  case 3:
switchD_00118968_caseD_3:
    if (0xff < (uint)uVar19) {
      return 0;
    }
    bVar42 = *(byte *)(param_5[0xc] + uVar19);
    goto joined_r0x00118dc0;
  case 4:
switchD_00118968_caseD_4:
    if ((uint)uVar19 < 0x100) {
      bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
      goto joined_r0x00118da8;
    }
    break;
  case 5:
switchD_00118968_caseD_5:
    if (0xff < (uint)uVar19) {
      return 0;
    }
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
joined_r0x00118dc0:
    if ((bVar42 & 1) == 0) {
      return 0;
    }
    break;
  case 6:
switchD_00118968_caseD_6:
    if (((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x15] <= param_1)) &&
        (param_5[5] == 0x200000000)) &&
       (((uint)(byte)param_5[9] == (uint)uVar19 &&
        (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])))) {
      return -0xc;
    }
    break;
  case 7:
  case 8:
    break;
  default:
    goto switchD_00115598_default;
  case 0xb:
switchD_00118968_caseD_b:
    uVar14 = (uint)uVar19;
    if (uVar14 == 0xd) {
      if ((param_1 < (undefined8 ******)param_5[0x15]) && (*(byte *)param_1 == 10)) {
        param_1 = (undefined8 ******)((long)param_1 + 1);
      }
    }
    else {
      if (uVar14 < 0xe) {
        if (uVar14 == 10) break;
        if (uVar14 < 10) {
          return 0;
        }
      }
      else if (uVar14 != 0x85) {
        if (uVar14 < 0x85) {
          return 0;
        }
        if (1 < uVar14 - 0x2028) {
          return 0;
        }
      }
      if (*(int *)((long)param_5 + 0x8c) != 0) {
        return 0;
      }
    }
    break;
  case 0xc:
switchD_00118968_caseD_c:
    uVar14 = (uint)uVar19;
    if (uVar14 == 0x180e) {
      return 0;
    }
    if (uVar14 < 0x180f) {
      if (uVar14 == 0x20) {
        return 0;
      }
      if (uVar14 < 0x21) {
        bVar10 = uVar14 == 9;
      }
      else {
        if (uVar14 == 0xa0) {
          return 0;
        }
        bVar10 = uVar14 == 0x1680;
      }
    }
    else {
      if (uVar14 == 0x202f) {
        return 0;
      }
      if (uVar14 < 0x2030) {
        bVar8 = 9 < uVar14 - 0x2000;
        bVar10 = uVar14 - 0x2000 == 10;
        goto LAB_00118c5c;
      }
      if (uVar14 == 0x205f) {
        return 0;
      }
      bVar10 = uVar14 == 0x3000;
    }
    if (bVar10) {
      return 0;
    }
    break;
  case 0xd:
switchD_00118968_caseD_d:
    uVar14 = (uint)uVar19;
    if (uVar14 != 0x180e) {
      if (uVar14 < 0x180f) {
        if (uVar14 != 0x20) {
          if (uVar14 < 0x21) {
            bVar10 = uVar14 == 9;
          }
          else {
            if (uVar14 == 0xa0) break;
            bVar10 = uVar14 == 0x1680;
          }
LAB_00118c98:
          if (!bVar10) {
            return 0;
          }
        }
      }
      else if (uVar14 != 0x202f) {
        if (uVar14 < 0x2030) {
          bVar8 = 9 < uVar14 - 0x2000;
          bVar10 = uVar14 - 0x2000 == 10;
          goto LAB_00118ccc;
        }
        if (uVar14 != 0x205f) {
          bVar10 = uVar14 == 0x3000;
          goto LAB_00118c98;
        }
      }
    }
    break;
  case 0xe:
switchD_00118968_caseD_e:
    uVar14 = (uint)uVar19;
    if (uVar14 == 0x85) {
      return 0;
    }
    if (uVar14 < 0x86) {
      bVar8 = 2 < uVar14 - 10;
      bVar10 = uVar14 - 10 == 3;
    }
    else {
      bVar8 = uVar14 != 0x2028;
      bVar10 = uVar14 == 0x2029;
    }
LAB_00118c5c:
    if (!bVar8 || bVar10) {
      return 0;
    }
    break;
  case 0xf:
switchD_00118968_caseD_f:
    uVar14 = (uint)uVar19;
    if (uVar14 != 0x85) {
      if (uVar14 < 0x86) {
        bVar8 = 2 < uVar14 - 10;
        bVar10 = uVar14 - 10 == 3;
      }
      else {
        bVar8 = uVar14 != 0x2028;
        bVar10 = uVar14 == 0x2029;
      }
LAB_00118ccc:
      if (bVar8 && !bVar10) {
        return 0;
      }
    }
  }
switchD_00118968_caseD_7:
  uVar16 = uVar16 + 1;
  goto LAB_00118904;
LAB_00118980:
  iVar11 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar11 != 0) {
    return iVar11;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar23 = (undefined8 ******)param_5[0x15];
  if (ppppppuVar23 <= param_1) {
    if ((int)param_5[0x19] == 0) {
      return 0;
    }
    if (param_1 <= (undefined8 ******)param_5[0x18]) {
      return 0;
    }
    *(undefined4 *)(param_5 + 0x11) = 1;
    if ((int)param_5[0x19] < 2) {
      return 0;
    }
    return -0xc;
  }
  if (uVar36 == 0xc) {
    if ((int)param_5[5] == 0) {
      bVar10 = false;
      if ((param_1 <= (undefined8 ******)((long)ppppppuVar23 - (long)*(int *)((long)param_5 + 0x2c))
          ) && (*(byte *)param_1 == (byte)param_5[9])) {
        if (*(int *)((long)param_5 + 0x2c) == 1) {
          bVar10 = true;
        }
        else {
          bVar10 = *(byte *)((long)param_1 + 1) == *(byte *)((long)param_5 + 0x49);
        }
      }
    }
    else {
      iVar11 = FUN_0011d0d0(param_1,(int)param_5[5],ppppppuVar23,(long)param_5 + 0x2c,0);
      bVar10 = iVar11 != 0;
    }
    if (bVar10) {
      return 0;
    }
  }
  ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
  bVar42 = *(byte *)param_1;
  uVar19 = (ulong)bVar42;
  switch(uVar36) {
  case 6:
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 2;
    goto joined_r0x00118fc8;
  case 7:
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 2;
    goto joined_r0x00118fdc;
  case 8:
    bVar42 = *(byte *)(param_5[0xc] + uVar19);
    goto joined_r0x00118fc8;
  case 9:
    bVar42 = *(byte *)(param_5[0xc] + uVar19);
    goto joined_r0x00118fdc;
  case 10:
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
joined_r0x00118fc8:
    if ((bVar42 & 1) != 0) {
      return 0;
    }
    break;
  case 0xb:
    bVar42 = *(byte *)(param_5[0xc] + uVar19) >> 4;
joined_r0x00118fdc:
    if ((bVar42 & 1) == 0) {
      return 0;
    }
    break;
  case 0xc:
    if (((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x15] <= ppppppuVar23)) &&
        (param_5[5] == 0x200000000)) &&
       (((byte)param_5[9] == bVar42 && (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])
        ))) {
      return -0xc;
    }
    break;
  case 0xd:
  case 0xe:
    break;
  default:
switchD_00115598_default:
    return -0xe;
  case 0x11:
    if (bVar42 < 0xd) {
      if (bVar42 < 0xb) {
        bVar10 = bVar42 == 10;
        goto LAB_00118ec4;
      }
    }
    else {
      if (bVar42 == 0xd) {
        if ((ppppppuVar23 < (undefined8 ******)param_5[0x15]) &&
           (*(byte *)((long)param_1 + 1) == 10)) {
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
        }
        break;
      }
      if (bVar42 != 0x85) {
        return 0;
      }
    }
    if (*(int *)((long)param_5 + 0x8c) != 0) {
      return 0;
    }
    break;
  case 0x12:
    if ((bVar42 == 0x20) || (bVar42 == 0xa0)) {
switchD_0010f890_caseD_9d:
      return 0;
    }
    bVar10 = bVar42 == 9;
LAB_00118f1c:
    if (bVar10) {
      return 0;
    }
    break;
  case 0x13:
    if ((bVar42 != 0x20) && (bVar42 != 0xa0)) {
      bVar10 = bVar42 == 9;
LAB_00118ec4:
      if (!bVar10) {
        return 0;
      }
    }
    break;
  case 0x14:
    if (9 < bVar42) {
      if (bVar42 < 0xe) {
        return 0;
      }
      bVar10 = bVar42 == 0x85;
      goto LAB_00118f1c;
    }
    break;
  case 0x15:
    if (bVar42 < 10) {
      return 0;
    }
    if (0xd < bVar42) {
      bVar10 = bVar42 == 0x85;
      goto LAB_00118ec4;
    }
  }
  uVar16 = uVar16 + 1;
  param_1 = ppppppuVar23;
  goto LAB_00118980;
LAB_00117ca0:
  iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar12 != 0) {
    return iVar12;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar23 = param_1;
  if ((undefined8 ******)param_5[0x15] <= param_1) goto LAB_001129f8;
  bVar42 = *(byte *)param_1;
  uVar36 = (uint)bVar42;
  if (bVar42 < 0xc0 || iVar11 == 0) {
    param_1 = (undefined8 ******)((long)param_1 + 1);
  }
  else if ((bVar42 >> 5 & 1) == 0) {
    pbVar27 = (byte *)((long)param_1 + 1);
    param_1 = (undefined8 ******)((long)param_1 + 2);
    uVar36 = *pbVar27 & 0x3f | (uVar36 & 0x1f) << 6;
  }
  else {
    uVar15 = (uint)*(byte *)((long)param_1 + 1);
    if ((bVar42 >> 4 & 1) == 0) {
      uVar36 = (uVar15 & 0x3f) << 6 | (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f;
      param_1 = (undefined8 ******)((long)param_1 + 3);
    }
    else {
      bVar28 = *(byte *)((long)param_1 + 2);
      if ((bVar42 >> 3 & 1) == 0) {
        uVar36 = (uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                 (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f;
        param_1 = (undefined8 ******)((long)param_1 + 4);
      }
      else if ((bVar42 >> 2 & 1) == 0) {
        uVar36 = (*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                 (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                 (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f;
        param_1 = (undefined8 ******)((long)param_1 + 5);
      }
      else {
        uVar36 = (*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                 (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                 (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                 (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f;
        param_1 = (undefined8 ******)((long)param_1 + 6);
      }
    }
  }
  puVar31 = (uint *)(&DAT_00133a54 + local_138 * 4);
  do {
    uVar15 = *puVar31;
    if (uVar36 < uVar15) {
      if (uVar14 == 0) {
        return 0;
      }
      goto LAB_00117d08;
    }
    puVar31 = puVar31 + 1;
  } while (uVar15 != uVar36);
  if (uVar14 != 0) {
    return 0;
  }
LAB_00117d08:
  uVar16 = uVar16 + 1;
  goto LAB_00117ca0;
LAB_00117774:
  iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar12 != 0) {
    return iVar12;
  }
  if ((int)uVar39 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar23 = param_1;
  if ((undefined8 ******)param_5[0x15] <= param_1) goto LAB_001129f8;
  bVar42 = *(byte *)param_1;
  uVar19 = (ulong)bVar42;
  if (bVar42 < 0xc0 || iVar11 == 0) {
    param_1 = (undefined8 ******)((long)param_1 + 1);
  }
  else {
    uVar36 = (uint)bVar42;
    if ((bVar42 >> 5 & 1) == 0) {
      pbVar27 = (byte *)((long)param_1 + 1);
      param_1 = (undefined8 ******)((long)param_1 + 2);
      uVar19 = (ulong)(*pbVar27 & 0x3f | (uVar36 & 0x1f) << 6);
    }
    else {
      uVar15 = (uint)*(byte *)((long)param_1 + 1);
      if ((bVar42 >> 4 & 1) == 0) {
        uVar19 = (ulong)((uVar15 & 0x3f) << 6 |
                        (uVar36 & 0xf) << 0xc | *(byte *)((long)param_1 + 2) & 0x3f);
        param_1 = (undefined8 ******)((long)param_1 + 3);
      }
      else {
        bVar28 = *(byte *)((long)param_1 + 2);
        if ((bVar42 >> 3 & 1) == 0) {
          uVar19 = (ulong)((uVar15 & 0x3f) << 0xc | (bVar28 & 0x3f) << 6 |
                          (uVar36 & 7) << 0x12 | *(byte *)((long)param_1 + 3) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 4);
        }
        else if ((bVar42 >> 2 & 1) == 0) {
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x12 | (bVar28 & 0x3f) << 0xc |
                          (uVar36 & 3) << 0x18 | *(byte *)((long)param_1 + 4) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 5);
        }
        else {
          uVar19 = (ulong)((*(byte *)((long)param_1 + 3) & 0x3f) << 0xc |
                           (*(byte *)((long)param_1 + 4) & 0x3f) << 6 |
                          (uVar15 & 0x3f) << 0x18 | (bVar28 & 0x3f) << 0x12 |
                          (uVar36 & 1) << 0x1e | *(byte *)((long)param_1 + 5) & 0x3f);
          param_1 = (undefined8 ******)((long)param_1 + 6);
        }
      }
    }
  }
  uVar36 = (uint)uVar19;
  if (uVar36 == 0x180e) {
LAB_001177e8:
    if (uVar14 != 0) {
      return 0;
    }
  }
  else {
    if (0x180e < uVar36) {
      if (uVar36 < 0x202a) {
        if (uVar36 < 0x2028) {
          bVar8 = 9 < uVar36 - 0x2000;
          bVar10 = uVar36 - 0x2000 == 10;
          goto LAB_001177e4;
        }
      }
      else if ((uVar36 != 0x205f) && (uVar36 != 0x3000)) {
        bVar10 = uVar36 == 0x202f;
LAB_001182b0:
        if (!bVar10) goto LAB_001182b4;
      }
      goto LAB_001177e8;
    }
    if (uVar36 == 0x20) goto LAB_001177e8;
    if (0x20 < uVar36) {
      if ((uVar36 != 0xa0) && (uVar36 != 0x1680)) {
        bVar10 = uVar36 == 0x85;
        goto LAB_001182b0;
      }
      goto LAB_001177e8;
    }
    bVar8 = 3 < uVar36 - 9;
    bVar10 = uVar36 - 9 == 4;
LAB_001177e4:
    if (!bVar8 || bVar10) goto LAB_001177e8;
LAB_001182b4:
    if ((*(int *)(&DAT_00121cbc +
                 (ulong)(byte)(&DAT_001323d5)
                              [(ulong)*(ushort *)
                                       (&DAT_00121ed4 +
                                       (long)(int)((uVar36 & 0x7f) +
                                                  (uint)(byte)(&DAT_001301d4)[uVar19 >> 7] * 0x80) *
                                       2) * 8] * 4) == 6) == uVar14) {
      return 0;
    }
  }
  uVar16 = uVar16 + 1;
  goto LAB_00117774;
switchD_001156d4_caseD_0:
  while( true ) {
    iVar12 = FUN_0010f794(param_1,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
    if (iVar12 != 0) {
      return iVar12;
    }
    if ((int)uVar39 <= (int)uVar16) {
      return 0;
    }
    ppppppuVar23 = param_1;
    if ((undefined8 ******)param_5[0x15] <= param_1) break;
    bVar42 = *(byte *)param_1;
    ppppppuVar23 = (undefined8 ******)((long)param_1 + 1);
    if (0xbf < bVar42 && iVar11 != 0) {
      if ((bVar42 >> 5 & 1) == 0) {
        ppppppuVar23 = (undefined8 ******)((long)param_1 + 2);
      }
      else if ((bVar42 >> 4 & 1) == 0) {
        ppppppuVar23 = (undefined8 ******)((long)param_1 + 3);
      }
      else if ((bVar42 >> 3 & 1) == 0) {
        ppppppuVar23 = (undefined8 ******)((long)param_1 + 4);
      }
      else {
        ppppppuVar23 = (undefined8 ******)((long)param_1 + 6);
        if ((bVar42 & 4) == 0) {
          ppppppuVar23 = (undefined8 ******)((long)param_1 + 5);
        }
      }
    }
    if (uVar14 != 0) {
      return 0;
    }
    uVar16 = uVar16 + 1;
    param_1 = ppppppuVar23;
  }
LAB_001129f8:
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  goto LAB_00112a00;
LAB_0011908c:
  if ((((int)param_5[0x19] != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar21)) &&
     (*(undefined4 *)(param_5 + 0x11) = 1, 1 < (int)param_5[0x19])) {
    return -0xc;
  }
LAB_001190f4:
  if (!bVar10) goto LAB_001190fc;
LAB_0010f8c8:
  param_1 = ppppppuVar21;
LAB_0010f8c0:
  param_2 = local_110;
  ppppppuVar23 = param_1;
  goto LAB_0010f86c;
LAB_001190fc:
  while (param_1 < ppppppuVar21) {
    iVar12 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar12 != 0) {
      return iVar12;
    }
    ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + -1);
    if (iVar11 != 0) {
      for (; ((ulong)*ppppppuVar21 & 0xc0) == 0x80;
          ppppppuVar21 = (undefined8 ******)((long)ppppppuVar21 + -1)) {
      }
    }
  }
LAB_0010f894:
  param_1 = ppppppuVar21;
LAB_0010f818:
  param_2 = local_110;
  goto LAB_0010f81c;
LAB_0011b2c4:
  iVar12 = (int)param_5[0x19];
  if ((iVar12 != 0) && ((undefined8 ******)param_5[0x18] < ppppppuVar21)) {
LAB_0011b44c:
    *(undefined4 *)(param_5 + 0x11) = 1;
    if (1 < iVar12) {
      return -0xc;
    }
  }
LAB_0011b324:
  if (!bVar10) goto LAB_0011b32c;
  goto LAB_0010f8c8;
LAB_0011b32c:
  while (param_1 != ppppppuVar21) {
    iVar11 = FUN_0010f794(ppppppuVar21,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar11 != 0) {
      return iVar11;
    }
    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 - 1);
    if (((uVar36 == 0x11 && param_1 < ppppppuVar23) && (*(byte *)((long)ppppppuVar21 - 1) == 10)) &&
       (*(byte *)((long)ppppppuVar21 - 2) == 0xd)) {
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar21 - 2);
    }
    ppppppuVar21 = ppppppuVar23;
  }
  goto LAB_0010f818;
LAB_0011532c:
  for (; param_1 != ppppppuVar23; ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1)) {
    iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar11 != 0) {
      return iVar11;
    }
  }
  goto LAB_0010f818;
LAB_00114c64:
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  if (ppppppuVar23 <= (undefined8 ******)param_5[0x18]) {
    return 0;
  }
  *(undefined4 *)(param_5 + 0x11) = 1;
LAB_001130b8:
  bVar9 = SBORROW4(iVar11,1);
  bVar10 = iVar11 + -1 < 0;
  bVar8 = iVar11 == 1;
  goto LAB_00112a18;
LAB_00114ec0:
  while (param_1 < ppppppuVar23) {
    iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar11 != 0) {
      return iVar11;
    }
    do {
      ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + -1);
    } while ((*(byte *)ppppppuVar23 & 0xc0) == 0x80);
  }
LAB_0010f814:
  param_1 = ppppppuVar23;
  goto LAB_0010f818;
LAB_0010f9c0:
  iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,local_104 + 1);
  if (iVar11 != 0) {
    return iVar11;
  }
  if ((int)uVar15 <= (int)uVar16) {
    return 0;
  }
  ppppppuVar21 = (undefined8 ******)param_5[0x15];
  if ((undefined8 ******)((long)ppppppuVar21 - __n) < ppppppuVar23) {
LAB_00114188:
    if ((0 < iVar12) && (ppppppuVar23 <= (undefined8 ******)((long)ppppppuVar21 - sVar20))) {
      iVar11 = memcmp(ppppppuVar23,auStack_100,sVar20);
      sVar7 = sVar20;
      if (iVar11 == 0) goto LAB_0010fa14;
    }
    iVar11 = (int)param_5[0x19];
    if (iVar11 == 0) {
      return 0;
    }
    bVar8 = ppppppuVar23 <= ppppppuVar21;
    bVar10 = ppppppuVar21 == ppppppuVar23;
    goto LAB_00112f20;
  }
  iVar11 = memcmp(ppppppuVar23,pbVar27,__n);
  sVar7 = __n;
  if (iVar11 != 0) goto LAB_00114188;
LAB_0010fa14:
  ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + sVar7);
  uVar16 = uVar16 + 1;
  goto LAB_0010f9c0;
LAB_0011436c:
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  if (ppppppuVar23 <= (undefined8 ******)param_5[0x18]) {
    return 0;
  }
  bVar9 = SBORROW4(iVar11,1);
  bVar10 = iVar11 + -1 < 0;
  bVar8 = iVar11 == 1;
  *(undefined4 *)(param_5 + 0x11) = 1;
  goto LAB_00112a18;
LAB_00112e54:
  while( true ) {
    iVar11 = FUN_0010f794(ppppppuVar23,local_110,local_120,local_108,param_5,local_128,local_104 + 1
                         );
    if (iVar11 != 0) {
      return iVar11;
    }
    if ((int)uVar16 <= (int)uVar39) {
      return 0;
    }
    iVar12 = FUN_0010f488(uVar19,ppppppuVar23,iVar13,param_5,bVar10);
    if (iVar12 < 0) break;
    ppppppuVar23 = (undefined8 ******)((long)ppppppuVar23 + (long)iVar12);
    uVar39 = uVar39 + 1;
  }
LAB_00112f04:
  if (iVar12 == -2) {
    ppppppuVar23 = (undefined8 ******)param_5[0x15];
  }
  iVar11 = (int)param_5[0x19];
  if (iVar11 == 0) {
    return 0;
  }
  ppppppuVar21 = (undefined8 ******)param_5[0x15];
LAB_00112f1c:
  bVar8 = ppppppuVar23 <= ppppppuVar21;
  bVar10 = ppppppuVar21 == ppppppuVar23;
LAB_00112f20:
  if (bVar8 && !bVar10) {
    return 0;
  }
LAB_00112a00:
  bVar10 = ppppppuVar23 <= (undefined8 ******)param_5[0x18];
LAB_00112a08:
  if (bVar10) {
    return 0;
  }
  bVar9 = SBORROW4(iVar11,1);
  bVar10 = iVar11 + -1 < 0;
  bVar8 = iVar11 == 1;
  *(undefined4 *)(param_5 + 0x11) = 1;
LAB_00112a18:
  if (!(bVar8 || bVar10 != bVar9)) {
    return -0xc;
  }
  return 0;
  while( true ) {
    if (iVar11 == -0x3e0) {
      if ((param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8) <=
           (byte *)param_5[0x16]) ||
         ((*param_2 != 0x77 &&
          (param_2[(ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8)] != 0x77)
          ))) {
        return -0x3e0;
      }
    }
    else if (iVar11 != 0) {
      return iVar11;
    }
    *(int *)(param_5 + 0x1a) = (int)uVar19;
    param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    param_5[0x20] = uVar32;
    if (*param_2 != 0x77) break;
LAB_0010fe9c:
    if (0x87 < bVar42) {
      *(undefined4 *)(param_5 + 0x1b) = 2;
    }
    iVar11 = FUN_0010f794(ppppppuVar23,param_2 + (byte)(&DAT_00121e30)[*param_2],local_120,local_108
                          ,param_5,local_128,local_104 + 1);
    if (iVar11 == -0x3e5) goto LAB_0010ff48;
  }
  iVar11 = 0;
LAB_0010ff48:
  uVar19 = param_5[3];
  *(undefined4 *)(uVar19 + lVar33) = uVar41;
  *(undefined4 *)(uVar19 + lVar33 + 4) = uVar2;
  *(undefined4 *)(uVar19 + (ulong)((int)param_5[4] - uVar16) * 4) = uVar3;
  return iVar11;
}

