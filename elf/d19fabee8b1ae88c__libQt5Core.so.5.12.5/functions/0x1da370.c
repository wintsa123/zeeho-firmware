// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_001da370
// address: 0x1da370
// body: available
// range: 0x1da370-0x1da523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_001da370(undefined4 param_1)

{
  code *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = (code *)&LAB_001da178;
    break;
  case 1:
    pcVar1 = (code *)&LAB_001da17c;
    break;
  case 2:
    pcVar1 = (code *)&LAB_001da184;
    break;
  case 3:
    pcVar1 = (code *)&LAB_001da194;
    break;
  case 4:
    pcVar1 = (code *)&LAB_001da6e8;
    break;
  case 5:
    pcVar1 = (code *)&LAB_001da1d0;
    break;
  case 6:
    pcVar1 = FUN_001da1dc;
    break;
  case 7:
    pcVar1 = (code *)&LAB_001da1f0;
    break;
  case 8:
    pcVar1 = (code *)&LAB_001da720;
    break;
  case 9:
    pcVar1 = (code *)&LAB_001da228;
    break;
  case 10:
    pcVar1 = FUN_001da238;
    break;
  case 0xb:
    pcVar1 = (code *)&LAB_001da258;
    break;
  case 0xc:
    pcVar1 = (code *)&LAB_001da764;
    break;
  case 0xd:
    pcVar1 = FUN_001da2a0;
    break;
  case 0xe:
    pcVar1 = FUN_001da2b4;
    break;
  case 0xf:
    pcVar1 = (code *)&LAB_001da2d0;
    break;
  case 0x10:
    pcVar1 = (code *)&LAB_001da7ac;
    break;
  case 0x11:
    pcVar1 = FUN_001da834;
    break;
  case 0x12:
    pcVar1 = FUN_001da644;
    break;
  case 0x13:
    pcVar1 = FUN_001da57c;
    break;
  case 0x14:
    pcVar1 = FUN_001da874;
    break;
  case 0x15:
    pcVar1 = FUN_001da994;
    break;
  case 0x16:
    pcVar1 = FUN_001da948;
    break;
  case 0x17:
    pcVar1 = (code *)&LAB_001da8bc;
    break;
  case 0x18:
    pcVar1 = FUN_001da9d8;
    break;
  case 0x19:
    pcVar1 = FUN_001da6bc;
    break;
  case 0x1a:
    pcVar1 = FUN_001da6ac;
    break;
  case 0x1b:
    pcVar1 = FUN_001da654;
    break;
  case 0x1c:
    pcVar1 = (code *)&LAB_001da7ec;
    break;
  default:
    pcVar1 = (code *)0x0;
    break;
  case 0x29:
    pcVar1 = FUN_001daa48;
    break;
  case 0x2a:
    pcVar1 = (code *)&LAB_001da5ec;
    break;
  case 0x2b:
    pcVar1 = (code *)&LAB_001da5ac;
    break;
  case 0x2c:
    pcVar1 = FUN_001da53c;
  }
  return pcVar1;
}

