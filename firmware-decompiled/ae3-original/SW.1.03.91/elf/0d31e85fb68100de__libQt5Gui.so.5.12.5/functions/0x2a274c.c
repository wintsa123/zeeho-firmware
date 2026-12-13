// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_002a274c
// address: 0x2a274c
// body: available
// range: 0x2a274c-0x2a2853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a274c(undefined8 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_0021e650(&local_10," border-style:");
  QString::append(param_1,local_10,uStack_8);
  switch(param_2) {
  case 0:
    pcVar1 = "none";
    break;
  case 1:
    pcVar1 = "dotted";
    break;
  case 2:
    pcVar1 = "dashed";
    break;
  case 3:
    pcVar1 = "solid";
    break;
  case 4:
    pcVar1 = "double";
    break;
  case 5:
    pcVar1 = "dot-dash";
    break;
  case 6:
    pcVar1 = "dot-dot-dash";
    break;
  case 7:
    pcVar1 = "groove";
    break;
  case 8:
    pcVar1 = "ridge";
    break;
  case 9:
    pcVar1 = "inset";
    break;
  case 10:
    pcVar1 = "outset";
    break;
  default:
    goto switchD_002a27a0_default;
  }
  FUN_0021e650(&local_10,pcVar1);
  QString::append(param_1,local_10,uStack_8);
switchD_002a27a0_default:
  FUN_00220650(param_1,0x3b);
  return;
}

