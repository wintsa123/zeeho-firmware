// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00109f10
// address: 0x109f10
// body: available
// range: 0x109f10-0x10a6d7 inclusive
// range: 0x10a918-0x10bf43 inclusive
// range: 0x10d250-0x10e977 inclusive
// range: 0x10e9f0-0x10ea87 inclusive
// range: 0x10ea94-0x10eaa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109f10(long *param_1,char *param_2,byte *param_3,int param_4,int *param_5,uint param_6,
                uint *param_7,int param_8,int param_9)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  uint *puVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  long lVar36;
  uint *puVar37;
  byte *pbVar38;
  uint uVar39;
  long *plVar40;
  byte *pbVar41;
  long lVar42;
  char *pcVar43;
  ulong uVar44;
  int iVar45;
  char *pcVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  byte *pbVar51;
  uint local_1ff0;
  uint *local_1fe0;
  int local_1fbc;
  uint *local_1fa0;
  byte *local_1f80;
  char *local_1f78;
  int local_1f68;
  long local_1f58;
  uint local_1f50;
  byte *local_1f48;
  int local_1f40 [1000];
  undefined4 local_fa0;
  uint local_f9c;
  int *local_f98;
  byte *local_f90;
  int local_f88;
  int local_f84;
  int local_f80;
  undefined8 local_f7c;
  long local_f70;
  uint local_f68;
  uint local_f64;
  undefined8 local_f60;
  
  pbVar3 = (byte *)param_1[1];
  pbVar4 = (byte *)param_1[2];
  lVar27 = *param_1;
  uVar2 = *(uint *)(param_1 + 6) & 0x800;
  param_9 = param_9 + 1;
  lVar28 = param_1[4];
  local_1fe0 = param_7 + 2;
  uVar12 = (((param_8 + -2) / 6) * 6) / 6;
  local_1fa0 = local_1fe0 + (long)(int)uVar12 * 3;
  cVar5 = *param_2;
  bVar14 = cVar5 == -0x76 || cVar5 == -0x7b;
  if ((bVar14) || (cVar5 == -0x7a)) {
    lVar36 = 5;
  }
  else {
    lVar36 = 3;
    if (cVar5 == -0x75) {
      lVar36 = 5;
    }
  }
  iVar15 = (int)pbVar3;
  iVar16 = (int)lVar27;
  local_1f80 = param_3;
  local_1f78 = param_2;
  if (param_2[lVar36] == '|') {
    uVar50 = 0;
    do {
      uVar49 = (uint)(*(ushort *)(param_2 + 4) >> 8) | (*(ushort *)(param_2 + 4) & 0xff00ff) << 8;
      if (uVar50 < uVar49) {
        uVar50 = uVar49;
      }
      param_2 = param_2 + (ushort)(*(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8);
    } while (*param_2 == 'w');
    if (uVar2 == 0) {
      uVar31 = uVar50;
      if (param_3 + -(long)(int)uVar50 < pbVar3) {
        uVar31 = (int)param_3 - iVar15;
      }
      local_1f80 = param_3 + -(long)(int)uVar31;
    }
    else {
      uVar31 = 0;
      while ((uVar50 != uVar31 && (pbVar3 < local_1f80))) {
        do {
          local_1f80 = local_1f80 + -1;
          if (local_1f80 == pbVar3) break;
        } while ((*local_1f80 & 0xc0) == 0x80);
        uVar31 = uVar31 + 1;
      }
    }
    if (local_1f80 < (byte *)param_1[3]) {
      param_1[3] = (long)local_1f80;
    }
    uVar49 = 0;
    puVar37 = local_1fa0;
    do {
      uVar50 = (uint)(*(ushort *)(local_1f78 + 4) >> 8) |
               (*(ushort *)(local_1f78 + 4) & 0xff00ff) << 8;
      if ((int)uVar50 <= (int)uVar31) {
        if ((int)uVar12 <= (int)uVar49) {
          return -0x13;
        }
        *puVar37 = -(((int)local_1f78 - iVar16) + 6);
        puVar37[1] = 0;
        puVar37[2] = uVar31 - uVar50;
        puVar37 = puVar37 + 3;
        uVar49 = uVar49 + 1;
      }
      local_1f78 = local_1f78 +
                   (ushort)(*(ushort *)(local_1f78 + 1) >> 8 | *(ushort *)(local_1f78 + 1) << 8);
    } while (*local_1f78 == 'w');
  }
  else if ((param_9 == 1) && ((*(uint *)((long)param_1 + 0x2c) >> 0x11 & 1) != 0)) {
    do {
      local_1f78 = local_1f78 +
                   (ushort)(*(ushort *)(local_1f78 + 1) >> 8 | *(ushort *)(local_1f78 + 1) << 8);
    } while (*local_1f78 == 'w');
    uVar49 = param_7[1];
    if (*param_7 == 0) {
      memcpy(local_1fa0,local_1fe0,(long)(int)uVar49 * 0xc);
    }
  }
  else {
    if ((bVar14) || (cVar5 == -0x7a)) {
      iVar23 = 5;
    }
    else {
      iVar23 = 3;
      if (cVar5 == -0x75) {
        iVar23 = 5;
      }
    }
    puVar37 = local_1fa0;
    uVar50 = 0;
    do {
      uVar49 = uVar50 + 1;
      if ((int)uVar12 <= (int)uVar50) {
        return -0x13;
      }
      *puVar37 = iVar23 + ((int)local_1f78 - iVar16);
      puVar37[1] = 0;
      puVar37 = puVar37 + 3;
      local_1f78 = local_1f78 +
                   (ushort)(*(ushort *)(local_1f78 + 1) >> 8 | *(ushort *)(local_1f78 + 1) << 8);
      iVar23 = 3;
      uVar50 = uVar49;
    } while (*local_1f78 == 'w');
  }
  bVar21 = uVar2 != 0;
  param_6 = param_6 & 0xfffffffe;
  lVar36 = lVar28 + 0x340;
  lVar1 = lVar28 + 0x100;
  *param_7 = 0;
  local_1f68 = -1;
  pbVar51 = local_1f80;
  bVar14 = false;
  do {
    puVar19 = local_1fe0;
    param_7[1] = uVar49;
    *param_7 = *param_7 ^ 1;
    puVar37 = local_1fa0 + (long)(int)uVar49 * 3;
    if (pbVar51 < pbVar4) {
      bVar6 = *pbVar51;
      uVar50 = (uint)bVar6;
      if (bVar6 < 0xc0 || !bVar21) {
        iVar23 = 1;
      }
      else {
        uVar50 = (uint)bVar6;
        if ((bVar6 >> 5 & 1) == 0) {
          uVar50 = pbVar51[1] & 0x3f | (uVar50 & 0x1f) << 6;
          iVar23 = 2;
        }
        else {
          uVar31 = (uint)pbVar51[1];
          uVar24 = (uint)pbVar51[2];
          if ((bVar6 >> 4 & 1) == 0) {
            uVar50 = (uVar31 & 0x3f) << 6 | (uVar50 & 0xf) << 0xc | uVar24 & 0x3f;
            iVar23 = 3;
          }
          else {
            bVar8 = pbVar51[3];
            if ((bVar6 >> 3 & 1) == 0) {
              uVar50 = (uVar31 & 0x3f) << 0xc | (uVar24 & 0x3f) << 6 |
                       (uVar50 & 7) << 0x12 | bVar8 & 0x3f;
              iVar23 = 4;
            }
            else if ((bVar6 >> 2 & 1) == 0) {
              uVar50 = (bVar8 & 0x3f) << 6 |
                       (uVar31 & 0x3f) << 0x12 | (uVar24 & 0x3f) << 0xc |
                       (uVar50 & 3) << 0x18 | pbVar51[4] & 0x3f;
              iVar23 = 5;
            }
            else {
              iVar23 = 6;
              uVar50 = (bVar8 & 0x3f) << 0xc | (pbVar51[4] & 0x3f) << 6 |
                       (uVar31 & 0x3f) << 0x18 | (uVar24 & 0x3f) << 0x12 |
                       (uVar50 & 1) << 0x1e | pbVar51[5] & 0x3f;
            }
          }
        }
      }
    }
    else {
      uVar50 = 0xffffffff;
      iVar23 = 0;
    }
    iVar13 = (int)uVar50 / 0x80;
    local_1ff0 = 0;
    local_1fbc = 0;
    bVar18 = false;
    uVar31 = uVar50 & 0x7f;
    if (-1 < (int)-uVar50) {
      uVar31 = -(-uVar50 & 0x7f);
    }
    bVar17 = false;
    uVar24 = uVar49;
    uVar49 = 0;
    for (; local_1fbc < (int)uVar24; local_1fbc = local_1fbc + 1) {
      puVar30 = local_1fa0 + (long)local_1fbc * 3;
      uVar47 = local_1fa0[(long)local_1fbc * 3];
      if ((int)uVar47 < 0) {
        if ((int)puVar30[2] < 1) {
          uVar47 = -uVar47;
          *puVar30 = uVar47;
          goto LAB_0010a4f0;
        }
        if ((int)uVar12 <= (int)uVar49) {
          return -0x13;
        }
        uVar48 = puVar30[1];
        local_1fe0[2] = puVar30[2] - 1;
        *local_1fe0 = uVar47;
        local_1fe0[1] = uVar48;
        local_1fe0 = local_1fe0 + 3;
        if (bVar14) {
          bVar17 = true;
        }
        uVar49 = uVar49 + 1;
        goto switchD_0010a6a8_caseD_a3;
      }
LAB_0010a4f0:
      for (puVar29 = local_1fa0; local_1fa0 + (long)local_1fbc * 3 != puVar29; puVar29 = puVar29 + 3
          ) {
        if (*puVar29 == uVar47) {
          if (puVar29[1] == puVar30[1]) goto switchD_0010a6a8_caseD_a3;
        }
      }
      pcVar46 = (char *)(lVar27 + (int)uVar47);
      bVar6 = *(byte *)(lVar27 + (int)uVar47);
      uVar48 = (uint)bVar6;
      if ((iVar23 == 0) && ((&DAT_00120bcc)[(int)uVar48] != '\0')) {
        bVar14 = true;
      }
      bVar8 = (&DAT_00120c6e)[(int)uVar48];
      if (bVar8 == 0) {
        uVar44 = 0xffffffff;
        iVar25 = 0;
      }
      else {
        bVar9 = pcVar46[bVar8];
        uVar44 = (ulong)bVar9;
        if ((uVar2 == 0) || (bVar9 < 0xc0)) {
          iVar25 = 1;
        }
        else {
          uVar39 = (uint)bVar9;
          if ((bVar9 >> 5 & 1) == 0) {
            uVar44 = (ulong)((uVar39 & 0x1f) << 6 | (byte)pcVar46[(ulong)bVar8 + 1] & 0x3f);
            iVar25 = 2;
          }
          else {
            uVar33 = (uint)(byte)pcVar46[(ulong)bVar8 + 1];
            uVar32 = (uint)(byte)pcVar46[(ulong)bVar8 + 2];
            if ((bVar9 >> 4 & 1) == 0) {
              uVar44 = (ulong)((uVar39 & 0xf) << 0xc | uVar32 & 0x3f | (uVar33 & 0x3f) << 6);
              iVar25 = 3;
            }
            else {
              bVar7 = pcVar46[(ulong)bVar8 + 3];
              if ((bVar9 >> 3 & 1) == 0) {
                uVar44 = (ulong)((uVar33 & 0x3f) << 0xc | (uVar32 & 0x3f) << 6 |
                                (uVar39 & 7) << 0x12 | bVar7 & 0x3f);
                iVar25 = 4;
              }
              else if ((bVar9 >> 2 & 1) == 0) {
                uVar44 = (ulong)((uVar33 & 0x3f) << 0x12 | (uVar32 & 0x3f) << 0xc |
                                 (uVar39 & 3) << 0x18 | (byte)pcVar46[(ulong)bVar8 + 4] & 0x3f |
                                (bVar7 & 0x3f) << 6);
                iVar25 = 5;
              }
              else {
                uVar44 = (ulong)((byte)pcVar46[(ulong)bVar8 + 5] & 0x3f | (uVar39 & 1) << 0x1e |
                                 (uVar33 & 0x3f) << 0x18 | (uVar32 & 0x3f) << 0x12 |
                                (bVar7 & 0x3f) << 0xc |
                                ((byte)pcVar46[(ulong)bVar8 + 4] & 0x3f) << 6);
                iVar25 = 6;
              }
            }
          }
        }
        if (0x54 < bVar6) {
          switch((int)uVar44) {
          case 0xe:
            goto LAB_0010aa2c;
          case 0xf:
          case 0x10:
            uVar48 = bVar6 + 300;
            break;
          case 0x11:
            uVar48 = uVar48 + 0x154;
            break;
          case 0x12:
          case 0x13:
            uVar48 = uVar48 + 0x168;
            break;
          case 0x14:
          case 0x15:
            uVar48 = uVar48 + 0x17c;
            break;
          case 0x16:
            uVar48 = uVar48 + 0x140;
          }
        }
      }
      iVar45 = (int)pbVar51;
      uVar39 = (uint)uVar44;
      iVar26 = (int)local_1f80;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(uVar48) {
      case 2:
        if (pbVar51 == pbVar3) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47 + 1;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          uVar24 = uVar24 + 1;
        }
        break;
      case 3:
        if (pbVar51 == pbVar3 + param_4) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47 + 1;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          uVar24 = uVar24 + 1;
        }
        break;
      default:
LAB_0010aa2c:
        return -0x10;
      case 5:
      case 6:
        if (pbVar3 < pbVar51) {
          pbVar41 = pbVar51 + -1;
          if (pbVar41 < (byte *)param_1[3]) {
            param_1[3] = (long)pbVar41;
          }
          if (uVar2 != 0) {
            for (; (*pbVar41 & 0xc0) == 0x80; pbVar41 = pbVar41 + -1) {
            }
          }
          bVar6 = *pbVar41;
          uVar44 = (ulong)bVar6;
          if (0xbf < bVar6 && bVar21) {
            uVar39 = (uint)bVar6;
            if ((bVar6 >> 5 & 1) == 0) {
              uVar32 = (uVar39 & 0x1f) << 6;
              uVar39 = pbVar41[1] & 0x3f;
            }
            else {
              uVar33 = (uint)pbVar41[1];
              uVar32 = (uint)pbVar41[2];
              if ((bVar6 >> 4 & 1) != 0) {
                bVar8 = pbVar41[3];
                if ((bVar6 >> 3 & 1) == 0) {
                  uVar44 = (ulong)((uVar33 & 0x3f) << 0xc | (uVar32 & 0x3f) << 6 |
                                  (uVar39 & 7) << 0x12 | bVar8 & 0x3f);
                }
                else {
                  if ((bVar6 >> 2 & 1) == 0) {
                    uVar39 = (uVar33 & 0x3f) << 0x12 | (uVar32 & 0x3f) << 0xc |
                             (uVar39 & 3) << 0x18 | pbVar41[4] & 0x3f;
                    uVar33 = (bVar8 & 0x3f) << 6;
                  }
                  else {
                    uVar39 = (uVar39 & 1) << 0x1e | pbVar41[5] & 0x3f |
                             (uVar33 & 0x3f) << 0x18 | (uVar32 & 0x3f) << 0x12;
                    uVar33 = (bVar8 & 0x3f) << 0xc | (pbVar41[4] & 0x3f) << 6;
                  }
                  uVar44 = (ulong)(uVar33 | uVar39);
                }
                goto LAB_0010b334;
              }
              uVar32 = (uVar39 & 0xf) << 0xc | uVar32 & 0x3f;
              uVar39 = (uVar33 & 0x3f) << 6;
            }
            uVar44 = (ulong)(uVar39 | uVar32);
          }
LAB_0010b334:
          bVar22 = false;
          uVar39 = (uint)uVar44;
          if ((*(uint *)(param_1 + 6) >> 0x1d & 1) == 0) {
            if (uVar39 < 0x100) {
              bVar22 = (bool)(*(byte *)(lVar36 + uVar44) >> 4 & 1);
            }
            if (iVar23 != 0) goto LAB_0010b460;
          }
          else {
            if (uVar39 == 0x5f) {
              bVar22 = true;
            }
            else {
              bVar22 = (*(uint *)(&DAT_00121cbc +
                                 (ulong)(byte)(&DAT_001323d5)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00121ed4 +
                                                       (long)(int)((uVar39 & 0x7f) +
                                                                  (uint)(byte)(&DAT_001301d4)
                                                                              [uVar44 >> 7] * 0x80)
                                                       * 2) * 8] * 4) & 0xfffffffd) == 1;
            }
            if (iVar23 != 0) goto LAB_0010b48c;
          }
LAB_0010b51c:
          bVar20 = false;
        }
        else {
          if (iVar23 == 0) {
            bVar22 = false;
            goto LAB_0010b51c;
          }
          bVar22 = false;
          if ((*(uint *)(param_1 + 6) >> 0x1d & 1) == 0) {
LAB_0010b460:
            if (0xff < uVar50) goto LAB_0010b51c;
            bVar20 = (bool)(*(byte *)(lVar36 + (ulong)uVar50) >> 4 & 1);
          }
          else {
            bVar22 = false;
LAB_0010b48c:
            if (uVar50 == 0x5f) {
              bVar20 = true;
            }
            else {
              bVar20 = (*(uint *)(&DAT_00121cbc +
                                 (ulong)(byte)(&DAT_001323d5)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00121ed4 +
                                                       (long)(int)(uVar31 + (uint)(byte)(&
                                                  DAT_001301d4)[iVar13] * 0x80) * 2) * 8] * 4) &
                       0xfffffffd) == 1;
            }
          }
        }
        if ((uVar48 == 4) != (bool)(bVar20 ^ bVar22)) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47 + 1;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          uVar24 = uVar24 + 1;
        }
        break;
      case 7:
      case 9:
      case 0xb:
        if (iVar23 != 0) {
          if (uVar50 < 0x100) {
            if ((&DAT_00120d1e)[(int)uVar48] ==
                (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[(int)uVar48])) break;
          }
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 8:
      case 10:
      case 0xc:
        if (uVar50 < 0x100 && iVar23 != 0) {
          if ((&DAT_00120d1e)[(int)uVar48] !=
              (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[(int)uVar48])) {
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47 + 1;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0xd:
        if (iVar23 != 0) {
          pbVar41 = (byte *)param_1[2];
          if (*(int *)((long)param_1 + 0x34) == 0) {
            if ((pbVar41 + -(long)(int)param_1[7] < pbVar51) ||
               (*pbVar51 != *(byte *)((long)param_1 + 0x3c))) {
              bVar22 = true;
            }
            else {
              bVar22 = false;
              if ((int)param_1[7] != 1) {
                bVar22 = pbVar51[1] != *(byte *)((long)param_1 + 0x3d);
              }
            }
          }
          else if (pbVar51 < pbVar41) {
            iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,param_1 + 7,bVar21)
            ;
            bVar22 = iVar25 == 0;
          }
          else {
            bVar22 = true;
          }
          if (bVar22) {
            if ((((pbVar51 + 1 < (byte *)param_1[2]) ||
                 ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0)) ||
                (*(int *)((long)param_1 + 0x34) != 0)) ||
               (((int)param_1[7] != 2 || (*(byte *)((long)param_1 + 0x3c) != uVar50)))) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47 + 1;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            else {
              bVar18 = true;
              bVar14 = true;
            }
          }
        }
        break;
      case 0xe:
        if (iVar23 != 0) {
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x10:
      case 0x11:
        if (iVar23 == 0) break;
        lVar42 = (ulong)*(ushort *)
                         (&DAT_00121ed4 +
                         (long)(int)(uVar31 + (uint)(byte)(&DAT_001301d4)[iVar13] * 0x80) * 2) * 8;
        switch(pcVar46[1]) {
        case '\0':
          goto switchD_0010b584_caseD_0;
        case '\x01':
          if ((&DAT_001323d5)[lVar42] == '\x05') goto switchD_0010b584_caseD_0;
          bVar22 = (byte)((&DAT_001323d5)[lVar42] - 8) < 2;
          break;
        case '\x02':
          bVar22 = *(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar42] * 4) ==
                   (uint)(byte)pcVar46[2];
          break;
        case '\x03':
          cVar5 = (&DAT_001323d5)[lVar42];
          goto LAB_0010b5f8;
        case '\x04':
          cVar5 = (&DAT_001323d4)[lVar42];
LAB_0010b5f8:
          bVar22 = cVar5 == pcVar46[2];
          break;
        case '\x05':
          bVar22 = (*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar42] * 4) & 0xfffffffd
                   ) == 1;
          break;
        case '\x06':
        case '\a':
          if (uVar50 != 0x180e) {
            if (uVar50 < 0x180f) {
              if (uVar50 != 0x20) {
                if (uVar50 < 0x21) {
                  bVar20 = 3 < uVar50 - 9;
                  bVar22 = uVar50 - 9 == 4;
                  goto LAB_0010b64c;
                }
                if ((uVar50 != 0xa0) && (uVar50 != 0x1680)) {
                  bVar22 = uVar50 == 0x85;
                  goto LAB_0010b670;
                }
              }
            }
            else if (uVar50 < 0x202a) {
              if (uVar50 < 0x2028) {
                bVar20 = 9 < uVar50 - 0x2000;
                bVar22 = uVar50 - 0x2000 == 10;
LAB_0010b64c:
                if (bVar20 && !bVar22) goto LAB_0010b674;
              }
            }
            else if ((uVar50 != 0x205f) && (uVar50 != 0x3000)) {
              bVar22 = uVar50 == 0x202f;
LAB_0010b670:
              if (!bVar22) {
LAB_0010b674:
                bVar22 = *(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar42] * 4) == 6;
                break;
              }
            }
          }
          goto switchD_0010b584_caseD_0;
        case '\b':
          bVar22 = true;
          if ((*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar42] * 4) & 0xfffffffd) !=
              1) {
            bVar22 = uVar50 == 0x5f;
          }
          break;
        case '\t':
          puVar30 = (uint *)(&DAT_00133a54 + (ulong)(byte)pcVar46[2] * 4);
          do {
            uVar39 = *puVar30;
            if (uVar50 < uVar39) {
              bVar22 = false;
              goto LAB_0010b5a4;
            }
            puVar30 = puVar30 + 1;
          } while (uVar39 != uVar50);
