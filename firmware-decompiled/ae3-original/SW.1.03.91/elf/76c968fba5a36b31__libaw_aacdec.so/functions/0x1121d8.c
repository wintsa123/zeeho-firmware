// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: DWOShortNoClip
// address: 0x1121d8
// body: available
// range: 0x1121d8-0x1122d3 inclusive
// range: 0x1122d8-0x1124bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DWOShortNoClip(long param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined1 *puVar16;
  int iVar17;
  
  if (param_5 == 1) {
    puVar16 = kbd_Window;
  }
  else {
    puVar16 = sinWindow;
  }
  if (param_4 == 1) {
    puVar9 = kbd_Window;
  }
  else {
    puVar9 = sinWindow;
  }
  piVar4 = param_2;
  piVar8 = param_3;
  do {
    piVar5 = piVar4 + 2;
    iVar17 = piVar4[1];
    *piVar8 = *piVar4;
    piVar8[1] = iVar17;
    piVar4 = piVar5;
    piVar8 = piVar8 + 2;
  } while (piVar5 != param_2 + 0x1c0);
  piVar4 = param_2 + 0x23f;
  piVar8 = param_2 + 0x1c0;
  piVar5 = param_3 + 0x23f;
  piVar12 = (int *)(param_1 + 0x100);
  piVar15 = param_3 + 0x1c0;
  piVar13 = (int *)(param_1 + 0xfc);
  do {
    piVar11 = piVar12 + 1;
    iVar1 = *piVar12;
    iVar17 = *(int *)((long)puVar16 + 4);
    piVar14 = piVar15 + 1;
    *piVar15 = *piVar8 - (int)((ulong)((long)*(int *)puVar16 * (long)iVar1) >> 0x20);
    *piVar5 = *piVar4 + (int)((ulong)((long)iVar17 * (long)iVar1) >> 0x20);
    piVar10 = (int *)((long)puVar9 + 8);
    iVar1 = *piVar13;
    iVar17 = *(int *)((long)puVar9 + 4);
    piVar6 = piVar4 + -1;
    *piVar4 = (int)((ulong)((long)iVar1 * (long)*(int *)puVar9) >> 0x20);
    piVar7 = piVar8 + 1;
    *piVar8 = (int)((ulong)((long)iVar1 * (long)iVar17) >> 0x20);
    piVar4 = piVar6;
    piVar8 = piVar7;
    puVar9 = (undefined1 *)piVar10;
    piVar5 = piVar5 + -1;
    piVar12 = piVar11;
    piVar15 = piVar14;
    puVar16 = (undefined1 *)((long)puVar16 + 8);
    piVar13 = piVar13 + -1;
  } while (piVar7 < piVar6);
  iVar17 = 3;
  do {
    piVar4 = piVar10 + -0x80;
    piVar8 = piVar7 + 0x40;
    piVar5 = piVar7 + 0xbf;
    piVar12 = piVar11 + 0x40;
    piVar15 = piVar14 + 0x40;
    piVar13 = piVar11 + 0x3f;
    piVar6 = piVar14 + 0xbf;
    while( true ) {
      piVar11 = piVar12 + 1;
      iVar2 = *piVar12;
      piVar10 = piVar4 + 2;
      iVar3 = *piVar4;
      iVar1 = piVar4[1];
      piVar14 = piVar15 + 1;
      *piVar15 = (piVar8[-0x80] + *piVar8) - (int)((ulong)((long)iVar3 * (long)iVar2) >> 0x20);
      *piVar6 = piVar5[-0x80] + *piVar5 + (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
      iVar2 = *piVar13;
      *piVar5 = (int)((ulong)((long)iVar2 * (long)iVar3) >> 0x20);
      piVar7 = piVar8 + 1;
      *piVar8 = (int)((ulong)((long)iVar2 * (long)iVar1) >> 0x20);
      if (piVar5 + -1 <= piVar7) break;
      piVar4 = piVar10;
      piVar8 = piVar7;
      piVar5 = piVar5 + -1;
      piVar12 = piVar11;
      piVar15 = piVar14;
      piVar13 = piVar13 + -1;
      piVar6 = piVar6 + -1;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  piVar5 = piVar8 + -0x33f;
  piVar4 = piVar4 + -0x7e;
  piVar8 = piVar8 + -0x2c0;
  piVar13 = piVar12 + 0x40;
  piVar15 = piVar15 + 0x41;
  piVar12 = piVar12 + 0x41;
  do {
    piVar7 = piVar4 + 2;
    iVar1 = *piVar4;
    piVar11 = piVar12 + 1;
    iVar2 = *piVar12;
    iVar17 = piVar4[1];
    *piVar15 = (piVar5[0x300] + piVar5[0x380]) - (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    piVar8[-0x80] = piVar8[0x300] + (int)((ulong)((long)iVar17 * (long)iVar2) >> 0x20);
    iVar2 = *piVar13;
    piVar10 = piVar8 + -1;
    *piVar8 = (int)((ulong)((long)iVar2 * (long)iVar1) >> 0x20);
    piVar6 = piVar5 + 1;
    *piVar5 = (int)((ulong)((long)iVar2 * (long)iVar17) >> 0x20);
    piVar5 = piVar6;
    piVar4 = piVar7;
    piVar8 = piVar10;
    piVar13 = piVar13 + -1;
    piVar15 = piVar15 + 1;
    piVar12 = piVar11;
  } while (piVar6 < piVar10);
  iVar17 = 3;
  do {
    piVar4 = piVar7 + -0x80;
    piVar8 = piVar6 + 0x3f;
    piVar5 = piVar6 + -0x40;
    piVar12 = piVar11 + 0x3f;
    piVar15 = piVar11 + 0x40;
    do {
      piVar10 = piVar5;
      piVar7 = piVar4 + 2;
      iVar2 = *piVar4;
      piVar13 = piVar8 + 0x7f;
      piVar11 = piVar15 + 1;
      iVar3 = *piVar15;
      piVar6 = piVar10 + 0x81;
      iVar1 = piVar4[1];
      *piVar10 = *piVar10 - (int)((ulong)((long)iVar2 * (long)iVar3) >> 0x20);
      *piVar8 = *piVar8 + (int)((ulong)((long)iVar1 * (long)iVar3) >> 0x20);
      iVar3 = *piVar12;
      piVar8[0x80] = (int)((ulong)((long)iVar3 * (long)iVar2) >> 0x20);
      piVar10[0x80] = (int)((ulong)((long)iVar3 * (long)iVar1) >> 0x20);
      piVar4 = piVar7;
      piVar8 = piVar8 + -1;
      piVar5 = piVar10 + 1;
      piVar12 = piVar12 + -1;
      piVar15 = piVar11;
    } while (piVar6 < piVar13);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  piVar4 = piVar10 + 0xc1;
  do {
    piVar4[2] = 0;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar8 = piVar4 + 4;
    piVar4[3] = 0;
    piVar4 = piVar8;
  } while (piVar8 != piVar10 + 0x281);
  return;
}

