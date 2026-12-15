// 功能：功能未能确认；可见对 _mcount、get_ideal_rate 的调用。
// rea decompile_all
// name: hmac_tx_statu
// address: 0x144210
// body: available
// range: 0x144210-0x14435b inclusive
// range: 0x144360-0x144603 inclusive
// range: 0x144608-0x144673 inclusive
// range: 0x144678-0x1446c3 inclusive
// range: 0x1446c8-0x144713 inclusive
// range: 0x144718-0x1447bb inclusive
// range: 0x1447c0-0x1447fb inclusive
// range: 0x144800-0x1449b3 inclusive
// range: 0x1449b8-0x1449db inclusive
// range: 0x1449e0-0x144a9b inclusive
// range: 0x144aa0-0x144ab3 inclusive
// range: 0x144ab8-0x144cb3 inclusive
// range: 0x144cb8-0x144d63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hmac_tx_statu(undefined8 param_1,long param_2,long param_3)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  ushort *puVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  char *pcVar25;
  long lVar26;
  byte *pbVar27;
  int *piVar28;
  uint uVar29;
  uint local_44;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_4;
  
  _mcount();
  puVar21 = *(ushort **)(param_2 + 0x28);
  *(undefined1 *)(param_3 + 0x3b4) = 0;
  *(undefined2 *)(param_3 + 0x390) = 0;
  *(undefined1 *)(param_3 + 0x365) = *(undefined1 *)(param_3 + 0x358);
  puVar15 = puVar21;
  do {
    if (puVar15[0x24] != 0) {
      uVar14 = (uint)puVar15[0x24] + *(int *)(param_3 + 0x3f8);
      *(uint *)(param_3 + 0x3f8) = uVar14;
      *(uint *)(param_3 + 0x3fc) = *(int *)(param_3 + 0x3fc) + (uint)*puVar15;
      if (0xfffeffff < uVar14) {
        *(undefined4 *)(param_3 + 0x3f8) = 0;
        *(undefined4 *)(param_3 + 0x3fc) = 0;
      }
      *(uint *)(param_3 + 0x3e4) =
           *(int *)(param_3 + 0x3e4) + ((uint)puVar15[0x24] - (uint)*puVar15);
    }
    puVar15 = puVar15 + 1;
  } while (puVar15 != puVar21 + 0x24);
  if ((**(char **)(param_2 + 0x10) != '\0') && (*(char *)(param_3 + 0x3c2) != '\0')) {
    *(undefined1 *)(param_3 + 0x3c0) = 1;
  }
  if ((**(char **)(param_2 + 0x18) != '\0') && (*(char *)(param_3 + 0x3c1) != '\0')) {
    *(undefined1 *)(param_3 + 0x3c0) = 0;
  }
  uVar14 = *(uint *)(param_3 + 0x3bc);
  uVar16 = uVar14 >> 0xf & 1;
  if (((uVar14 >> 5 & 1) != 0) && (uVar16 = uVar14 >> 4 & 1, (uVar14 >> 0xc & 1) != 0)) {
    uVar16 = uVar14 >> 0xf & 1;
  }
  pbVar27 = (byte *)(param_3 + 0x1ec);
  piVar28 = (int *)(param_3 + 0xa0);
  puVar15 = (ushort *)(param_3 + 0x10);
  uVar6 = 1;
  local_2c = 0;
  uVar14 = 0;
  local_44 = 0;
  uVar29 = 0xfffffff1;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  lVar26 = 0;
  do {
    if (puVar21[0x24] == 0) {
      if (*pbVar27 != 0) {
        uVar11 = get_ideal_rate(uVar14,uVar16,param_3);
        bVar10 = pbVar27[0xd8] + 1;
        uVar23 = (long)(int)((uint)*pbVar27 * 100) * 0x51eb851f;
        uVar22 = (uint)(uVar23 >> 0x25) & 0xff;
        *pbVar27 = (byte)(uVar23 >> 0x25);
        if (200 < bVar10) {
          bVar10 = 200;
        }
        pbVar27[0xd8] = bVar10;
        goto LAB_001443ac;
      }
    }
    else {
      uVar11 = get_ideal_rate(uVar14,uVar16,param_3);
      uVar22 = 0;
LAB_001443ac:
      uVar12 = (uint)uVar11;
      uVar2 = puVar21[0x24];
      puVar15[0x24] = uVar2;
      uVar4 = puVar21[0x24] - *puVar21;
      *puVar15 = uVar4;
      *(ushort *)(param_3 + 0x390) = uVar4 + *(short *)(param_3 + 0x390);
      uVar3 = puVar21[0x24];
      if ((uint)*puVar21 <= (uint)uVar3 && uVar3 != 0) {
        uVar22 = (uint)uVar3;
        uVar24 = 0;
        if (uVar22 != 0) {
          uVar24 = (int)((uVar22 - *puVar21) * 0xff) / (int)uVar22;
        }
        iVar18 = (uint)(*piVar28 << 2) / 5 + (uint)uVar4;
        uVar22 = uVar24 & 0xff;
        *piVar28 = iVar18;
        if (0x28 < (uVar24 & 0xff)) {
          uVar6 = 0;
        }
        uVar24 = (uint)(piVar28[0x24] << 2) / 5 + (uint)uVar2;
        piVar28[0x24] = uVar24;
        bVar10 = 0;
        if (uVar24 != 0) {
          bVar10 = (byte)((uint)(iVar18 * 0xff) / uVar24);
        }
        pbVar27[0x24] = bVar10;
      }
      bVar10 = *pbVar27;
      uVar24 = (uint)uVar2;
      if (bVar10 == 0) {
        *pbVar27 = (byte)uVar22;
      }
      else if (uVar24 < 0x65) {
        *pbVar27 = (byte)(bVar10 + uVar22 >> 1);
      }
      else {
        *pbVar27 = (byte)((int)(uVar22 * 3 + (uint)bVar10) >> 2);
      }
      if (*(char *)(param_3 + 0x3c0) == '\0') {
        if ((uint)*(byte *)(param_3 + 0x368) == (int)(char)RateIndexMapFromDescrToPhy[lVar26])
        goto LAB_0014463c;
LAB_00144480:
        bVar10 = *pbVar27;
        uVar19 = (uint)bVar10;
        if ((5 < pbVar27[0xd8]) && (bVar10 != 0)) {
          pbVar27[0xd8] = 0;
          uVar19 = bVar10 + uVar22 >> 1;
          *pbVar27 = (byte)uVar19;
        }
      }
      else {
        if ((uint)*(byte *)(param_3 + 0x368) != (int)(char)(&RateIndexMapFromDescrToPhyVht)[lVar26])
        goto LAB_00144480;
LAB_0014463c:
        if (*(char *)(param_3 + 0x369) == '\0') goto LAB_00144480;
        uVar19 = *pbVar27 + uVar22 >> 1;
        *pbVar27 = (byte)uVar19;
      }
      uVar2 = 0;
      if (puVar21[0x24] != 0) {
        pbVar27[0xd8] = 0;
        uVar2 = puVar21[0x24];
      }
      if (*puVar21 == uVar2) {
        if (uVar2 < 0xb) {
          uVar19 = uVar19 + uVar22 >> 1;
          *pbVar27 = (byte)uVar19;
        }
        else {
          uVar22 = uVar19 * 3 + uVar22 * 5 >> 3;
          uVar19 = uVar22 & 0xff;
          *pbVar27 = (byte)uVar22;
        }
      }
      if (uVar24 != 0) {
        bVar10 = pbVar27[0x24];
        uVar22 = piVar28[0x24];
        uVar17 = (uint)bVar10;
        if (bVar10 < 0x9a) {
          if (uVar22 < uVar24 << 2) {
            uVar22 = uVar19 * 3 + uVar17 >> 2;
            uVar19 = uVar22 & 0xff;
            *pbVar27 = (byte)uVar22;
          }
          else {
            uVar22 = uVar19 * 5 + (uint)bVar10 * 3 >> 3;
            uVar19 = uVar22 & 0xff;
            *pbVar27 = (byte)uVar22;
          }
        }
        else if (uVar22 < uVar24 << 2) {
          uVar22 = uVar19 * 7 + (uint)bVar10 >> 3;
          uVar19 = uVar22 & 0xff;
          *pbVar27 = (byte)uVar22;
        }
        else if (uVar22 < uVar24 << 3) {
          uVar22 = uVar19 * 3 + uVar17 >> 2;
          uVar19 = uVar22 & 0xff;
          *pbVar27 = (byte)uVar22;
        }
        else {
          uVar22 = uVar19 * 5 + uVar17 * 3 >> 3;
          uVar19 = uVar22 & 0xff;
          *pbVar27 = (byte)uVar22;
        }
      }
      uVar22 = *(uint *)(param_3 + 0x3bc);
      if ((uVar22 >> 5 & 1) == 0) {
LAB_0014450c:
        if ((uVar14 == 0xe) && ((uVar22 >> 0xe & 1) != 0)) {
          uVar12 = uVar12 >> 1;
        }
      }
      else {
        if ((int)uVar14 < 0x17) {
          if ((uVar22 >> 0xc & 1) != 0) {
            uVar12 = uVar12 * 3 >> 2;
          }
          goto LAB_0014450c;
        }
        if ((int)uVar14 < 0x18) goto LAB_0014450c;
        uVar12 = (uint)(uVar11 >> 1);
      }
      uVar22 = (int)(((uVar19 * 0x14) / 100 + 100) * uVar19 * uVar12) / 100;
      piVar28[0x65] = uVar22;
      if (local_14 <= uVar19) {
        local_2c = uVar14 & 0xff;
        local_14 = uVar19;
      }
      uVar11 = puVar21[0x24];
      if (uVar22 < local_24) {
LAB_00144588:
        if ((local_20 <= uVar22) && (pbVar27[0xd8] < 7)) {
          pcVar25 = *(char **)(param_2 + 0x18);
LAB_001445a4:
          if ((*pcVar25 == '\0') || (*(char *)(param_3 + 0x3c1) == '\0')) {
            if (**(char **)(param_2 + 0x10) == '\0') {
              if ((*(char *)(*(long *)(param_2 + 8) + 2) == '\0') ||
                 (uVar29 < 8 || 0x20 < (int)uVar14)) goto LAB_00144770;
            }
            else if (uVar14 - 2 < 10 || 0x20 < (int)uVar14) {
LAB_00144770:
              local_44 = uVar14 & 0xff;
              local_20 = uVar22;
            }
          }
          else if (0x11 < uVar29) goto LAB_00144770;
        }
        if (uVar11 == 0) {
LAB_001445c0:
          if (local_28 != uVar14) goto LAB_00144368;
        }
      }
      else {
        bVar1 = (int)uVar14 < 0x21;
        bVar7 = uVar11 == 0;
        if (bVar1 && bVar7) {
          uVar11 = 0;
          goto LAB_00144588;
        }
        pcVar25 = *(char **)(param_2 + 0x18);
        if ((*pcVar25 != '\0') && (*(char *)(param_3 + 0x3c1) != '\0')) {
          if (!bVar7 && 0x11 < uVar29) {
LAB_001446ec:
            local_28 = uVar14 & 0xff;
            local_24 = uVar22;
          }
          goto LAB_00144588;
        }
        if (**(char **)(param_2 + 0x10) != '\0') {
          if (!bVar7 && (!bVar1 || uVar14 - 2 < 10)) goto LAB_001446ec;
          goto LAB_00144588;
        }
        if (*(char *)(*(long *)(param_2 + 8) + 2) != '\0') {
          if (!bVar7 && (!bVar1 || uVar29 < 8)) goto LAB_001446ec;
          goto LAB_00144588;
        }
        if (uVar11 == 0) {
          if ((local_20 <= uVar22) && (pbVar27[0xd8] < 7)) goto LAB_001445a4;
          goto LAB_001445c0;
        }
        local_28 = uVar14 & 0xff;
        if ((local_20 <= uVar22) && (pbVar27[0xd8] < 7)) {
          local_24 = uVar22;
          goto LAB_001445a4;
        }
        local_24 = uVar22;
      }
      local_18 = local_18 + piVar28[0x24];
      local_1c = local_1c + ((uVar19 * uVar12) / 10) * piVar28[0x24];
    }
LAB_00144368:
    uVar14 = uVar14 + 1;
    lVar26 = lVar26 + 1;
    puVar21 = puVar21 + 1;
    pbVar27 = pbVar27 + 1;
    piVar28 = piVar28 + 1;
    puVar15 = puVar15 + 1;
    uVar29 = uVar29 + 1;
  } while (uVar14 != 0x24);
  *(undefined1 *)(param_3 + 0x3b4) = uVar6;
  if (local_24 == 0) {
    bVar10 = *(byte *)(param_3 + 0x358);
    cVar9 = *(char *)(param_3 + 0x3c0);
  }
  else {
    cVar9 = *(char *)(param_3 + 0x3c0);
    if (cVar9 == '\0') {
      bVar10 = RateIndexMapFromDescrToPhy[(int)(char)local_28];
    }
    else {
      bVar10 = (&RateIndexMapFromDescrToPhyVht)[(int)(char)local_28];
    }
    *(byte *)(param_3 + 0x358) = bVar10;
  }
  if (local_20 != 0) {
    if (cVar9 == '\0') {
      *(undefined1 *)(param_3 + 0x364) = RateIndexMapFromDescrToPhy[(int)(char)local_44];
    }
    else {
      *(undefined1 *)(param_3 + 0x364) = (&RateIndexMapFromDescrToPhyVht)[(int)(char)local_44];
    }
  }
  if (cVar9 == '\0') {
    bVar8 = RateIndexMapFromDescrToPhy[(int)(char)local_2c];
  }
  else {
    bVar8 = (&RateIndexMapFromDescrToPhyVht)[(int)(char)local_2c];
  }
  *(undefined1 *)(param_3 + 0x369) = 0;
  *(byte *)(param_3 + 0x359) = bVar8;
  *(undefined1 *)(param_3 + 0x368) = 0;
  if (bVar10 < bVar8) {
    *(byte *)(param_3 + 0x359) = bVar10;
  }
  bVar10 = *(char *)(param_3 + 0x3b5) + 1;
  *(byte *)(param_3 + 0x3b5) = bVar10;
  if (4 < bVar10) {
    wsm_rateid_to_rate_group((char)local_28,&local_4,param_3);
    if ((**(char **)(param_2 + 0x18) == '\0') || (*(char *)(param_3 + 0x3c1) == '\0')) {
      if ((**(char **)(param_2 + 0x10) == '\0') || (*(char *)(param_3 + 0x3c2) == '\0')) {
        if ((*(char *)(*(long *)(param_2 + 8) + 2) != '\0') &&
           (((local_4 & 0xfffffffd) != 0 || (*(char *)(param_3 + 0x3b4) != '\0'))))
        goto LAB_00144b28;
      }
      else if (local_4 != 5 && local_4 != 0) {
LAB_00144b28:
        *(undefined1 *)(param_3 + 0x3b7) = 1;
      }
    }
    else if (local_4 != 3 && local_4 != 0) goto LAB_00144b28;
    *(undefined1 *)(param_3 + 0x3b5) = 0;
  }
  lVar26 = *(long *)(param_2 + 0x28);
  uVar2 = *(ushort *)(lVar26 + 0x92);
  g_ch_idle_ratio = *(ushort *)(lVar26 + 0x90);
  uVar3 = *(ushort *)(lVar26 + 0x94);
  uVar11 = uVar2 & 0x7fff;
  DAT_002d0f88 = g_ch_idle_ratio;
  *(ushort *)(param_3 + 0x38c) = uVar11;
  *(byte *)(param_3 + 0x35e) = (byte)(uVar2 >> 0xf);
  if (*(char *)(param_3 + 0x370) == '\0') {
    *(ushort *)(param_3 + 0x38a) = g_ch_idle_ratio;
    *(ushort *)(param_3 + 0x38e) = uVar3;
    g_ch_idle_ratio = uVar3;
  }
  else {
    *(ushort *)(param_3 + 0x38e) = g_ch_idle_ratio;
    *(ushort *)(param_3 + 0x38a) = uVar11;
    *(ushort *)(param_3 + 0x360) = uVar3;
  }
  iVar18 = *(int *)(param_3 + 900);
  if (iVar18 == 0) {
    iVar13 = *(int *)(param_3 + 0x374);
  }
  else {
    iVar13 = 0;
    if (iVar18 != 0) {
      iVar13 = *(int *)(param_3 + 0x380) / iVar18;
    }
    *(int *)(param_3 + 0x374) = iVar13;
  }
  *(int *)(param_3 + 0x380) = iVar13;
  *(undefined4 *)(param_3 + 900) = 1;
  *(undefined4 *)(param_3 + 0x378) = 0xffffff80;
  *(undefined4 *)(param_3 + 0x37c) = 0x7f;
  if (*(byte *)(param_3 + 0x358) < 0xe) {
    iVar18 = 1;
    lVar26 = *(long *)(param_3 + 0x3f0) - _jiffies;
  }
  else {
    uVar14 = *(uint *)(param_3 + 0x3bc);
    iVar18 = (uVar14 >> 5 & 1) + 1;
    if (((uVar14 ^ 0xffffffff) & 0x2020) == 0) {
      if ((uVar14 & 0x1000) != 0) {
        iVar18 = 1;
      }
      lVar20 = *(long *)(param_3 + 0x398);
      uVar11 = *(short *)(param_3 + 0x392) + *(short *)(param_3 + 0x390);
      lVar26 = lVar20 - _jiffies;
      *(ushort *)(param_3 + 0x392) = uVar11;
      if (lVar26 + 500 < 0) {
        if (*(char *)(param_3 + 0x370) == '\0') {
          if (*(short *)(param_3 + 0x38c) == 0) {
            uVar5 = 0;
            if (_jiffies - lVar20 != 0) {
              uVar5 = (undefined2)
                      ((ulong)(long)(int)((uint)uVar11 * 0xfa) / (ulong)(_jiffies - lVar20));
            }
            *(undefined2 *)(param_3 + 0x392) = uVar5;
            cVar9 = bw_select_40m_simple(param_3);
          }
          else {
            uVar5 = 0;
            if (_jiffies - lVar20 != 0) {
              uVar5 = (undefined2)
                      ((ulong)(long)(int)((uint)uVar11 * 0xfa) / (ulong)(_jiffies - lVar20));
            }
            *(undefined2 *)(param_3 + 0x392) = uVar5;
            cVar9 = bw_select_40m(param_3);
            uVar14 = *(uint *)(param_3 + 0x3bc);
          }
        }
        else {
          cVar9 = bw_select_40m_lite(param_3);
          uVar14 = *(uint *)(param_3 + 0x3bc);
        }
        if (cVar9 == '\0') {
          *(uint *)(param_3 + 0x3bc) = uVar14 | 0x1000;
        }
        else {
          if ((uVar14 >> 0xc & 1) != 0) {
            bVar10 = rate_index_to_wsm_rate_mode(*(undefined1 *)(param_3 + 0x358),&local_4);
            if (bVar10 < 2) {
              uVar14 = *(uint *)(param_3 + 0x3bc);
            }
            else {
              uVar14 = *(uint *)(param_3 + 0x3bc);
              *(char *)(param_3 + 0x358) = *(char *)(param_3 + 0x358) + -2;
            }
          }
          *(uint *)(param_3 + 0x3bc) = uVar14 & 0xffffefff;
        }
        lVar26 = _jiffies;
        *(undefined2 *)(param_3 + 0x392) = 0;
        *(long *)(param_3 + 0x398) = lVar26;
      }
    }
    lVar26 = *(long *)(param_3 + 0x3f0) - _jiffies;
  }
  if (-1 < lVar26 + 500) goto LAB_00144960;
  uVar14 = *(int *)(param_3 + 0x3e4) * 12000;
  uVar16 = uVar14 / 2000;
  *(uint *)(param_3 + 1000) = uVar16;
  if (local_18 == 0) {
    uVar14 = *(uint *)(param_3 + 0x3d8);
  }
  else {
    uVar14 = uVar14 / 2000000 & 0xff;
    if (0x1e < uVar14) {
      uVar14 = 0x1e;
    }
    if (DAT_002d0f88 == 0) {
      if (*(int *)(param_3 + 0x3d8) == 0) {
        uVar14 = 0;
        if (local_18 != 0) {
          uVar14 = local_1c / local_18;
        }
        uVar14 = uVar14 * 0xf >> 1 & 0x3fffffff;
        *(uint *)(param_3 + 0x3d8) = uVar14;
        goto LAB_00144a2c;
      }
      uVar29 = 0;
      if (local_18 != 0) {
        uVar29 = local_1c / local_18;
      }
    }
    else {
      DAT_002d0f8a = DAT_002d0f88;
      uVar29 = 0;
      if (local_18 != 0) {
        uVar29 = local_1c / local_18;
      }
    }
    uVar14 = ((DAT_002d0f8a / 10 + 0x50 + uVar14 * 2) * uVar29) / 10;
    *(uint *)(param_3 + 0x3d8) = uVar14;
  }
LAB_00144a2c:
  if (iVar18 == 2) {
    uVar14 = uVar14 * 3 >> 1 & 0x3fffffff;
    *(uint *)(param_3 + 0x3d8) = uVar14;
  }
  if (uVar16 < 0x65) {
    *(uint *)(param_3 + 0x3d8) = (uVar14 * 9 + uVar16) / 10;
  }
  else {
    *(uint *)(param_3 + 0x3d8) = (uVar16 + uVar14 * 4) / 5;
  }
  lVar26 = _jiffies;
  *(undefined4 *)(param_3 + 0x3e4) = 0;
  *(long *)(param_3 + 0x3f0) = lVar26;
LAB_00144960:
  DAT_002d0f8c = DAT_002d0f8c + 1;
  return;
}

