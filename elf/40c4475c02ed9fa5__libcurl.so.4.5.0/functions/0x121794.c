// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00121794
// address: 0x121794
// body: available
// range: 0x121794-0x121837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00121794(long *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  
  if (*(code **)(param_1[0x78] + 0x58) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001217a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(param_1[0x78] + 0x58))();
    return uVar3;
  }
  if (param_3 < 2) {
    return 0;
  }
  lVar5 = *param_1;
  bVar1 = (*(uint *)(lVar5 + 0x1c0) & 0x15) == 1;
  if (bVar1) {
    *param_2 = (int)param_1[0x7e];
  }
  if ((*(uint *)(lVar5 + 0x1c0) & 0x2a) != 2) {
    return (ulong)bVar1;
  }
  uVar2 = (uint)bVar1;
  if ((int)param_1[0x7e] == *(int *)((long)param_1 + 0x3f4)) {
    uVar3 = 0;
    iVar4 = 0;
    if (uVar2 != 0) goto LAB_00121800;
  }
  else {
    uVar3 = (ulong)(uVar2 != 0);
  }
  iVar4 = (int)uVar3;
  param_2[uVar3] = *(int *)((long)param_1 + 0x3f4);
LAB_00121800:
  return (ulong)(uVar2 | 1 << (ulong)(iVar4 + 0x10));
}

