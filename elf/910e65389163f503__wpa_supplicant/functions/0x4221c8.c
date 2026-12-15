// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_004221c8
// address: 0x4221c8
// body: available
// range: 0x4221c8-0x422253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004221c8(long param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
LAB_0042224c:
    uVar1 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 0:
      if (param_3 == 0) goto LAB_0042224c;
      *(int *)(param_1 + 0x400) = param_3;
      break;
    case 1:
      if (99 < param_3 - 1U) goto LAB_0042224c;
      *(int *)(param_1 + 0x404) = param_3;
      break;
    case 2:
      if (param_3 == 0) goto LAB_0042224c;
      *(int *)(param_1 + 0x408) = param_3;
      break;
    case 3:
      *(int *)(param_1 + 0x410) = param_3;
      break;
    case 4:
      *(int *)(param_1 + 0x414) = param_3;
      break;
    case 5:
      *(int *)(param_1 + 0x418) = param_3;
      break;
    case 6:
      *(int *)(param_1 + 0x41c) = param_3;
      break;
    case 8:
      *(int *)(param_1 + 0x424) = param_3;
      break;
    case 9:
      *(int *)(param_1 + 0x428) = param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
}

