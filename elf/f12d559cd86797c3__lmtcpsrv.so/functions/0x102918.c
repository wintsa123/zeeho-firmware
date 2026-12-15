// 功能：功能未能确认；检查条件 *param_1 == 0x12。
// rea decompile_all
// name: tcpsrvQueryInterface
// address: 0x102918
// body: available
// range: 0x102918-0x102b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tcpsrvQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0x12) {
    *(code **)(param_1 + 2) = tcpsrvDebugPrint;
    *(code **)(param_1 + 4) = tcpsrvConstruct;
    *(code **)(param_1 + 6) = FUN_00102b1c;
    *(code **)(param_1 + 8) = tcpsrvDestruct;
    *(code **)(param_1 + 10) = FUN_00103114;
    *(code **)(param_1 + 0xc) = FUN_00103cac;
    *(undefined1 **)(param_1 + 0xe) = &LAB_001041b4;
    *(code **)(param_1 + 0x3e) = FUN_00102ffc;
    *(code **)(param_1 + 0x48) = FUN_00102fb8;
    *(code **)(param_1 + 0x4a) = FUN_00102f74;
    *(code **)(param_1 + 0x4c) = FUN_00102f30;
    *(undefined1 **)(param_1 + 0x14) = &LAB_0010287c;
    *(code **)(param_1 + 0x12) = FUN_00102ec8;
    *(code **)(param_1 + 0x46) = FUN_00102e88;
    *(code **)(param_1 + 0x42) = FUN_00102f14;
    *(undefined1 **)(param_1 + 0x4e) = &LAB_001028ac;
    *(undefined1 **)(param_1 + 0x10) = &LAB_001028a0;
    *(undefined1 **)(param_1 + 0x3a) = &LAB_00102894;
    *(undefined1 **)(param_1 + 0x30) = &LAB_0010290c;
    *(undefined1 **)(param_1 + 0x3c) = &LAB_00102900;
    *(undefined1 **)(param_1 + 0x36) = &LAB_001028f4;
    *(undefined1 **)(param_1 + 0x24) = &LAB_001028dc;
    *(code **)(param_1 + 0x26) = FUN_00102e54;
    *(code **)(param_1 + 0x44) = FUN_00102e14;
    *(undefined1 **)(param_1 + 0x28) = &LAB_001028e8;
    *(undefined1 **)(param_1 + 0x16) = &LAB_00102804;
    *(undefined1 **)(param_1 + 0x18) = &LAB_00102870;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_00102810;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_0010281c;
    *(undefined1 **)(param_1 + 0x2a) = &LAB_00102828;
    *(undefined1 **)(param_1 + 0x2e) = &LAB_00102840;
    *(undefined1 **)(param_1 + 0x2c) = &LAB_0010284c;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_00102834;
    *(undefined1 **)(param_1 + 0x20) = &LAB_00102858;
    *(undefined1 **)(param_1 + 0x22) = &LAB_00102864;
    *(undefined1 **)(param_1 + 0x32) = &LAB_00102888;
    *(undefined1 **)(param_1 + 0x34) = &LAB_001028c4;
    *(undefined1 **)(param_1 + 0x40) = &LAB_001028b8;
    *(undefined1 **)(param_1 + 0x38) = &LAB_001028d0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

