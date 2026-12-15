// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: DWOLongStartNoClip
// address: 0x111f10
// body: available
// range: 0x111f10-0x112073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DWOLongStartNoClip(long param_1,long param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  if (param_5 == 1) {
    puVar8 = kbd_Window;
  }
  else {
    puVar8 = sinWindow;
  }
  lVar6 = 0;
  piVar9 = (int *)(param_2 + 0xffc);
  piVar7 = (int *)(puVar8 + 0x200);
  piVar12 = (int *)(param_1 + 0x800);
  piVar3 = (int *)(param_3 + 0xffc);
  do {
    iVar2 = *piVar12;
    iVar1 = piVar7[1];
    *(int *)(param_3 + lVar6) =
         *(int *)(param_2 + lVar6) - (int)((ulong)((long)*piVar7 * (long)iVar2) >> 0x20);
    *piVar3 = *piVar9 + (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    iVar1 = *(int *)((param_1 + 0x7fc) - lVar6);
    piVar10 = piVar9 + -1;
    *piVar9 = 0;
    *(int *)(param_2 + lVar6) = iVar1 >> 1;
    lVar6 = lVar6 + 4;
    piVar9 = piVar10;
    piVar7 = piVar7 + 2;
    piVar12 = piVar12 + 1;
    piVar3 = piVar3 + -1;
  } while (piVar10 != (int *)(param_2 + 0x8fc));
  piVar9 = (int *)(param_3 + 0x700);
  piVar7 = (int *)((long)(puVar8 + 0x200) + 0xe00);
  piVar12 = (int *)(param_1 + 0xf00);
  piVar3 = (int *)(param_3 + 0x8fc);
  piVar13 = (int *)(param_1 + 0xfc);
  piVar4 = (int *)(param_2 + 0x700);
  if (param_4 == 1) {
    puVar8 = kbd_Window;
  }
  else {
    puVar8 = sinWindow;
  }
  do {
    iVar2 = *piVar12;
    iVar1 = piVar7[1];
    *piVar9 = *piVar4 - (int)((ulong)((long)*piVar7 * (long)iVar2) >> 0x20);
    *piVar3 = *piVar10 + (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    iVar2 = *piVar13;
    iVar1 = *(int *)((long)puVar8 + 4);
    piVar11 = piVar10 + -1;
    *piVar10 = (int)((ulong)((long)*(int *)puVar8 * (long)iVar2) >> 0x20);
    piVar5 = piVar4 + 1;
    *piVar4 = (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    piVar3 = piVar3 + -1;
    piVar4 = piVar5;
    piVar7 = piVar7 + 2;
    puVar8 = (undefined1 *)((long)puVar8 + 8);
    piVar10 = piVar11;
    piVar12 = piVar12 + 1;
    piVar9 = piVar9 + 1;
    piVar13 = piVar13 + -1;
  } while (piVar5 < piVar11);
  return;
}

