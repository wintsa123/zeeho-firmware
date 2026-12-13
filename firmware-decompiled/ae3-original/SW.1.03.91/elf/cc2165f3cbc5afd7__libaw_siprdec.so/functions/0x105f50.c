// 功能：功能未能确认；检查 param_6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: AudioSIPRra_bitcopy
// address: 0x105f50
// body: available
// range: 0x105f50-0x10613b inclusive
// range: 0x106140-0x10625b inclusive
// range: 0x106260-0x10637b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioSIPRra_bitcopy(byte *param_1,long param_2,long param_3,undefined8 param_4,ulong param_5,
                        ulong param_6,uint param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  long lVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte bVar19;
  byte local_20 [16];
  byte local_10 [16];
  
  uVar15 = (uint)param_6;
  iVar4 = (int)uVar15 >> 3;
  uVar11 = (uint)param_5;
  iVar5 = (int)uVar11 >> 3;
  iVar6 = (int)param_7 >> 3;
  param_7 = param_7 & 7;
  pbVar18 = (byte *)(param_3 + iVar4);
  local_20[8] = 0xff;
  uVar2 = uVar11 & 7;
  local_10[8] = 0xff;
  local_20[0] = 0;
  local_20[1] = 0x80;
  local_20[2] = 0xc0;
  local_20[3] = 0xe0;
  local_20[4] = 0xf0;
  local_20[5] = 0xf8;
  local_20[6] = 0xfc;
  local_20[7] = 0xfe;
  uVar3 = uVar15 & 7;
  local_10[0] = 0;
  local_10[1] = 1;
  local_10[2] = 3;
  local_10[3] = 7;
  local_10[4] = 0xf;
  local_10[5] = 0x1f;
  local_10[6] = 0x3f;
  local_10[7] = 0x7f;
  uVar8 = 8 - uVar2;
  uVar9 = 8 - uVar3;
  pbVar16 = param_1 + iVar5;
  if (iVar6 == 0) {
    uVar3 = ((int)(uint)*(byte *)(param_3 + iVar4) >> uVar3) +
            ((uint)pbVar18[1] << (ulong)(uVar9 & 0x1f)) & 0xff & (uint)local_10[(int)param_7];
    if ((int)param_7 < (int)uVar8) {
      param_1[iVar5] =
           (param_1[iVar5] & local_20[(int)(8 - (uVar2 + param_7))]) +
           (param_1[iVar5] & local_10[(int)uVar2]) + (char)(uVar3 << (ulong)uVar2);
      return;
    }
    bVar14 = local_20[(int)(8 - (param_7 - uVar8))];
    param_1[iVar5] = (param_1[iVar5] & local_10[(int)uVar2]) + (char)(uVar3 << (ulong)uVar2);
    pbVar16[1] = (bVar14 & pbVar16[1]) + (char)((int)uVar3 >> (uVar8 & 0x1f));
    return;
  }
  iVar7 = iVar6 + -1;
  if (((uVar15 | uVar11) & 3) == 0) {
    param_6 = param_6 >> 2;
    if (((uint)param_6 & 1) != ((uint)(param_5 >> 2) & 1)) {
      if ((param_6 & 1) == 0) {
        if (0 < iVar7) {
          bVar14 = param_1[iVar5];
          lVar12 = 0;
          do {
            pbVar16[lVar12] = (bVar14 & 0xf) + pbVar18[lVar12] * '\x10';
            lVar1 = lVar12 + 1;
            bVar14 = pbVar18[lVar12] >> 4;
            pbVar16[lVar12 + 1] = bVar14;
            lVar12 = lVar1;
          } while ((int)lVar1 < iVar7);
          lVar12 = (ulong)(iVar6 - 2) + 1;
          pbVar17 = pbVar16 + lVar12;
          pbVar18 = pbVar18 + lVar12;
          bVar19 = local_10[(int)uVar2];
          goto LAB_00106090;
        }
      }
      else {
        lVar12 = 0;
        if (0 < iVar7) {
          do {
            bVar14 = pbVar18[lVar12];
            pbVar16[lVar12] = bVar14 >> 4;
            pbVar16[lVar12] = (bVar14 >> 4) + pbVar18[lVar12 + 1] * '\x10';
            lVar12 = lVar12 + 1;
          } while ((int)lVar12 < iVar7);
          lVar12 = (ulong)(iVar6 - 2) + 1;
          pbVar18 = pbVar18 + lVar12;
          pbVar17 = pbVar16 + lVar12;
          bVar14 = pbVar16[(ulong)(iVar6 - 2) + 1];
          bVar19 = local_10[(int)uVar2];
          goto LAB_00106090;
        }
      }
      goto LAB_00106308;
    }
    if ((param_6 & 1) == 0) {
      lVar12 = 0;
      if (0 < iVar7) {
        do {
          pbVar16[lVar12] = pbVar18[lVar12];
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar7);
        lVar12 = (ulong)(iVar6 - 2) + 1;
        pbVar17 = pbVar16 + lVar12;
        pbVar18 = pbVar18 + lVar12;
        bVar14 = pbVar16[(ulong)(iVar6 - 2) + 1];
        bVar19 = local_10[(int)uVar2];
        goto LAB_00106090;
      }
      goto LAB_00106308;
    }
    bVar14 = param_1[iVar5];
    param_1[iVar5] = bVar14 & 0xf;
    bVar14 = (bVar14 & 0xf) + (*(byte *)(param_3 + iVar4) & 0xf0);
    param_1[iVar5] = bVar14;
    if (0 < iVar7) {
      lVar12 = (ulong)(iVar6 - 2) + 1;
      pbVar17 = pbVar16 + lVar12;
      pbVar13 = pbVar18;
      do {
        pbVar13 = pbVar13 + 1;
        bVar14 = *pbVar13;
        pbVar16 = pbVar16 + 1;
        *pbVar16 = bVar14;
      } while (pbVar17 != pbVar16);
      pbVar18 = pbVar18 + lVar12;
      bVar19 = local_10[(int)uVar2];
      goto LAB_00106090;
    }
  }
  else {
    if (0 < iVar7) {
      bVar14 = param_1[iVar5];
      lVar12 = (ulong)(iVar6 - 2) + 1;
      pbVar17 = pbVar16 + lVar12;
      bVar19 = local_10[(int)uVar2];
      pbVar13 = pbVar18;
      do {
        bVar10 = bVar14 & bVar19;
        uVar11 = ((int)(uint)*pbVar13 >> uVar3) + ((uint)pbVar13[1] << (ulong)(uVar9 & 0x1f)) & 0xff
        ;
        bVar14 = (byte)((int)uVar11 >> (uVar8 & 0x1f));
        *pbVar16 = bVar10 + (char)(uVar11 << (ulong)uVar2);
        pbVar16 = pbVar16 + 1;
        *pbVar16 = bVar14;
        pbVar13 = pbVar13 + 1;
      } while (pbVar17 != pbVar16);
      pbVar18 = pbVar18 + lVar12;
      goto LAB_00106090;
    }
LAB_00106308:
    bVar14 = param_1[iVar5];
  }
  bVar19 = local_10[(int)uVar2];
  pbVar17 = pbVar16;
