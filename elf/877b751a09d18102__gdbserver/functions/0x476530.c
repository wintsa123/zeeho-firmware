// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00476530
// address: 0x476530
// body: available
// range: 0x476530-0x47669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00476530(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "generic \'call succeeded\'";
    break;
  case 1:
    pcVar1 = "generic error";
    break;
  case 2:
    pcVar1 = "no thread to satisfy query";
    break;
  case 3:
    pcVar1 = "no sync handle to satisfy query";
    break;
  case 4:
    pcVar1 = "no LWP to satisfy query";
    break;
  case 5:
    pcVar1 = "invalid process handle";
    break;
  case 6:
    pcVar1 = "invalid thread handle";
    break;
  case 7:
    pcVar1 = "invalid synchronization handle";
    break;
  case 8:
    pcVar1 = "invalid thread agent";
    break;
  case 9:
    pcVar1 = "invalid key";
    break;
  case 10:
    pcVar1 = "no event message for getmsg";
    break;
  case 0xb:
    pcVar1 = "FPU register set not available";
    break;
  case 0xc:
    pcVar1 = "application not linked with libthread";
    break;
  case 0xd:
    pcVar1 = "requested event is not supported";
    break;
  case 0xe:
    pcVar1 = "capability not available";
    break;
  case 0xf:
    pcVar1 = "debugger service failed";
    break;
  case 0x10:
    pcVar1 = "operation not applicable to";
    break;
  case 0x11:
    pcVar1 = "no thread-specific data for this thread";
    break;
  case 0x12:
    pcVar1 = "malloc failed";
    break;
  case 0x13:
    pcVar1 = "only part of register set was written/read";
    break;
  case 0x14:
    pcVar1 = "X register set not available for this thread";
    break;
  default:
    FUN_0040c2a8(&DAT_004d3428,0x40,"unknown thread_db error \'%d\'",param_1);
    pcVar1 = &DAT_004d3428;
    break;
  case 0x16:
    pcVar1 = "version mismatch between libthread_db and libpthread";
  }
  return pcVar1;
}

