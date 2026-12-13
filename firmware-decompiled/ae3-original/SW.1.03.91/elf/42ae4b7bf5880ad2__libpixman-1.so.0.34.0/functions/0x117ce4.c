// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00117ce4
// address: 0x117ce4
// body: available
// range: 0x117ce4-0x117ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117ce4(long param_1)

{
  *(undefined1 **)(param_1 + 0x30) = &LAB_00117944;
  *(undefined1 **)(param_1 + 0x38) = &LAB_00117c54;
  *(undefined **)(param_1 + 0x40) = &DAT_00114a2c;
  *(undefined1 **)(param_1 + 0x48) = &LAB_00114a30;
  *(undefined1 **)(param_1 + 0x50) = &LAB_00114c98;
  *(undefined1 **)(param_1 + 0x58) = &LAB_00114da4;
  *(undefined1 **)(param_1 + 0x60) = &LAB_00114e60;
  *(undefined1 **)(param_1 + 0x68) = &LAB_00114f1c;
  *(undefined1 **)(param_1 + 0x70) = &LAB_00114fdc;
  *(undefined1 **)(param_1 + 0x78) = &LAB_0011509c;
  *(undefined1 **)(param_1 + 0x80) = &LAB_001151dc;
  *(undefined1 **)(param_1 + 0x88) = &LAB_0011531c;
  *(undefined1 **)(param_1 + 0x90) = &LAB_00115460;
  *(undefined1 **)(param_1 + 0x1b0) = &LAB_00115534;
  *(undefined **)(param_1 + 0x1b8) = &DAT_001158fc;
  *(code **)(param_1 + 0x1c0) = FUN_00115c70;
  *(undefined **)(param_1 + 0x1c8) = &DAT_00115fec;
  *(undefined **)(param_1 + 0x1d0) = &DAT_00116318;
  *(code **)(param_1 + 0x1e8) = FUN_0011666c;
  *(undefined **)(param_1 + 0x1f8) = &DAT_001169f8;
  *(undefined **)(param_1 + 0x200) = &DAT_00116d8c;
  *(undefined1 **)(param_1 + 0x228) = &LAB_00117cd4;
  *(code **)(param_1 + 0x230) = FUN_001179e4;
  *(code **)(param_1 + 0x240) = FUN_001170ec;
  *(undefined1 **)(param_1 + 0x248) = &LAB_00117228;
  *(code **)(param_1 + 0x250) = FUN_00117a38;
  *(code **)(param_1 + 600) = FUN_00117348;
  *(code **)(param_1 + 0x260) = FUN_00117aec;
  *(code **)(param_1 + 0x268) = FUN_00117428;
  *(code **)(param_1 + 0x270) = FUN_00117508;
  *(code **)(param_1 + 0x278) = FUN_00117670;
  *(code **)(param_1 + 0x280) = FUN_001177d8;
  *(code **)(param_1 + 0x288) = FUN_00117ba4;
  *(code **)(param_1 + 0x3a8) = FUN_0011570c;
  *(code **)(param_1 + 0x3b0) = FUN_00115aa0;
  *(code **)(param_1 + 0x3b8) = FUN_00115e38;
  *(code **)(param_1 + 0x3c0) = FUN_00116180;
  *(code **)(param_1 + 0x3c8) = FUN_001164ac;
  *(code **)(param_1 + 0x3e0) = FUN_0011683c;
  *(code **)(param_1 + 0x3f0) = FUN_00116bc4;
  *(code **)(param_1 + 0x3f8) = FUN_00116f38;
  return;
}

