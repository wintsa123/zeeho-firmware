// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: DWOLongStopNoClip
// address: 0x112078
// body: available
// range: 0x112078-0x1121d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DWOLongStopNoClip(long param_1,long param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  
  if (param_5 == 1) {
    puVar14 = kbd_Window;
  }
  else {
    puVar14 = sinWindow;
  }
  if (param_4 == 1) {
    puVar3 = kbd_Window;
  }
  else {
    puVar3 = sinWindow;
  }
  lVar7 = 0;
  piVar4 = (int *)(param_2 + 0xffc);
  piVar6 = (int *)(puVar3 + 0x200);
  piVar8 = (int *)(param_1 + 0x800);
  piVar11 = (int *)(param_3 + 0xffc);
  do {
    iVar1 = *piVar8;
    *(undefined4 *)(param_3 + lVar7) = *(undefined4 *)(param_2 + lVar7);
    *piVar11 = *piVar4 + (iVar1 >> 1);
    iVar2 = *(int *)((param_1 + 0x7fc) - lVar7);
    iVar1 = piVar6[1];
    piVar9 = piVar4 + -1;
    *piVar4 = (int)((ulong)((long)*piVar6 * (long)iVar2) >> 0x20);
    *(int *)(param_2 + lVar7) = (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    lVar7 = lVar7 + 4;
    piVar4 = piVar9;
    piVar6 = piVar6 + 2;
    piVar8 = piVar8 + 1;
    piVar11 = piVar11 + -1;
  } while (piVar9 != (int *)(param_2 + 0x8fc));
  piVar4 = (int *)(param_2 + 0x700);
  piVar6 = (int *)(param_3 + 0x8fc);
  piVar8 = (int *)((long)(puVar3 + 0x200) + 0xe00);
  piVar11 = (int *)(param_1 + 0xfc);
  piVar12 = (int *)(param_3 + 0x700);
  piVar13 = (int *)(param_1 + 0xf00);
  do {
    iVar2 = *piVar13;
    iVar1 = *(int *)((long)puVar14 + 4);
    *piVar12 = *piVar4 - (int)((ulong)((long)*(int *)puVar14 * (long)iVar2) >> 0x20);
    *piVar6 = *piVar9 + (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    iVar2 = *piVar11;
    iVar1 = piVar8[1];
    piVar10 = piVar9 + -1;
    *piVar9 = (int)((ulong)((long)*piVar8 * (long)iVar2) >> 0x20);
    piVar5 = piVar4 + 1;
    *piVar4 = (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    piVar4 = piVar5;
    piVar6 = piVar6 + -1;
    piVar8 = piVar8 + 2;
    piVar9 = piVar10;
    piVar11 = piVar11 + -1;
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
    puVar14 = (undefined1 *)((long)puVar14 + 8);
  } while (piVar5 < piVar10);
  return;
}