switchD_0010b584_caseD_0:
          bVar22 = true;
          break;
        case '\n':
          if (((uVar50 & 0xffffffdf) == 0x40 || uVar50 == 0x24) || (uVar50 - 0xa0 < 0xd760))
          goto switchD_0010b584_caseD_0;
          bVar22 = 0xdfff < uVar50;
          break;
        default:
          bVar22 = uVar48 != 0x10;
        }
LAB_0010b5a4:
        if ((uVar48 == 0x10) == bVar22) {
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 3;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x12:
        if (iVar23 != 0) {
          if (uVar50 == 0xd) {
            uVar48 = uVar49 + 1;
            if (pbVar51 + 1 < pbVar4) {
              if (pbVar51[1] == 10) {
                if ((int)uVar12 <= (int)uVar49) {
                  return -0x13;
                }
                *local_1fe0 = ~uVar47;
                local_1fe0[1] = 0;
                local_1fe0[2] = 1;
                local_1fe0 = local_1fe0 + 3;
                uVar49 = uVar48;
              }
              else {
                if ((int)uVar12 <= (int)uVar49) {
                  return -0x13;
                }
                *local_1fe0 = uVar47 + 1;
                local_1fe0[1] = 0;
                local_1fe0 = local_1fe0 + 3;
                uVar49 = uVar48;
              }
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              uVar49 = *(uint *)((long)param_1 + 0x2c);
              *local_1fe0 = uVar47 + 1;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              if ((uVar49 & 0x8000000) != 0) {
                bVar17 = true;
              }
              uVar49 = uVar48;
            }
          }
          else if (uVar50 < 0xe) {
            if (uVar50 == 10) goto LAB_0010d544;
            if (9 < uVar50) goto LAB_0010d53c;
          }
          else {
            if (uVar50 != 0x85) {
              if ((uVar50 < 0x85) || (1 < uVar50 - 0x2028)) break;
            }
LAB_0010d53c:
            if ((*(uint *)((long)param_1 + 0x2c) >> 0x17 & 1) == 0) {
LAB_0010d544:
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47 + 1;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x13:
        if (iVar23 != 0) {
          if (uVar50 != 0x180e) {
            if (uVar50 < 0x180f) {
              if (uVar50 != 0x20) {
                if (uVar50 < 0x21) {
                  bVar22 = uVar50 == 9;
                }
                else {
                  if (uVar50 == 0xa0) break;
                  bVar22 = uVar50 == 0x1680;
                }
LAB_0010d6d0:
                if (!bVar22) {
LAB_0010d708:
                  if ((int)uVar12 <= (int)uVar49) {
                    return -0x13;
                  }
                  *local_1fe0 = uVar47 + 1;
                  local_1fe0[1] = 0;
                  local_1fe0 = local_1fe0 + 3;
                  uVar49 = uVar49 + 1;
                }
              }
            }
            else if (uVar50 != 0x202f) {
              if (uVar50 < 0x2030) {
                if (10 < uVar50 - 0x2000) goto LAB_0010d708;
              }
              else if (uVar50 != 0x205f) {
                bVar22 = uVar50 == 0x3000;
                goto LAB_0010d6d0;
              }
            }
          }
        }
        break;
      case 0x14:
        if (iVar23 != 0) {
          if (uVar50 != 0x180e) {
            if (uVar50 < 0x180f) {
              if (uVar50 != 0x20) {
                if (uVar50 < 0x21) {
                  bVar22 = uVar50 == 9;
                }
                else {
                  if (uVar50 == 0xa0) goto LAB_0010d798;
                  bVar22 = uVar50 == 0x1680;
                }
LAB_0010d760:
                if (!bVar22) break;
              }
            }
            else if (uVar50 != 0x202f) {
              if (uVar50 < 0x2030) {
                if (10 < uVar50 - 0x2000) break;
              }
              else if (uVar50 != 0x205f) {
                bVar22 = uVar50 == 0x3000;
                goto LAB_0010d760;
              }
            }
          }
LAB_0010d798:
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x15:
        if (iVar23 != 0) {
          if (uVar50 != 0x85) {
            if (uVar50 < 0x86) {
              bVar20 = 2 < uVar50 - 10;
              bVar22 = uVar50 - 10 == 3;
            }
            else {
              bVar20 = uVar50 != 0x2028;
              bVar22 = uVar50 == 0x2029;
            }
            if (bVar20 && !bVar22) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47 + 1;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x16:
        if (iVar23 != 0) {
          if (uVar50 != 0x85) {
            if (uVar50 < 0x86) {
              bVar20 = 2 < uVar50 - 10;
              bVar22 = uVar50 - 10 == 3;
            }
            else {
              bVar20 = uVar50 != 0x2028;
              bVar22 = uVar50 == 0x2029;
            }
            if (bVar20 && !bVar22) break;
          }
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x17:
        if (iVar23 != 0) {
          uVar48 = 0;
          uVar39 = (uint)(byte)(&DAT_001323d6)
                               [(ulong)*(ushort *)
                                        (&DAT_00121ed4 +
                                        (long)(int)(uVar31 + (uint)(byte)(&DAT_001301d4)[iVar13] *
                                                             0x80) * 2) * 8];
          for (pbVar41 = pbVar51 + iVar23; pbVar41 < pbVar4; pbVar41 = pbVar41 + iVar25) {
            bVar6 = *pbVar41;
            uVar44 = (ulong)bVar6;
            if ((uVar2 == 0) || (bVar6 < 0xc0)) {
              iVar25 = 1;
            }
            else {
              uVar33 = (uint)bVar6;
              if ((bVar6 >> 5 & 1) == 0) {
                uVar44 = (ulong)((uVar33 & 0x1f) << 6 | pbVar41[1] & 0x3f);
                iVar25 = 2;
              }
              else {
                uVar34 = (uint)pbVar41[1];
                uVar32 = (uint)pbVar41[2];
                if ((bVar6 >> 4 & 1) == 0) {
                  uVar44 = (ulong)((uVar33 & 0xf) << 0xc | uVar32 & 0x3f | (uVar34 & 0x3f) << 6);
                  iVar25 = 3;
                }
                else {
                  bVar8 = pbVar41[3];
                  if ((bVar6 >> 3 & 1) == 0) {
                    uVar44 = (ulong)((uVar34 & 0x3f) << 0xc | (uVar32 & 0x3f) << 6 |
                                    (uVar33 & 7) << 0x12 | bVar8 & 0x3f);
                    iVar25 = 4;
                  }
                  else if ((bVar6 >> 2 & 1) == 0) {
                    uVar44 = (ulong)((uVar34 & 0x3f) << 0x12 | (uVar32 & 0x3f) << 0xc |
                                     (uVar33 & 3) << 0x18 | pbVar41[4] & 0x3f | (bVar8 & 0x3f) << 6)
                    ;
                    iVar25 = 5;
                  }
                  else {
                    iVar25 = 6;
                    uVar44 = (ulong)((uVar33 & 1) << 0x1e | pbVar41[5] & 0x3f |
                                     (uVar34 & 0x3f) << 0x18 | (uVar32 & 0x3f) << 0x12 |
                                    (bVar8 & 0x3f) << 0xc | (pbVar41[4] & 0x3f) << 6);
                  }
                }
              }
            }
            lVar42 = (long)(int)uVar39;
            uVar39 = (uint)(byte)(&DAT_001323d6)
                                 [(ulong)*(ushort *)
                                          (&DAT_00121ed4 +
                                          (long)(int)(((uint)uVar44 & 0x7f) +
                                                     (uint)(byte)(&DAT_001301d4)[uVar44 >> 7] * 0x80
                                                     ) * 2) * 8];
            if ((1 << (ulong)(uVar39 & 0x1f) & *(uint *)(&DAT_00121c88 + lVar42 * 4)) == 0)
            goto LAB_0010d3d0;
            uVar48 = uVar48 + 1;
          }
          if ((*(uint *)((long)param_1 + 0x2c) & 0x8000000) != 0) {
            bVar17 = true;
          }
LAB_0010d3d0:
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          local_1fe0[2] = uVar48;
          *local_1fe0 = ~uVar47;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x18:
        if (iVar23 == 0) {
          if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
LAB_0010ae94:
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar47 + 1;
            puVar37[1] = 0;
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
          else {
            bVar14 = true;
          }
        }
        else {
          pbVar41 = (byte *)param_1[2];
          if (*(int *)((long)param_1 + 0x34) == 0) {
            if (pbVar51 <= pbVar41 + -(long)(int)param_1[7]) {
              if (*pbVar51 == *(byte *)((long)param_1 + 0x3c)) {
                if ((int)param_1[7] != 1) {
                  if (pbVar51[1] != *(byte *)((long)param_1 + 0x3d)) break;
                }
LAB_0010aee4:
                if (pbVar51 == pbVar4 + -(long)(int)param_1[7]) goto LAB_0010ae94;
              }
            }
          }
          else if (pbVar51 < pbVar41) {
            iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,param_1 + 7,bVar21)
            ;
            if (iVar25 != 0) goto LAB_0010aee4;
          }
        }
        break;
      case 0x19:
        if (pbVar4 <= pbVar51) {
          if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar47 + 1;
            puVar37[1] = 0;
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
          else {
            bVar14 = true;
          }
        }
        break;
      case 0x1a:
        if ((*(uint *)((long)param_1 + 0x2c) >> 8 & 1) == 0) {
          if (iVar23 == 0) {
            if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
LAB_0010af48:
              if ((int)uVar12 <= (int)uVar24) {
                return -0x13;
              }
              *puVar37 = uVar47 + 1;
              puVar37[1] = 0;
              puVar37 = puVar37 + 3;
              uVar24 = uVar24 + 1;
            }
            else {
              bVar14 = true;
            }
          }
          else {
            if ((*(uint *)(param_1 + 6) >> 5 & 1) == 0) {
              pbVar41 = (byte *)param_1[2];
              if (*(int *)((long)param_1 + 0x34) == 0) {
                if (((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                    (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) &&
                   (((int)param_1[7] == 1 || (pbVar51[1] == *(byte *)((long)param_1 + 0x3d)))))
                goto LAB_0010afa0;
              }
              else if ((pbVar51 < pbVar41) &&
                      (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                             param_1 + 7,bVar21), iVar25 != 0)) {
LAB_0010afa0:
                if (pbVar51 == pbVar4 + -(long)(int)param_1[7]) goto LAB_0010af48;
              }
            }
            if ((byte *)param_1[2] <= pbVar51 + 1) {
              if ((*(uint *)((long)param_1 + 0x2c) & 0x8008000) != 0) {
                if (*(int *)((long)param_1 + 0x34) == 0) {
                  if ((int)param_1[7] == 2) {
                    if (*(byte *)((long)param_1 + 0x3c) == uVar50) {
                      if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
                        bVar18 = true;
                        bVar14 = true;
                      }
                      else {
                        if ((int)uVar12 <= (int)uVar49) {
                          return -0x13;
                        }
                        *local_1fe0 = ~uVar47;
                        local_1fe0[1] = 0;
                        local_1fe0[2] = 1;
                        bVar17 = true;
                        local_1fe0 = local_1fe0 + 3;
                        uVar49 = uVar49 + 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      case 0x1b:
        if ((*(uint *)((long)param_1 + 0x2c) >> 8 & 1) == 0) {
          if (iVar23 == 0) {
            if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) goto LAB_0010b074;
            bVar14 = true;
          }
          else {
            if ((*(uint *)(param_1 + 6) >> 5 & 1) == 0) {
              pbVar41 = (byte *)param_1[2];
              if (*(int *)((long)param_1 + 0x34) == 0) {
                if (((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                    (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) &&
                   (((int)param_1[7] == 1 || (pbVar51[1] == *(byte *)((long)param_1 + 0x3d)))))
                goto LAB_0010b074;
              }
              else if ((pbVar51 < pbVar41) &&
                      (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                             param_1 + 7,bVar21), iVar25 != 0)) {
LAB_0010b074:
                if ((int)uVar12 <= (int)uVar24) {
                  return -0x13;
                }
                *puVar37 = uVar47 + 1;
                puVar37[1] = 0;
                puVar37 = puVar37 + 3;
                uVar24 = uVar24 + 1;
                break;
              }
            }
            if ((byte *)param_1[2] <= pbVar51 + 1) {
              if ((*(uint *)((long)param_1 + 0x2c) & 0x8008000) != 0) {
                if (*(int *)((long)param_1 + 0x34) == 0) {
                  if ((int)param_1[7] == 2) {
                    if (*(byte *)((long)param_1 + 0x3c) == uVar50) {
                      if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
                        bVar18 = true;
                        bVar14 = true;
                      }
                      else {
                        if ((int)uVar12 <= (int)uVar49) {
                          return -0x13;
                        }
                        *local_1fe0 = ~uVar47;
                        local_1fe0[1] = 0;
                        local_1fe0[2] = 1;
                        bVar17 = true;
                        local_1fe0 = local_1fe0 + 3;
                        uVar49 = uVar49 + 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pbVar41 = (byte *)param_1[2];
          if (*(int *)((long)param_1 + 0x34) == 0) {
            bVar22 = false;
            if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
               (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
              if ((int)param_1[7] == 1) {
                bVar22 = true;
              }
              else {
                bVar22 = pbVar51[1] == *(byte *)((long)param_1 + 0x3d);
              }
            }
          }
          else if (pbVar51 < pbVar41) {
            iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,param_1 + 7,bVar21)
            ;
            bVar22 = iVar25 != 0;
          }
          else {
            bVar22 = false;
          }
          if (bVar22) {
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar47 + 1;
            puVar37[1] = 0;
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
        }
        break;
      case 0x1c:
        if (pbVar51 == pbVar3) {
          if ((*(uint *)((long)param_1 + 0x2c) >> 7 & 1) == 0) {
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar47 + 1;
            puVar37[1] = 0;
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
        }
        break;
      case 0x1d:
        if ((pbVar51 == pbVar3) && ((*(uint *)((long)param_1 + 0x2c) >> 7 & 1) == 0))
        goto LAB_0010ac44;
        if (pbVar51 != pbVar4) {
          pbVar41 = (byte *)param_1[1];
          if (*(int *)((long)param_1 + 0x34) == 0) {
            lVar42 = (long)(int)param_1[7];
            if (pbVar41 + lVar42 <= pbVar51) {
              if (pbVar51[-lVar42] == *(byte *)((long)param_1 + 0x3c)) {
                if ((int)param_1[7] != 1) {
                  if (pbVar51[1 - lVar42] != *(byte *)((long)param_1 + 0x3d)) break;
                }
LAB_0010ac44:
                if ((int)uVar12 <= (int)uVar24) {
                  return -0x13;
                }
                *puVar37 = uVar47 + 1;
                puVar37[1] = 0;
                puVar37 = puVar37 + 3;
                uVar24 = uVar24 + 1;
              }
            }
          }
          else if ((pbVar41 < pbVar51) &&
                  (iVar25 = FUN_0011d25c(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,param_1 + 7,
                                         bVar21), iVar25 != 0)) goto LAB_0010ac44;
        }
        break;
      case 0x1e:
        if (iVar23 != 0 && uVar50 == uVar39) {
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = iVar25 + uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x1f:
        if (iVar23 != 0) {
          if (uVar2 == 0) {
            if (*(char *)(lVar28 + (ulong)uVar50) == *(char *)(lVar28 + uVar44)) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47 + 2;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
          else if (uVar50 == uVar39) {
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = iVar25 + uVar47 + 1;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
          else {
            if (uVar50 < 0x80) {
              uVar48 = (uint)*(byte *)(lVar1 + (ulong)uVar50);
            }
            else {
              uVar48 = uVar50 + *(int *)(&DAT_001323d8 +
                                        (ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(uVar31 + (uint)(byte)(&DAT_001301d4)
                                                                                 [iVar13] * 0x80) *
                                                2) * 8);
            }
            if (uVar39 == uVar48) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = iVar25 + uVar47 + 1;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x20:
        if (iVar23 != 0 && uVar50 != uVar39) {
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = iVar25 + uVar47 + 1;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x21:
        if (iVar23 != 0) {
          if (uVar39 < 0x80 || !bVar21) {
            uVar48 = (uint)*(byte *)(lVar1 + uVar44);
          }
          else {
            uVar48 = uVar39 & 0x7f;
            if (-1 < (int)-uVar39) {
              uVar48 = -(-uVar39 & 0x7f);
            }
            uVar48 = uVar39 + *(int *)(&DAT_001323d8 +
                                      (ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(uVar48 + (uint)(byte)(&DAT_001301d4)
                                                                               [(int)uVar39 / 0x80]
                                                                   * 0x80) * 2) * 8);
          }
          if (uVar50 != uVar39 && uVar50 != uVar48) {
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = iVar25 + uVar47 + 1;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x22:
      case 0x23:
      case 0x2b:
      case 0x3c:
      case 0x3d:
      case 0x45:
        bVar22 = false;
        goto LAB_0010da94;
      case 0x24:
      case 0x25:
      case 0x2c:
      case 0x3e:
      case 0x3f:
      case 0x46:
        bVar22 = false;
        goto LAB_0010d89c;
      case 0x26:
      case 0x27:
      case 0x2d:
      case 0x40:
      case 0x41:
      case 0x47:
        bVar22 = false;
        goto LAB_0010d9a8;
      case 0x28:
      case 0x29:
      case 0x2e:
      case 0x42:
      case 0x43:
      case 0x48:
        bVar22 = false;
        goto LAB_0010dc68;
      case 0x2a:
      case 0x44:
        if (iVar23 != 0) {
          uVar33 = 0xffffffff;
LAB_0010dbd8:
          if ((int)uVar48 < 0x3b != (uVar50 != uVar39 && uVar50 != uVar33)) {
            uVar48 = puVar30[1];
            if ((int)(uVar48 + 1) <
                (int)((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                     (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8)) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47;
              local_1fe0[1] = uVar48 + 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = iVar25 + uVar47 + 3;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x2f:
      case 0x30:
      case 0x38:
      case 0x49:
      case 0x4a:
      case 0x52:
        uVar48 = uVar48 - 0xd;
        bVar22 = true;
LAB_0010da94:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        puVar30 = puVar37 + 3;
        *puVar37 = iVar25 + uVar47 + 1;
        puVar37[1] = 0;
        if (iVar23 == 0) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else {
          if (bVar22) {
            if (uVar39 < 0x80 || !bVar21) {
              uVar32 = (uint)*(byte *)(lVar1 + uVar44);
            }
            else {
              uVar32 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar32 = -(-uVar39 & 0x7f);
              }
              uVar32 = uVar39 + *(int *)(&DAT_001323d8 +
                                        (ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(uVar32 + (uint)(byte)(&DAT_001301d4)
                                                                                 [(int)uVar39 / 0x80
                                                                                 ] * 0x80) * 2) * 8)
              ;
            }
          }
          else {
            uVar32 = 0xffffffff;
          }
          if ((int)uVar48 < 0x3b == (uVar50 != uVar39 && uVar50 != uVar32)) {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          else {
            if (uVar48 != 0x2a && uVar48 != 0x44) {
              puVar37 = puVar30;
              uVar24 = uVar33;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x31:
      case 0x32:
      case 0x39:
      case 0x4b:
      case 0x4c:
      case 0x53:
        uVar48 = uVar48 - 0xd;
        bVar22 = true;
LAB_0010d89c:
        uVar32 = puVar30[1];
        uVar33 = uVar24;
        if (0 < (int)uVar32) {
          uVar33 = uVar24 + 1;
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = iVar25 + uVar47 + 1;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
        }
        uVar24 = uVar33;
        if (iVar23 != 0) {
          if (bVar22) {
            if (uVar39 < 0x80 || !bVar21) {
              uVar34 = (uint)*(byte *)(lVar1 + uVar44);
            }
            else {
              uVar34 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar34 = -(-uVar39 & 0x7f);
              }
              uVar34 = uVar39 + *(int *)(&DAT_001323d8 +
                                        (ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(uVar34 + (uint)(byte)(&DAT_001301d4)
                                                                                 [(int)uVar39 / 0x80
                                                                                 ] * 0x80) * 2) * 8)
              ;
            }
          }
          else {
            uVar34 = 0xffffffff;
          }
          if ((int)uVar48 < 0x3b != (uVar50 != uVar39 && uVar50 != uVar34)) {
            if ((0 < (int)uVar32) && (uVar48 == 0x2b || uVar48 == 0x45)) {
              uVar33 = uVar33 - 1;
              puVar37 = puVar37 + -3;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = uVar32 + 1;
            local_1fe0 = local_1fe0 + 3;
            uVar24 = uVar33;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x33:
      case 0x34:
      case 0x3a:
      case 0x4d:
      case 0x4e:
      case 0x54:
        uVar48 = uVar48 - 0xd;
        bVar22 = true;
LAB_0010d9a8:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        puVar30 = puVar37 + 3;
        uVar47 = iVar25 + uVar47 + 1;
        *puVar37 = uVar47;
        puVar37[1] = 0;
        if (iVar23 == 0) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else {
          if (bVar22) {
            if (uVar39 < 0x80 || !bVar21) {
              uVar32 = (uint)*(byte *)(lVar1 + uVar44);
            }
            else {
              uVar32 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar32 = -(-uVar39 & 0x7f);
              }
              uVar32 = uVar39 + *(int *)(&DAT_001323d8 +
                                        (ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(uVar32 + (uint)(byte)(&DAT_001301d4)
                                                                                 [(int)uVar39 / 0x80
                                                                                 ] * 0x80) * 2) * 8)
              ;
            }
          }
          else {
            uVar32 = 0xffffffff;
          }
          if ((int)uVar48 < 0x3b == (uVar50 != uVar39 && uVar50 != uVar32)) {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          else {
            if (uVar48 != 0x2c && uVar48 != 0x46) {
              uVar24 = uVar33;
              puVar37 = puVar30;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x35:
      case 0x36:
      case 0x3b:
      case 0x4f:
      case 0x50:
      case 0x55:
        uVar48 = uVar48 - 0xd;
        bVar22 = true;
LAB_0010dc68:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        puVar29 = puVar37 + 3;
        uVar32 = iVar25 + uVar47 + 3;
        *puVar37 = uVar32;
        puVar37[1] = 0;
        if (iVar23 == 0) {
          puVar37 = puVar29;
          uVar24 = uVar33;
        }
        else {
          if (bVar22) {
            if (uVar39 < 0x80 || !bVar21) {
              uVar34 = (uint)*(byte *)(lVar1 + uVar44);
            }
            else {
              uVar34 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar34 = -(-uVar39 & 0x7f);
              }
              uVar34 = uVar39 + *(int *)(&DAT_001323d8 +
                                        (ulong)*(ushort *)
                                                (&DAT_00121ed4 +
                                                (long)(int)(uVar34 + (uint)(byte)(&DAT_001301d4)
                                                                                 [(int)uVar39 / 0x80
                                                                                 ] * 0x80) * 2) * 8)
              ;
            }
          }
          else {
            uVar34 = 0xffffffff;
          }
          if ((int)uVar48 < 0x3b == (uVar50 != uVar39 && uVar50 != uVar34)) {
            puVar37 = puVar29;
            uVar24 = uVar33;
          }
          else {
            uVar39 = puVar30[1];
            if (uVar48 != 0x2d && uVar48 != 0x47) {
              uVar24 = uVar33;
            }
            if (uVar48 != 0x2d && uVar48 != 0x47) {
              puVar37 = puVar29;
            }
            if ((int)(uVar39 + 1) <
                (int)((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                     (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8)) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47;
              local_1fe0[1] = uVar39 + 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar32;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x37:
      case 0x51:
        uVar48 = uVar48 - 0xd;
        if (iVar23 != 0) {
          if (uVar39 < 0x80 || !bVar21) {
            uVar33 = (uint)*(byte *)(lVar1 + uVar44);
          }
          else {
            uVar33 = uVar39 & 0x7f;
            if (-1 < (int)-uVar39) {
              uVar33 = -(-uVar39 & 0x7f);
            }
            uVar33 = uVar39 + *(int *)(&DAT_001323d8 +
                                      (ulong)*(ushort *)
                                              (&DAT_00121ed4 +
                                              (long)(int)(uVar33 + (uint)(byte)(&DAT_001301d4)
                                                                               [(int)uVar39 / 0x80]
                                                                   * 0x80) * 2) * 8);
          }
          goto LAB_0010dbd8;
        }
        break;
      case 0x56:
      case 0x57:
      case 0x5f:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 2;
        puVar37[1] = 0;
        puVar30 = puVar37 + 3;
        if (iVar23 == 0) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else if (((((uVar39 == 0xc) && ((byte *)param_1[2] <= pbVar51 + 1)) &&
                  ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) != 0)) &&
                 ((*(int *)((long)param_1 + 0x34) == 0 && ((int)param_1[7] == 2)))) &&
                (*(byte *)((long)param_1 + 0x3c) == uVar50)) {
          bVar18 = true;
          bVar14 = true;
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else if (uVar50 < 0x100 || uVar39 == 7) {
          if (uVar50 < 0x100) {
            if (uVar39 == 0xc) {
              pbVar41 = (byte *)param_1[2];
              if (*(int *)((long)param_1 + 0x34) == 0) {
                if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                   (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
                  if ((int)param_1[7] == 1) {
                    puVar37 = puVar30;
                    uVar24 = uVar33;
                  }
                  else {
                    if (pbVar51[1] != *(byte *)((long)param_1 + 0x3d)) goto LAB_0010bb20;
                    puVar37 = puVar30;
                    uVar24 = uVar33;
                  }
                  break;
                }
              }
              else if ((pbVar51 < pbVar41) &&
                      (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                             param_1 + 7,bVar21), iVar25 != 0)) {
                puVar37 = puVar30;
                uVar24 = uVar33;
                break;
              }
            }
LAB_0010bb20:
            if ((&DAT_00120d1e)[uVar44] !=
                (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[uVar44])) goto LAB_0010bae8;
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          else {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
        }
        else if ((uVar39 & 0xfffffffd) == 9) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else {
LAB_0010bae8:
          if (uVar48 != 0x5e) {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x58:
      case 0x59:
      case 0x60:
        uVar32 = puVar30[1];
        uVar33 = uVar24;
        if (0 < (int)uVar32) {
          uVar33 = uVar24 + 1;
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47 + 2;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
        }
        uVar24 = uVar33;
        if (iVar23 != 0) {
          if ((((uVar39 == 0xc) && ((byte *)param_1[2] <= pbVar51 + 1)) &&
              ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) != 0)) &&
             (((*(int *)((long)param_1 + 0x34) == 0 && ((int)param_1[7] == 2)) &&
              (*(byte *)((long)param_1 + 0x3c) == uVar50)))) {
            bVar18 = true;
            bVar14 = true;
          }
          else if (uVar50 < 0x100 || uVar39 == 7) {
            if (uVar50 < 0x100) {
              if (uVar39 == 0xc) {
                pbVar41 = (byte *)param_1[2];
                if (*(int *)((long)param_1 + 0x34) == 0) {
                  if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                     (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
                    if (((int)param_1[7] == 1) || (pbVar51[1] == *(byte *)((long)param_1 + 0x3d)))
                    break;
                  }
                }
                else if ((pbVar51 < pbVar41) &&
                        (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                               param_1 + 7,bVar21), iVar25 != 0)) break;
              }
              if ((&DAT_00120d1e)[uVar44] !=
                  (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[uVar44])) goto LAB_0010b7e8;
            }
          }
          else if ((uVar39 & 0xfffffffd) != 9) {
LAB_0010b7e8:
            if ((uVar48 == 0x5f && uVar32 != 0) && (uVar48 != 0x5f || -1 < (int)uVar32)) {
              uVar33 = uVar33 - 1;
              puVar37 = puVar37 + -3;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = uVar32 + 1;
            local_1fe0 = local_1fe0 + 3;
            uVar24 = uVar33;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x5a:
      case 0x5b:
      case 0x61:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 2;
        puVar37[1] = 0;
        puVar30 = puVar37 + 3;
        if (iVar23 == 0) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else if ((((uVar39 == 0xc) && ((byte *)param_1[2] <= pbVar51 + 1)) &&
                 ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) != 0)) &&
                (((*(int *)((long)param_1 + 0x34) == 0 && ((int)param_1[7] == 2)) &&
                 (*(byte *)((long)param_1 + 0x3c) == uVar50)))) {
          bVar18 = true;
          bVar14 = true;
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else if (uVar50 < 0x100 || uVar39 == 7) {
          if (uVar50 < 0x100) {
            if (uVar39 == 0xc) {
              pbVar41 = (byte *)param_1[2];
              if (*(int *)((long)param_1 + 0x34) == 0) {
                if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                   (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
                  if ((int)param_1[7] == 1) {
                    puVar37 = puVar30;
                    uVar24 = uVar33;
                  }
                  else {
                    if (pbVar51[1] != *(byte *)((long)param_1 + 0x3d)) goto LAB_0010b998;
                    puVar37 = puVar30;
                    uVar24 = uVar33;
                  }
                  break;
                }
              }
              else if ((pbVar51 < pbVar41) &&
                      (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                             param_1 + 7,bVar21), iVar25 != 0)) {
                puVar37 = puVar30;
                uVar24 = uVar33;
                break;
              }
            }
LAB_0010b998:
            if ((&DAT_00120d1e)[uVar44] !=
                (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[uVar44])) goto LAB_0010b960;
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          else {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
        }
        else if ((uVar39 & 0xfffffffd) == 9) {
          puVar37 = puVar30;
          uVar24 = uVar33;
        }
        else {
LAB_0010b960:
          if (uVar48 != 0x60) {
            puVar37 = puVar30;
            uVar24 = uVar33;
          }
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = uVar47 + 2;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          uVar49 = uVar49 + 1;
        }
        break;
      case 0x5c:
      case 0x5d:
      case 0x62:
        uVar33 = uVar24 + 1;
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 4;
        puVar37[1] = 0;
        puVar29 = puVar37 + 3;
        if (iVar23 == 0) {
          puVar37 = puVar29;
          uVar24 = uVar33;
        }
        else if (((((uVar39 == 0xc) && ((byte *)param_1[2] <= pbVar51 + 1)) &&
                  ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) != 0)) &&
                 ((*(int *)((long)param_1 + 0x34) == 0 && ((int)param_1[7] == 2)))) &&
                (*(byte *)((long)param_1 + 0x3c) == uVar50)) {
          bVar18 = true;
          bVar14 = true;
          puVar37 = puVar29;
          uVar24 = uVar33;
        }
        else {
          uVar32 = puVar30[1];
          if (uVar50 < 0x100 || uVar39 == 7) {
            if (uVar50 < 0x100) {
              if (uVar39 == 0xc) {
                pbVar41 = (byte *)param_1[2];
                if (*(int *)((long)param_1 + 0x34) == 0) {
                  if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                     (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
                    if ((int)param_1[7] == 1) {
                      puVar37 = puVar29;
                      uVar24 = uVar33;
                    }
                    else {
                      if (pbVar51[1] != *(byte *)((long)param_1 + 0x3d)) goto LAB_0010be38;
                      puVar37 = puVar29;
                      uVar24 = uVar33;
                    }
                    break;
                  }
                }
                else if ((pbVar51 < pbVar41) &&
                        (iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,
                                               param_1 + 7,bVar21), iVar25 != 0)) {
                  puVar37 = puVar29;
                  uVar24 = uVar33;
                  break;
                }
              }
LAB_0010be38:
              if ((&DAT_00120d1e)[uVar44] !=
                  (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[uVar44])) goto LAB_0010bdec;
              puVar37 = puVar29;
              uVar24 = uVar33;
            }
            else {
              puVar37 = puVar29;
              uVar24 = uVar33;
            }
          }
          else if ((uVar39 & 0xfffffffd) == 9) {
            puVar37 = puVar29;
            uVar24 = uVar33;
          }
          else {
LAB_0010bdec:
            if (uVar48 != 0x61) {
              uVar24 = uVar33;
            }
            if (uVar48 != 0x61) {
              puVar37 = puVar29;
            }
            if ((int)(uVar32 + 1) <
                (int)((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                     (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8)) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47;
              local_1fe0[1] = uVar32 + 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47 + 4;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
        }
        break;
      case 0x5e:
        if (iVar23 != 0) {
          if ((((uVar39 == 0xc) && ((byte *)param_1[2] <= pbVar51 + 1)) &&
              ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) != 0)) &&
             (((*(int *)((long)param_1 + 0x34) == 0 && ((int)param_1[7] == 2)) &&
              (*(byte *)((long)param_1 + 0x3c) == uVar50)))) {
            bVar18 = true;
            bVar14 = true;
          }
          else {
            uVar48 = puVar30[1];
            if (uVar50 < 0x100 || uVar39 == 7) {
              if (uVar50 < 0x100) {
                if (uVar39 == 0xc) {
                  pbVar41 = (byte *)param_1[2];
                  if (*(int *)((long)param_1 + 0x34) == 0) {
                    if ((pbVar51 <= pbVar41 + -(long)(int)param_1[7]) &&
                       (*pbVar51 == *(byte *)((long)param_1 + 0x3c))) {
                      if (((int)param_1[7] == 1) || (pbVar51[1] == *(byte *)((long)param_1 + 0x3d)))
                      break;
                    }
                  }
                  else if (pbVar51 < pbVar41) {
                    iVar25 = FUN_0011d0d0(pbVar51,*(int *)((long)param_1 + 0x34),pbVar41,param_1 + 7
                                          ,bVar21);
                    if (iVar25 != 0) break;
                  }
                }
                if ((&DAT_00120d1e)[uVar44] !=
                    (*(byte *)(lVar36 + (ulong)uVar50) & (&DAT_00120d10)[uVar44]))
                goto LAB_0010bc5c;
              }
            }
            else if ((uVar39 & 0xfffffffd) != 9) {
LAB_0010bc5c:
              if ((int)(uVar48 + 1) <
                  (int)((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                       (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8)) {
                if ((int)uVar12 <= (int)uVar49) {
                  return -0x13;
                }
                *local_1fe0 = uVar47;
                local_1fe0[1] = uVar48 + 1;
                local_1fe0 = local_1fe0 + 3;
                uVar49 = uVar49 + 1;
              }
              else {
                if ((int)uVar12 <= (int)uVar49) {
                  return -0x13;
                }
                *local_1fe0 = uVar47 + 4;
                local_1fe0[1] = 0;
                local_1fe0 = local_1fe0 + 3;
                uVar49 = uVar49 + 1;
              }
            }
          }
        }
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
        if (uVar48 == 0x70) {
          pcVar43 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8
                                      );
          if (iVar23 == 0) goto LAB_0010de18;
          uVar48 = FUN_0011e984(uVar50,pcVar46 + 3,bVar21);
        }
        else {
          pcVar43 = pcVar46 + 0x21;
          if (iVar23 == 0) {
LAB_0010de18:
            uVar48 = 0;
          }
          else if (uVar50 < 0x100) {
            uVar48 = (int)(uint)(byte)pcVar46[(ulong)(uVar50 >> 3) + 1] >> (uVar50 & 7) & 1;
          }
          else {
            uVar48 = (uint)(uVar48 == 0x6f);
          }
        }
        uVar39 = (int)pcVar43 - iVar16;
        switch(*pcVar43) {
        case 'b':
        case 'c':
        case 'j':
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar39 + 1;
          puVar37[1] = 0;
          if (uVar48 == 0) {
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
          else {
            if (*pcVar43 != 'j') {
              puVar37 = puVar37 + 3;
              uVar24 = uVar24 + 1;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
          break;
        case 'd':
        case 'e':
        case 'k':
          uVar33 = puVar30[1];
          if ((int)uVar33 < 1) {
            if (uVar48 != 0) goto LAB_0010dea0;
          }
          else {
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar39 + 1;
            puVar37[1] = 0;
            if (uVar48 == 0) {
              puVar37 = puVar37 + 3;
              uVar24 = uVar24 + 1;
            }
            else {
              if (*pcVar43 != 'k') {
                puVar37 = puVar37 + 3;
                uVar24 = uVar24 + 1;
              }
LAB_0010dea0:
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47;
              local_1fe0[1] = uVar33 + 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
          break;
        case 'f':
        case 'g':
        case 'l':
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar39 + 1;
          puVar37[1] = 0;
          if (uVar48 == 0) {
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
          else {
            if (*pcVar43 != 'l') {
              puVar37 = puVar37 + 3;
              uVar24 = uVar24 + 1;
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar39 + 1;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
          break;
        case 'h':
        case 'i':
        case 'm':
          uVar32 = puVar30[1];
          uVar33 = uVar24;
          if ((int)((uint)(*(ushort *)(pcVar43 + 1) >> 8) |
                   (*(ushort *)(pcVar43 + 1) & 0xff00ff) << 8) <= (int)uVar32) {
            uVar33 = uVar24 + 1;
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            *puVar37 = uVar39 + 5;
            puVar37[1] = 0;
            puVar37 = puVar37 + 3;
          }
          uVar24 = uVar33;
          if (uVar48 != 0) {
            uVar48 = (uint)(*(ushort *)(pcVar43 + 3) >> 8) |
                     (*(ushort *)(pcVar43 + 3) & 0xff00ff) << 8;
            if ((*pcVar43 == 'm') &&
               ((int)((uint)(*(ushort *)(pcVar43 + 1) >> 8) |
                     (*(ushort *)(pcVar43 + 1) & 0xff00ff) << 8) <= (int)uVar32)) {
              uVar33 = uVar33 - 1;
              puVar37 = puVar37 + -3;
            }
            uVar24 = uVar33;
            if (((int)(uVar32 + 1) < (int)uVar48) || (uVar48 == 0)) {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar47;
              local_1fe0[1] = uVar32 + 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = uVar39 + 5;
              local_1fe0[1] = 0;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
          }
          break;
        default:
          if (uVar48 != 0) {
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = uVar39;
            local_1fe0[1] = 0;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
        }
        break;
      case 0x76:
        lVar42 = lVar27 + (ulong)(ushort)(*(ushort *)(pcVar46 + 1) >> 8 |
                                         *(ushort *)(pcVar46 + 1) << 8);
        if (*param_1 == lVar42) {
          local_1f50 = 0;
        }
        else {
          local_1f50 = (uint)(*(ushort *)(lVar42 + 3) >> 8) |
                       (*(ushort *)(lVar42 + 3) & 0xff00ff) << 8;
        }
        local_1f58 = param_1[9];
        for (plVar40 = (long *)local_1f58; plVar40 != (long *)0x0; plVar40 = (long *)*plVar40) {
          if ((*(uint *)(plVar40 + 1) == local_1f50) && ((byte *)plVar40[2] == pbVar51)) {
            return -0x1a;
          }
        }
        param_1[9] = (long)&local_1f58;
        local_1f48 = pbVar51;
        iVar25 = FUN_00109f10(param_1,lVar42,pbVar51,iVar45 - iVar15,local_1f40,1000,&local_fa0,1000
                              ,param_9);
        param_1[9] = local_1f58;
        if (iVar25 == 0) {
          return -0x14;
        }
        if (iVar25 < 1) {
LAB_0010e730:
          if (iVar25 != -1) {
            return iVar25;
          }
        }
        else {
          iVar25 = (iVar25 + -1) * 2;
          lVar42 = (long)iVar25;
          do {
            iVar45 = local_1f40[(long)(iVar25 + 1) + (lVar42 - iVar25)];
            iVar26 = local_1f40[lVar42];
            iVar35 = iVar45 - iVar26;
            if (uVar2 != 0) {
              for (pbVar41 = pbVar3 + iVar26; pbVar41 < pbVar3 + iVar45; pbVar41 = pbVar41 + 1) {
                iVar35 = iVar35 - (uint)((*pbVar41 & 0xc0) == 0x80);
              }
            }
            if (iVar35 < 1) {
              if ((int)uVar12 <= (int)uVar24) {
                return -0x13;
              }
              *puVar37 = uVar47 + 3;
              puVar37[1] = 0;
              puVar37 = puVar37 + 3;
              uVar24 = uVar24 + 1;
            }
            else {
              if ((int)uVar12 <= (int)uVar49) {
                return -0x13;
              }
              *local_1fe0 = -uVar47 - 3;
              local_1fe0[1] = 0;
              local_1fe0[2] = iVar35 - 1;
              local_1fe0 = local_1fe0 + 3;
              uVar49 = uVar49 + 1;
            }
            lVar42 = lVar42 + -2;
          } while (-1 < (int)lVar42);
        }
        break;
      case 0x77:
        if (pcre_callout != (code *)0x0) {
          local_fa0 = 1;
          local_f9c = (uint)(byte)pcVar46[1];
          local_f88 = (int)pbVar4 - iVar15;
          local_f84 = iVar26 - iVar15;
          local_f80 = iVar45 - iVar15;
          local_f68 = (uint)(*(ushort *)(pcVar46 + 2) >> 8) |
                      (*(ushort *)(pcVar46 + 2) & 0xff00ff) << 8;
          local_f64 = (uint)(*(ushort *)(pcVar46 + 4) >> 8) |
                      (*(ushort *)(pcVar46 + 4) & 0xff00ff) << 8;
          local_f7c = 0xffffffff00000001;
          local_f70 = param_1[8];
          local_f60 = 0;
          local_f98 = param_5;
          local_f90 = pbVar3;
          iVar25 = (*pcre_callout)(&local_fa0);
          if (iVar25 < 0) {
            return iVar25;
          }
          if (iVar25 != 0) break;
        }
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 6;
        puVar37[1] = 0;
        puVar37 = puVar37 + 3;
        uVar24 = uVar24 + 1;
        break;
      case 0x78:
        do {
          pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8
                                      );
        } while (*pcVar46 == 'w');
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = (int)pcVar46 - iVar16;
        puVar37[1] = 0;
        puVar37 = puVar37 + 3;
        uVar24 = uVar24 + 1;
        break;
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
        if (local_1f78 == pcVar46) {
          if (pbVar51 <= local_1f80) {
            if ((*(uint *)((long)param_1 + 0x2c) >> 10 & 1) != 0) break;
            if ((*(uint *)((long)param_1 + 0x2c) >> 0x1c & 1) != 0) {
              if (local_1f80 <= pbVar3 + (int)param_1[5]) break;
            }
          }
          if (local_1f68 == -1) {
            if (1 < (int)param_6) {
              local_1f68 = 1;
              goto LAB_0010a9dc;
            }
LAB_0010aa54:
            local_1f68 = 0;
            uVar47 = param_6 - 2;
          }
          else {
            if ((local_1f68 == 0) || (local_1f68 = local_1f68 + 1, (int)param_6 < local_1f68 * 2))
            goto LAB_0010aa54;
LAB_0010a9dc:
            uVar47 = (local_1f68 + -1) * 2;
          }
          if (0 < (int)uVar47) {
            memmove(param_5 + 2,param_5,
                    -(ulong)(uVar47 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar47 << 2);
          }
          if (1 < (int)param_6) {
            *param_5 = iVar26 - iVar15;
            param_5[1] = iVar45 - iVar15;
          }
          if ((*(uint *)((long)param_1 + 0x2c) >> 0x10 & 1) != 0) {
            return local_1f68;
          }
        }
        else {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47 + 3;
          puVar37[1] = 0;
          if (uVar48 == 0x78) {
            puVar37 = puVar37 + 3;
            uVar24 = uVar24 + 1;
          }
          else {
            if ((int)uVar12 <= (int)(uVar24 + 1)) {
              return -0x13;
            }
            puVar37[3] = uVar47 - ((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                                  (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8);
            puVar37[4] = 0;
            puVar37 = puVar37 + 6;
            uVar24 = uVar24 + 2;
          }
        }
        break;
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
        for (pcVar43 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 |
                                         *(ushort *)(pcVar46 + 1) << 8); *pcVar43 == 'w';
            pcVar43 = pcVar43 + (ushort)(*(ushort *)(pcVar43 + 1) >> 8 |
                                        *(ushort *)(pcVar43 + 1) << 8)) {
        }
        iVar25 = FUN_00109f10(param_1,pcVar46,pbVar51,iVar45 - iVar15,local_1f40,2,&local_fa0,1000,
                              param_9);
        if (iVar25 == -0x10) {
          return -0x10;
        }
        if ((uint)((uVar48 & 0xfffffffd) == 0x7d) != -(iVar25 >> 0x1f)) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = ((int)pcVar43 + 3) - iVar16;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          uVar24 = uVar24 + 1;
        }
        break;
      case 0x82:
      case 0x83:
        iVar25 = FUN_00109f10(param_1,pcVar46,pbVar51,iVar45 - iVar15,local_1f40,2,&local_fa0,1000,
                              param_9);
        if (iVar25 < 0) goto LAB_0010e730;
        iVar25 = local_1f40[1] - local_1f40[0];
        do {
          pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8
                                      );
        } while (*pcVar46 == 'w');
        iVar45 = (int)pcVar46 - iVar16;
        uVar47 = iVar45 + 3;
        if ((byte)(*pcVar46 + 0x87U) < 2) {
          uVar48 = iVar45 - ((uint)(*(ushort *)(pcVar46 + 1) >> 8) |
                            (*(ushort *)(pcVar46 + 1) & 0xff00ff) << 8);
        }
        else {
          uVar48 = 0xffffffff;
        }
        if (iVar25 == 0) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = uVar47;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          uVar24 = uVar24 + 1;
        }
        else if ((local_1fbc + 1 < (int)uVar24) || (uVar49 != 0)) {
          if (uVar2 != 0) {
            for (pbVar41 = pbVar3 + local_1f40[0]; pbVar41 < pbVar3 + local_1f40[1];
                pbVar41 = pbVar41 + 1) {
              iVar25 = iVar25 - (uint)((*pbVar41 & 0xc0) == 0x80);
            }
          }
          if ((int)uVar12 <= (int)uVar49) {
            return -0x13;
          }
          *local_1fe0 = -uVar47;
          local_1fe0[1] = 0;
          local_1fe0[2] = iVar25 - 1U;
          if ((int)uVar48 < 0) {
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
          else {
            if ((int)uVar12 <= (int)(uVar49 + 1)) {
              return -0x13;
            }
            local_1fe0[5] = iVar25 - 1U;
            local_1fe0[3] = -uVar48;
            local_1fe0[4] = 0;
            local_1fe0 = local_1fe0 + 6;
            uVar49 = uVar49 + 2;
          }
        }
        else {
          pbVar51 = pbVar51 + iVar25;
          if ((int)uVar12 < 1) {
            return -0x13;
          }
          *local_1fe0 = uVar47;
          local_1fe0[1] = 0;
          local_1fe0 = local_1fe0 + 3;
          if ((int)uVar48 < 0) {
            iVar23 = 0;
            uVar49 = 1;
          }
          else {
            iVar23 = 0;
            *local_1fa0 = uVar48;
            local_1fa0[1] = 0;
            local_1fbc = -1;
            puVar37 = local_1fa0 + 3;
            uVar24 = 1;
            uVar49 = 1;
          }
        }
        break;
      case 0x84:
      case 0x89:
        do {
          uVar47 = uVar24 + 1;
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = ((int)pcVar46 - iVar16) + 3;
          puVar37[1] = 0;
          puVar37 = puVar37 + 3;
          pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8
                                      );
          uVar24 = uVar47;
        } while (*pcVar46 == 'w');
        break;
      case 0x85:
      case 0x87:
      case 0x8a:
      case 0x8c:
      case 0x95:
        if (uVar48 == 0x94) {
          pcVar46 = pcVar46 + 1;
        }
        iVar25 = 0;
        pbVar41 = pbVar51;
        while (iVar26 = FUN_00109f10(param_1,pcVar46,pbVar41,
                                     (long)pbVar51 - (long)pbVar3 & 0xffffffff,local_1f40,2,
                                     &local_fa0,1000,param_9), -1 < iVar26) {
          if (local_1f40[1] - local_1f40[0] == 0) goto LAB_0010e4d0;
          pbVar41 = pbVar41 + (local_1f40[1] - local_1f40[0]);
          iVar25 = iVar25 + 1;
        }
        if (iVar26 != -1) {
          return iVar26;
        }
LAB_0010e4d0:
        if (0 < iVar25 || uVar48 == 0x94) {
          do {
            pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 |
                                        *(ushort *)(pcVar46 + 1) << 8);
          } while (*pcVar46 == 'w');
          uVar47 = ((int)pcVar46 - iVar16) + 3;
          if ((local_1fbc + 1 < (int)uVar24) || (uVar49 != 0)) {
            iVar45 = (int)pbVar41 - iVar45;
            if (uVar2 != 0) {
              for (pbVar38 = pbVar51; pbVar38 < pbVar41; pbVar38 = pbVar38 + 1) {
                iVar45 = iVar45 - (uint)((*pbVar38 & 0xc0) == 0x80);
              }
            }
            if ((int)uVar12 <= (int)uVar49) {
              return -0x13;
            }
            *local_1fe0 = -uVar47;
            local_1fe0[1] = 0;
            local_1fe0[2] = iVar45 - 1;
            local_1fe0 = local_1fe0 + 3;
            uVar49 = uVar49 + 1;
          }
          else {
            if ((int)uVar12 < 1) {
              return -0x13;
            }
            *local_1fe0 = uVar47;
            local_1fe0[1] = 0;
            iVar23 = 0;
            local_1fe0 = local_1fe0 + 3;
            pbVar51 = pbVar41;
            uVar49 = 1;
          }
        }
        break;
      case 0x86:
      case 0x8b:
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 5;
        puVar37[1] = 0;
        pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8);
        puVar30 = puVar37;
        while( true ) {
          uVar24 = uVar24 + 1;
          puVar37 = puVar30 + 3;
          if (*pcVar46 != 'w') break;
          if (uVar24 == uVar12) {
            return -0x13;
          }
          *puVar37 = ((int)pcVar46 - iVar16) + 3;
          puVar30[4] = 0;
          pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 | *(ushort *)(pcVar46 + 1) << 8
                                      );
          puVar30 = puVar37;
        }
        break;
      case 0x88:
      case 0x8d:
        uVar10 = *(ushort *)(pcVar46 + 1);
        if (pcVar46[3] == 'v') {
          if (pcre_callout != (code *)0x0) {
            local_fa0 = 1;
            local_f9c = (uint)(byte)pcVar46[4];
            local_f88 = (int)pbVar4 - iVar15;
            local_f84 = iVar26 - iVar15;
            local_f80 = iVar45 - iVar15;
            local_f68 = (uint)(*(ushort *)(pcVar46 + 5) >> 8) |
                        (*(ushort *)(pcVar46 + 5) & 0xff00ff) << 8;
            local_f64 = (uint)(*(ushort *)(pcVar46 + 7) >> 8) |
                        (*(ushort *)(pcVar46 + 7) & 0xff00ff) << 8;
            local_f7c = 0xffffffff00000001;
            local_f70 = param_1[8];
            local_f60 = 0;
            local_f98 = param_5;
            local_f90 = pbVar3;
            iVar25 = (*pcre_callout)(&local_fa0);
            if (iVar25 < 0) {
              return iVar25;
            }
            if (iVar25 != 0) break;
          }
          pcVar46 = pcVar46 + 6;
        }
        bVar6 = pcVar46[3];
        if (bVar6 == 0x90 || (bVar6 == 0x8d || bVar6 == 0x8e)) {
          return -0x11;
        }
        if (bVar6 == 0x91 || bVar6 == 0x9d) {
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
LAB_0010e0f4:
          uVar47 = uVar47 + ((uint)(uVar10 >> 8) | (uVar10 & 0xff00ff) << 8) + 3;
LAB_0010e1e4:
          *puVar37 = uVar47;
        }
        else {
          uVar11 = *(ushort *)(pcVar46 + 4) >> 8 | *(ushort *)(pcVar46 + 4) << 8;
          if (bVar6 == 0x8f) {
            if (uVar11 != 0xffff) {
              return -0x11;
            }
            if (param_1[9] == 0) goto LAB_0010e2a8;
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            uVar47 = uVar47 + 6;
            goto LAB_0010e1e4;
          }
          for (pcVar43 = pcVar46 + 3 + uVar11; *pcVar43 == 'w';
              pcVar43 = pcVar43 + (ushort)(*(ushort *)(pcVar43 + 1) >> 8 |
                                          *(ushort *)(pcVar43 + 1) << 8)) {
          }
          iVar25 = FUN_00109f10(param_1,pcVar46 + 3,pbVar51,iVar45 - iVar15,local_1f40,1000,
                                &local_fa0,1000,param_9);
          if (iVar25 == -0x10) {
            return -0x10;
          }
          if ((uint)((bVar6 & 0xfd) == 0x7d) == -(iVar25 >> 0x1f)) {
LAB_0010e2a8:
            if ((int)uVar12 <= (int)uVar24) {
              return -0x13;
            }
            goto LAB_0010e0f4;
          }
          if ((int)uVar12 <= (int)uVar24) {
            return -0x13;
          }
          *puVar37 = ((int)pcVar43 + 3) - iVar16;
        }
        puVar37[1] = 0;
        puVar37 = puVar37 + 3;
        uVar24 = uVar24 + 1;
        break;
      case 0x93:
      case 0x94:
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = uVar47 + 1;
        puVar37[1] = 0;
        for (pcVar46 = pcVar46 + (ulong)((uint)(*(ushort *)(pcVar46 + 2) >> 8) |
                                        (*(ushort *)(pcVar46 + 2) & 0xff00ff) << 8) + 1;
            *pcVar46 == 'w';
            pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 |
                                        *(ushort *)(pcVar46 + 1) << 8)) {
        }
        if ((int)uVar12 <= (int)(uVar24 + 1)) {
          return -0x13;
        }
        puVar37[3] = ((int)pcVar46 - iVar16) + 3;
        puVar37[4] = 0;
        puVar37 = puVar37 + 6;
        uVar24 = uVar24 + 2;
        break;
      case 0x9e:
        local_1ff0 = local_1ff0 + 1;
        break;
      case 0xa2:
        for (pcVar46 = pcVar46 + (ulong)((uint)(*(ushort *)(pcVar46 + 2) >> 8) |
                                        (*(ushort *)(pcVar46 + 2) & 0xff00ff) << 8) + 1;
            *pcVar46 == 'w';
            pcVar46 = pcVar46 + (ushort)(*(ushort *)(pcVar46 + 1) >> 8 |
                                        *(ushort *)(pcVar46 + 1) << 8)) {
        }
        if ((int)uVar12 <= (int)uVar24) {
          return -0x13;
        }
        *puVar37 = ((int)pcVar46 - iVar16) + 3;
        puVar37[1] = 0;
        puVar37 = puVar37 + 3;
        uVar24 = uVar24 + 1;
        break;
      case 0xa3:
      case 0xa4:
        break;
      }
switchD_0010a6a8_caseD_a3:
    }
    if (uVar49 == 0) {
      if (param_9 != 1) {
        bVar14 = false;
      }
      if (!bVar14) {
        return local_1f68;
      }
      if (param_7[1] == local_1ff0) {
        return local_1f68;
      }
      if ((*(uint *)((long)param_1 + 0x2c) >> 0x1b & 1) == 0) {
        if ((*(uint *)((long)param_1 + 0x2c) >> 0xf & 1) == 0) {
          return local_1f68;
        }
        if (local_1f68 != -1) {
          return local_1f68;
        }
      }
      if (bVar18) {
        local_1f68 = -0xc;
      }
      else {
        if (pbVar51 < pbVar4) {
          return local_1f68;
        }
        if ((byte *)param_1[3] < pbVar51) {
          local_1f68 = -0xc;
        }
      }
      return local_1f68;
    }
    pbVar51 = pbVar51 + iVar23;
    local_1fe0 = local_1fa0;
    local_1fa0 = puVar19;
    bVar14 = bVar17;
  } while( true );
}

