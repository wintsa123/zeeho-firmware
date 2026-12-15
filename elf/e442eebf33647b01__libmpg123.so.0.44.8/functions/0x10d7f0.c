// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: mpg123_getpar
// address: 0x10d7f0
// body: available
// range: 0x10d7f0-0x10d8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mpg123_getpar(int *param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  
  if (param_1 == (int *)0x0) {
    return 0x19;
  }
  switch(param_2) {
  case 0:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = (long)*param_1;
    break;
  case 1:
  case 2:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 2);
    break;
  case 3:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 4);
    break;
  case 4:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = (long)param_1[6];
    break;
  case 5:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = (long)param_1[7];
    break;
  case 6:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 8);
    break;
  case 7:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 10);
    break;
  default:
    return 5;
  case 10:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 0x4a);
    break;
  case 0xb:
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = *(undefined8 *)(param_1 + 0x4c);
    }
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = (long)(*(double *)(param_1 + 0x4c) * 32768.0);
    break;
  case 0xe:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 0x4e);
    break;
  case 0xf:
    if (param_3 == (long *)0x0) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 0x50);
    break;
  case 0x10:
    lVar1 = *(long *)(param_1 + 0x52);
    break;
  case 0x11:
    lVar1 = *(long *)(param_1 + 0x54);
    break;
  case 0x12:
    lVar1 = *(long *)(param_1 + 0x56);
  }
  *param_3 = lVar1;
  return 0;
}

