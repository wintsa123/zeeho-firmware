// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 4 处的操作。
// rea decompile_all
// name: FUN_001935b0
// address: 0x1935b0
// body: available
// range: 0x1935b0-0x193827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001935b0(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long extraout_x11;
  
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0x18) = pcVar6 + 1;
  if (pcVar6[1] == '\0') {
    uVar9 = 0;
  }
  else {
    *(char **)(param_1 + 0x18) = pcVar6 + 2;
    bVar4 = pcVar6[1];
    uVar9 = (uint)bVar4;
    uVar11 = bVar4 - 0x30;
    if ((bVar4 == 0x5f || (uVar11 & 0xff) < 10) || ((byte)(bVar4 + 0xbf) < 0x1a)) {
      uVar7 = 0;
      if (bVar4 != 0x5f) {
        uVar12 = 0;
        do {
          uVar7 = (uVar9 + uVar12 * 0x24) - 0x37;
          if ((uVar11 & 0xff) < 10) {
            uVar7 = (uVar9 + uVar12 * 0x24) - 0x30;
          }
          else if (0x19 < (uVar9 - 0x41 & 0xff)) {
            return 0;
          }
          uVar9 = 0;
          if (uVar7 < uVar12) {
            return 0;
          }
          pbVar13 = *(byte **)(param_1 + 0x18);
          if (*pbVar13 != 0) {
            *(byte **)(param_1 + 0x18) = pbVar13 + 1;
            uVar9 = (uint)*pbVar13;
            if (uVar9 == 0x5f) goto LAB_00193784;
          }
          uVar11 = uVar9 - 0x30;
          uVar12 = uVar7;
        } while( true );
      }
      goto LAB_00193600;
    }
  }
  param_2 = param_2 & 1;
  uVar11 = *(uint *)(param_1 + 0x10) >> 3 & 1;
  if ((*(uint *)(param_1 + 0x10) & 8) != 0) {
    param_2 = 0;
  }
  if ((param_2 != 0) && ((byte)(**(char **)(param_1 + 0x18) + 0xbdU) < 2)) {
    uVar11 = 1;
  }
  pbVar13 = &DAT_002851a8;
  if (uVar9 != 0x74) {
    do {
      pbVar13 = pbVar13 + 0x38;
      if (&UNK_0028532f < pbVar13) {
        return 0;
      }
    } while (uVar9 != *pbVar13);
  }
  lVar14 = *(long *)(pbVar13 + 0x28);
  iVar8 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (lVar14 != 0) {
    if (iVar8 < iVar1) {
      lVar16 = *(long *)(param_1 + 0x20);
      uVar3 = *(undefined4 *)(pbVar13 + 0x30);
      lVar5 = (long)iVar8;
      iVar8 = iVar8 + 1;
      lVar10 = lVar16 + lVar5 * 0x18;
      *(undefined4 *)(lVar10 + 4) = 0;
      *(int *)(param_1 + 0x28) = iVar8;
      *(undefined4 *)(lVar16 + lVar5 * 0x18) = 0x18;
      *(long *)(lVar10 + 8) = lVar14;
      *(undefined4 *)(lVar10 + 0x10) = uVar3;
      *(long *)(param_1 + 0x48) = lVar10;
    }
    else {
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
  }
  if (uVar11 == 0) {
    iVar2 = *(int *)(pbVar13 + 0x10);
    uVar15 = *(undefined8 *)(pbVar13 + 8);
  }
  else {
    iVar2 = *(int *)(pbVar13 + 0x20);
    uVar15 = *(undefined8 *)(pbVar13 + 0x18);
  }
  lVar14 = 0;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar2;
  if (iVar8 < iVar1) {
    lVar10 = *(long *)(param_1 + 0x20);
    lVar14 = lVar10 + (long)iVar8 * 0x18;
    *(undefined4 *)(lVar14 + 4) = 0;
    *(int *)(param_1 + 0x28) = iVar8 + 1;
    *(undefined4 *)(lVar10 + (long)iVar8 * 0x18) = 0x18;
    *(undefined8 *)(lVar14 + 8) = uVar15;
    *(int *)(lVar14 + 0x10) = iVar2;
  }
  if (**(char **)(param_1 + 0x18) != 'B') {
    return lVar14;
  }
  lVar14 = FUN_00193530(param_1,lVar14);
  if (lVar14 == 0) {
    return 0;
  }
  iVar8 = *(int *)(extraout_x11 + 0x38);
  if (iVar8 < *(int *)(extraout_x11 + 0x3c)) {
    *(long *)(*(long *)(extraout_x11 + 0x30) + (long)iVar8 * 8) = lVar14;
    *(int *)(extraout_x11 + 0x38) = iVar8 + 1;
  }
  return lVar14;
LAB_00193784:
  uVar7 = uVar7 + 1;
LAB_00193600:
  if (uVar7 < *(uint *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    return *(long *)(*(long *)(param_1 + 0x30) + (ulong)uVar7 * 8);
  }
  return 0;
}

