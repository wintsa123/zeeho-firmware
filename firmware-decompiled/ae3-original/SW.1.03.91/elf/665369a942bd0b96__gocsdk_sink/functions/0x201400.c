// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00201400
// address: 0x201400
// body: available
// range: 0x201400-0x2015a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00201400(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c4) = 0x40008;
    *(undefined4 *)(param_1 + 0x2c6) = 0x30004;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    *(undefined4 *)(param_1 + 0x2cc) = 0x50007;
    *(undefined4 *)(param_1 + 0x2d0) = 0x150018;
    *(undefined4 *)(param_1 + 0x2d2) = 0x180015;
    *(undefined4 *)(param_1 + 0x2d6) = 0x300039;
    *(undefined4 *)(param_1 + 0x2d8) = 0x390030;
    uVar1 = 0;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x2c4) = 0x40008;
    *(undefined4 *)(param_1 + 0x2c6) = 0x30004;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    *(undefined4 *)(param_1 + 0x2cc) = 0x50007;
    *(undefined4 *)(param_1 + 0x2d0) = 0x200025;
    *(undefined4 *)(param_1 + 0x2d2) = 0x250020;
    *(undefined4 *)(param_1 + 0x2d6) = 0x500064;
    *(undefined4 *)(param_1 + 0x2d8) = 0x640050;
    uVar1 = 0;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x2c4) = 0x30006;
    *(undefined4 *)(param_1 + 0x2c6) = 0x20003;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    *(undefined4 *)(param_1 + 0x2cc) = 0x30005;
    *(undefined4 *)(param_1 + 0x2d0) = 0x4e0052;
    *(undefined4 *)(param_1 + 0x2d2) = 0x52004e;
    *(undefined4 *)(param_1 + 0x2d6) = 0x104011d;
    *(undefined4 *)(param_1 + 0x2d8) = 0x11d0104;
    uVar1 = 0;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x2c4) = 0x30006;
    *(undefined4 *)(param_1 + 0x2c6) = 0x20003;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    *(undefined4 *)(param_1 + 0x2cc) = 0x30005;
    *(undefined4 *)(param_1 + 0x2d0) = 0x5e005e;
    *(undefined4 *)(param_1 + 0x2d2) = 0x5e005e;
    *(undefined4 *)(param_1 + 0x2d6) = 0x41a044c;
    *(undefined4 *)(param_1 + 0x2d8) = 0x44c041a;
    uVar1 = 0;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