LAB_00106090:
  uVar11 = ((int)(uint)*pbVar18 >> uVar3) + ((uint)pbVar18[1] << (ulong)(uVar9 & 0x1f)) & 0xff;
  *pbVar17 = (bVar19 & bVar14) + (char)(uVar11 << (ulong)uVar2);
  bVar14 = (byte)((int)uVar11 >> (uVar8 & 0x1f));
  if ((int)param_7 < (int)uVar8) {
    bVar19 = pbVar17[1];
    pbVar17[1] = bVar14;
    pbVar17[1] = (char)((((int)(uint)pbVar18[1] >> uVar3) +
                         ((uint)pbVar18[2] << (ulong)(uVar9 & 0x1f)) & 0xff &
                        (uint)local_10[(int)param_7]) << (ulong)uVar2) +
                 bVar14 + (local_20[(int)(8 - (uVar2 + param_7))] & bVar19);
    return;
  }
  pbVar17[1] = bVar14;
  uVar3 = ((int)(uint)pbVar18[1] >> uVar3) + ((uint)pbVar18[2] << (ulong)(uVar9 & 0x1f)) & 0xff &
          (uint)local_10[(int)param_7];
  pbVar17[1] = bVar14 + (char)(uVar3 << (ulong)uVar2);
  if (pbVar17 + 2 < param_1 + param_2 && param_1 <= pbVar17 + 2) {
    pbVar17[2] = (local_20[(int)((uVar8 - param_7) + 8)] & pbVar17[2]) +
                 (char)((int)uVar3 >> (uVar8 & 0x1f));
    return;
  }
  return;
}

