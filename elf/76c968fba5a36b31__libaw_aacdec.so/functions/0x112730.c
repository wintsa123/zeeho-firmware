// 功能：功能未能确认；可见调用方 QMF_Analysis。
// rea decompile_all
// name: FUN_00112730
// address: 0x112730
// body: available
// range: 0x112730-0x1127e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112730(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  
  iVar1 = param_2 + 3 >> 2;
  if (iVar1 != 0) {
    iVar5 = 0x40000000;
    iVar7 = 0x40000000;
    iVar8 = 0;
    piVar4 = param_1;
    piVar9 = param_1 + 0x3f;
    piVar11 = &DAT_0011b860;
    do {
      iVar6 = *piVar4;
      iVar2 = piVar9[-1];
      iVar3 = *piVar9;
      iVar8 = (int)((ulong)((long)iVar8 * (long)(iVar6 + piVar4[1])) >> 0x20);
      piVar10 = piVar9 + -2;
      *piVar9 = iVar8 - (int)((ulong)((long)iVar5 * (long)piVar4[1]) >> 0x20);
      *piVar4 = iVar8 + (int)((ulong)((long)iVar7 * (long)iVar6) >> 0x20);
      iVar5 = *piVar11;
      iVar8 = piVar11[1];
      iVar7 = iVar5 + iVar8 * -2;
      iVar6 = (int)((ulong)((long)iVar8 * (long)(iVar2 - iVar3)) >> 0x20);
      piVar9[-1] = iVar6 - (int)((ulong)((long)iVar5 * (long)-iVar3) >> 0x20);
      piVar4[1] = iVar6 + (int)((ulong)((long)iVar2 * (long)iVar7) >> 0x20);
      piVar4 = piVar4 + 2;
      piVar9 = piVar10;
      piVar11 = piVar11 + 2;
    } while (piVar10 != param_1 + (ulong)(iVar1 - 1) * -2 + 0x3d);
  }
  return;
}

