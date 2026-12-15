// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_001428b8
// address: 0x1428b8
// body: available
// range: 0x1428b8-0x1429b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001428b8(undefined8 *param_1,ulong param_2,long *param_3,long param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long local_8;
  
  if (*(uint *)((long)param_1 + 0x3c) < (uint)param_2) {
    iVar2 = FUN_00142210(0xfcfa);
  }
  else {
    iVar2 = FUN_00114268(*param_1,param_2,&local_8,param_5);
    if (iVar2 == 0) {
      pcVar3 = *(char **)(local_8 + 0x10);
      *param_3 = (long)pcVar3;
      if (*pcVar3 == '\0') {
        FUN_00114880(local_8,param_2 & 0xffffffff,param_1);
        iVar2 = FUN_00142400(*param_3);
        if (iVar2 != 0) {
          FUN_00114910(*param_3);
          goto LAB_001428ec;
        }
      }
      if (param_4 == 0) {
        return 0;
      }
      if ((*(short *)(*param_3 + 0x16) != 0) &&
         (*(char *)(*param_3 + 2) == *(char *)(param_4 + 0x55))) {
        return 0;
      }
      iVar2 = FUN_00142210(0xfd10);
      FUN_00114910(*param_3);
      goto LAB_00142998;
    }
  }
LAB_001428ec:
  if (param_4 == 0) {
    return iVar2;
  }
LAB_00142998:
  cVar1 = *(char *)(param_4 + 0x54) + -1;
  *(char *)(param_4 + 0x54) = cVar1;
  *(undefined8 *)(param_4 + 0x88) = *(undefined8 *)(param_4 + (long)(int)cVar1 * 8 + 0x90);
  return iVar2;
}

