// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0013b2ac
// address: 0x13b2ac
// body: available
// range: 0x13b2ac-0x13b3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0013b2ac(undefined8 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  
  piVar3 = param_2;
  if ((uint)param_2[1] < (uint)(*param_2 + param_3)) {
    piVar3 = (int *)FUN_00137340(param_1,param_2,(long)(param_3 + *param_2 * 2 + -1) * 0x70 + 0x78);
    if (piVar3 == (int *)0x0) {
      return param_2;
    }
    iVar2 = FUN_00112d6c(param_1,piVar3);
    piVar3[1] = (int)(((long)iVar2 - 0x78U) / 0x70) + 1;
  }
  iVar1 = *piVar3;
  iVar4 = iVar1 + -1;
  iVar2 = param_3 + iVar4;
  lVar6 = (long)iVar4;
  piVar5 = piVar3 + (long)iVar4 * 0x1c + 2;
  for (; param_4 <= iVar4; iVar4 = iVar4 + -1) {
    memcpy(piVar5 + lVar6 * -0x1c + (long)iVar2 * 0x1c,piVar5,0x70);
    piVar5 = piVar5 + -0x1c;
  }
  *piVar3 = iVar1 + param_3;
  iVar2 = param_3 + param_4;
  memset(piVar3 + (long)param_4 * 0x1c + 2,0,(long)param_3 * 0x70);
  piVar5 = piVar3 + (long)param_4 * 0x1c + 0x12;
  for (; param_4 < iVar2; param_4 = param_4 + 1) {
    *piVar5 = -1;
    piVar5 = piVar5 + 0x1c;
  }
  return piVar3;
}

