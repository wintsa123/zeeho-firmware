// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: DWONoClip
// address: 0x111db0
// body: available
// range: 0x111db0-0x111e6b inclusive
// range: 0x111e70-0x111ecb inclusive
// range: 0x111ed0-0x111eeb inclusive
// range: 0x111ef0-0x111f0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DWONoClip(long param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  piVar11 = (int *)(param_1 + 0x800);
  piVar12 = param_3 + 0x3ff;
  piVar5 = (int *)(param_1 + 0x7fc);
  piVar7 = param_2 + 0x3ff;
  if (param_5 == 1) {
    puVar4 = kbd_Window;
  }
  else {
    puVar4 = sinWindow;
  }
  piVar9 = (int *)(puVar4 + 0x200);
  if (param_5 == param_4) {
    do {
      iVar2 = *piVar9;
      iVar3 = *piVar11;
      iVar1 = piVar9[1];
      *param_3 = *param_2 - (int)((ulong)((long)iVar2 * (long)iVar3) >> 0x20);
      *piVar12 = *piVar7 + (int)((ulong)((long)iVar1 * (long)iVar3) >> 0x20);
      iVar3 = *piVar5;
      piVar6 = piVar7 + -1;
      *piVar7 = (int)((ulong)((long)iVar3 * (long)iVar2) >> 0x20);
      piVar10 = param_2 + 1;
      *param_2 = (int)((ulong)((long)iVar3 * (long)iVar1) >> 0x20);
      piVar5 = piVar5 + -1;
      param_2 = piVar10;
      param_3 = param_3 + 1;
      piVar7 = piVar6;
      piVar9 = piVar9 + 2;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + -1;
    } while (piVar10 < piVar6);
    return;
  }
  if (param_4 == 1) {
    piVar10 = (int *)(kbd_Window + 0x200);
  }
  else {
    piVar10 = (int *)(sinWindow + 0x200);
  }
  do {
    iVar2 = *piVar11;
    iVar1 = piVar9[1];
    *param_3 = *param_2 - (int)((ulong)((long)*piVar9 * (long)iVar2) >> 0x20);
    *piVar12 = *piVar7 + (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    iVar2 = *piVar5;
    iVar1 = piVar10[1];
    piVar8 = piVar7 + -1;
    *piVar7 = (int)((ulong)((long)*piVar10 * (long)iVar2) >> 0x20);
    piVar6 = param_2 + 1;
    *param_2 = (int)((ulong)((long)iVar1 * (long)iVar2) >> 0x20);
    piVar5 = piVar5 + -1;
    param_2 = piVar6;
    param_3 = param_3 + 1;
    piVar7 = piVar8;
    piVar9 = piVar9 + 2;
    piVar10 = piVar10 + 2;
    piVar11 = piVar11 + 1;
    piVar12 = piVar12 + -1;
  } while (piVar6 < piVar8);
  return;
}

