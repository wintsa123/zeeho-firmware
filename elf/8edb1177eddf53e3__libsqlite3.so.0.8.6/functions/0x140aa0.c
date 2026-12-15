// 功能：功能未能确认；可见对 __errno_location、sqlite3_log 的调用。
// rea decompile_all
// name: FUN_00140aa0
// address: 0x140aa0
// body: available
// range: 0x140aa0-0x140bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00140aa0(undefined8 param_1,uint param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  uVar5 = param_3;
  if (param_3 == 0) {
    uVar5 = 0x1a4;
  }
  while( true ) {
    while( true ) {
      uVar2 = (*(code *)PTR_open64_001cbc90)(param_1,param_2 | 0x80000,uVar5);
      uVar4 = uVar2 & 0xffffffff;
      if (-1 < (int)uVar2) break;
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        return uVar4;
      }
    }
    if (2 < (int)uVar2) break;
    (*(code *)PTR_close_001cbca8)();
    sqlite3_log(0x1c,"attempt to open \"%s\" as file descriptor %d",param_1,uVar4);
    iVar1 = (*(code *)PTR_open64_001cbc90)("/dev/null",param_2,param_3);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (param_3 == 0) {
    return uVar4;
  }
  iVar1 = (*(code *)PTR_FUN_001cbd08)(uVar2,auStack_80);
  if (iVar1 != 0) {
    return uVar4;
  }
  if (local_50 != 0) {
    return uVar4;
  }
  if ((local_70 & 0x1ff) == param_3) {
    return uVar4;
  }
  (*(code *)PTR_fchmod_001cbde0)(uVar4,param_3);
  return uVar4;
}

