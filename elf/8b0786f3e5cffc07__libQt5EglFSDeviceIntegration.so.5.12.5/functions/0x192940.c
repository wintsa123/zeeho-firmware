// 功能：功能未能确认；可见将 6 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00192940
// address: 0x192940
// body: available
// range: 0x192940-0x192d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192940(uint *param_1,long param_2,long param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  ulong uVar17;
  int iVar18;
  undefined1 uVar19;
  
  uVar3 = *param_1;
  if ((char)param_1[4] != '\0') {
    if ((char)param_1[4] != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    uVar17 = (ulong)uVar3;
    if (*(char *)((long)param_1 + 0x11) == '\b') {
      cVar5 = *(char *)(param_3 + 2);
      cVar6 = *(char *)(param_3 + 4);
      cVar7 = *(char *)(param_3 + 6);
      pcVar11 = (char *)(param_2 + *(long *)(param_1 + 2) + -1);
      pcVar1 = pcVar11 + uVar17 * -3;
      puVar15 = (undefined1 *)(param_2 + uVar17 * 4 + -1);
      for (; pcVar1 != pcVar11; pcVar11 = pcVar11 + -3) {
        if (((pcVar11[-2] == cVar5) && (pcVar11[-1] == cVar6)) && (*pcVar11 == cVar7)) {
          *puVar15 = 0;
        }
        else {
          *puVar15 = 0xff;
        }
        puVar15[-1] = *pcVar11;
        puVar15[-2] = pcVar11[-1];
        puVar15[-3] = pcVar11[-2];
        puVar15 = puVar15 + -4;
      }
    }
    else if (*(char *)((long)param_1 + 0x11) == '\x10') {
      uVar8 = *(ushort *)(param_3 + 2);
      uVar9 = *(ushort *)(param_3 + 4);
      uVar10 = *(ushort *)(param_3 + 6);
      pbVar14 = (byte *)(param_2 + *(long *)(param_1 + 2) + -1);
      pbVar16 = pbVar14 + uVar17 * -6;
      puVar15 = (undefined1 *)(param_2 + uVar17 * 8 + -1);
      for (; pbVar16 != pbVar14; pbVar14 = pbVar14 + -6) {
        if ((((((ushort)pbVar14[-5] == uVar8 >> 8) && ((ushort)pbVar14[-4] == (uVar8 & 0xff))) &&
             ((ushort)pbVar14[-3] == uVar9 >> 8)) &&
            (((ushort)pbVar14[-2] == (uVar9 & 0xff) && ((ushort)pbVar14[-1] == uVar10 >> 8)))) &&
           ((ushort)*pbVar14 == (uVar10 & 0xff))) {
          puVar15[-1] = 0;
          *puVar15 = 0;
        }
        else {
          puVar15[-1] = 0xff;
          *puVar15 = 0xff;
        }
        puVar15[-2] = *pbVar14;
        puVar15[-3] = pbVar14[-1];
        puVar15[-4] = pbVar14[-2];
        puVar15[-5] = pbVar14[-3];
        puVar15[-6] = pbVar14[-4];
        puVar15[-7] = pbVar14[-5];
        puVar15 = puVar15 + -8;
      }
    }
    *(undefined1 *)(param_1 + 4) = 6;
    *(undefined1 *)((long)param_1 + 0x12) = 4;
    uVar12 = (*(byte *)((long)param_1 + 0x11) & 0x3f) << 2;
    goto LAB_00192a0c;
  }
  if (param_3 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = (uint)*(ushort *)(param_3 + 8);
  }
  bVar4 = *(byte *)((long)param_1 + 0x11);
  if (bVar4 < 8) {
    uVar17 = (ulong)uVar3;
    if (bVar4 == 2) {
      uVar12 = (uVar12 & 3) * 0x55;
      pbVar14 = (byte *)(param_2 + (ulong)(uVar3 - 1 >> 2));
      uVar13 = (~(uVar3 + 3) & 3) << 1;
      for (pbVar16 = (byte *)(param_2 + (uVar17 - 1)); (byte *)(param_2 + -1) != pbVar16;
          pbVar16 = pbVar16 + -1) {
        uVar2 = (int)(uint)*pbVar14 >> (uVar13 & 0x1f) & 3;
        *pbVar16 = (byte)(uVar2 << 4) | (byte)(uVar2 << 2) | (byte)uVar2 | (byte)(uVar2 << 6);
        if (uVar13 == 6) {
          pbVar14 = pbVar14 + -1;
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 + 2;
        }
      }
    }
    else if (bVar4 == 4) {
      iVar18 = (uVar3 & 1) << 2;
      uVar12 = (uVar12 & 0xf) * 0x11;
      pbVar14 = (byte *)(param_2 + (ulong)(uVar3 - 1 >> 1));
      for (pbVar16 = (byte *)(param_2 + (uVar17 - 1)); pbVar16 != (byte *)(param_2 + -1);
          pbVar16 = pbVar16 + -1) {
        uVar13 = (int)(uint)*pbVar14 >> iVar18 & 0xf;
        *pbVar16 = (byte)uVar13 | (byte)(uVar13 << 4);
        if (iVar18 == 0) {
          iVar18 = 4;
        }
        else {
          pbVar14 = pbVar14 + -1;
          iVar18 = 0;
        }
      }
    }
    else if (bVar4 == 1) {
      uVar12 = (uVar12 & 1) * 0xff;
      pbVar14 = (byte *)(param_2 + (ulong)(uVar3 - 1 >> 3));
      uVar13 = ~(uVar3 + 7) & 7;
      for (puVar15 = (undefined1 *)(param_2 + (uVar17 - 1)); (undefined1 *)(param_2 + -1) != puVar15
          ; puVar15 = puVar15 + -1) {
        uVar19 = 0xff;
        if (((int)(uint)*pbVar14 >> (uVar13 & 0x1f) & 1U) == 0) {
          uVar19 = 0;
        }
        *puVar15 = uVar19;
        if (uVar13 == 7) {
          pbVar14 = pbVar14 + -1;
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 + 1;
        }
      }
    }
    *(ulong *)(param_1 + 2) = uVar17;
    *(undefined1 *)((long)param_1 + 0x11) = 8;
    *(undefined1 *)((long)param_1 + 0x13) = 8;
    if (param_3 == 0) {
      return;
    }
LAB_001929cc:
    puVar15 = (undefined1 *)(param_2 + (ulong)uVar3 * 2 + -1);
    for (pbVar14 = (byte *)(param_2 + ((ulong)uVar3 - 1)); pbVar14 != (byte *)(param_2 + -1);
        pbVar14 = pbVar14 + -1) {
      uVar19 = 0;
      if ((uint)*pbVar14 != (uVar12 & 0xff)) {
        uVar19 = 0xff;
      }
      *puVar15 = uVar19;
      puVar15[-1] = *pbVar14;
      puVar15 = puVar15 + -2;
    }
  }
  else {
    if (param_3 == 0) {
      return;
    }
    if (bVar4 == 8) goto LAB_001929cc;
    if (bVar4 == 0x10) {
      pbVar14 = (byte *)(param_2 + *(long *)(param_1 + 2) + -1);
      pbVar16 = pbVar14 + (ulong)uVar3 * -2;
      puVar15 = (undefined1 *)(param_2 + *(long *)(param_1 + 2) * 2 + -1);
      for (; pbVar14 != pbVar16; pbVar14 = pbVar14 + -2) {
        if ((uVar12 >> 8 == (uint)pbVar14[-1]) && ((uint)*pbVar14 == (uVar12 & 0xff))) {
          puVar15[-1] = 0;
          *puVar15 = 0;
        }
        else {
          puVar15[-1] = 0xff;
          *puVar15 = 0xff;
        }
        puVar15[-2] = *pbVar14;
        puVar15[-3] = pbVar14[-1];
        puVar15 = puVar15 + -4;
      }
    }
  }
  *(undefined1 *)(param_1 + 4) = 4;
  *(undefined1 *)((long)param_1 + 0x12) = 2;
  uVar12 = (*(byte *)((long)param_1 + 0x11) & 0x7f) << 1;
LAB_00192a0c:
  *(char *)((long)param_1 + 0x13) = (char)uVar12;
  uVar17 = (ulong)(uVar12 >> 3) * (ulong)uVar3;
  if (uVar12 < 8) {
    uVar17 = (ulong)uVar3 * (ulong)uVar12 + 7 >> 3;
  }
  *(ulong *)(param_1 + 2) = uVar17;
  return;
}

