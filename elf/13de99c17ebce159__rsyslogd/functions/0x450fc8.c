// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: cnfobjType2str
// address: 0x450fc8
// body: available
// range: 0x450fc8-0x45108f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * cnfobjType2str(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "action";
    break;
  case 1:
    pcVar1 = "ruleset";
    break;
  case 2:
    pcVar1 = "global";
    break;
  case 3:
    pcVar1 = "input";
    break;
  case 4:
    pcVar1 = "module";
    break;
  case 5:
    pcVar1 = "template";
    break;
  case 6:
    pcVar1 = "property";
    break;
  case 7:
    pcVar1 = "constant";
    break;
  case 8:
    pcVar1 = "main_queue";
    break;
  case 9:
    pcVar1 = "lookup_table";
    break;
  case 10:
    pcVar1 = "parser";
    break;
  case 0xb:
    pcVar1 = "timezone";
    break;
  case 0xc:
    pcVar1 = "dyn_stats";
    break;
  default:
    pcVar1 = "error: invalid cnfobjType";
  }
  return pcVar1;
}

