// 功能：功能未能确认；检查条件 *param_1 == 9。
// rea decompile_all
// name: glblQueryInterface
// address: 0x40fc20
// body: available
// range: 0x40fc20-0x40fee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 glblQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 9) {
    *(undefined1 **)(param_1 + 2) = &LAB_0040fbc0;
    *(code **)(param_1 + 0x62) = FUN_004100a0;
    *(undefined1 **)(param_1 + 100) = &LAB_0040fb9c;
    *(code **)(param_1 + 0x72) = FUN_004104fc;
    *(code **)(param_1 + 0x68) = FUN_00410068;
    *(code **)(param_1 + 0x66) = FUN_00410618;
    *(undefined1 **)(param_1 + 0x74) = &LAB_0040fc14;
    *(code **)(param_1 + 0x76) = FUN_0040ff84;
    *(undefined1 **)(param_1 + 0x10) = &LAB_0040fb74;
    *(undefined1 **)(param_1 + 0xe) = &LAB_0040fb84;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_0040fb20;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_0040fb30;
    *(undefined1 **)(param_1 + 4) = &LAB_0040f968;
    *(undefined1 **)(param_1 + 0x18) = &LAB_0040fb3c;
    *(undefined1 **)(param_1 + 0x16) = &LAB_0040fb4c;
    *(undefined1 **)(param_1 + 0x6c) = &LAB_0040fb58;
    *(undefined1 **)(param_1 + 0x6a) = &LAB_0040fb68;
    *(undefined1 **)(param_1 + 6) = &LAB_0040f974;
    *(undefined1 **)(param_1 + 8) = &LAB_0040f980;
    *(undefined1 **)(param_1 + 10) = &LAB_0040f990;
    *(undefined1 **)(param_1 + 0xc) = &LAB_0040f99c;
    *(undefined1 **)(param_1 + 0x12) = &LAB_0040f9c8;
    *(undefined1 **)(param_1 + 0x14) = &LAB_0040f9d4;
    *(undefined1 **)(param_1 + 0x22) = &LAB_0040f9ac;
    *(undefined1 **)(param_1 + 0x24) = &LAB_0040f9b8;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_0040fba8;
    *(code **)(param_1 + 0x20) = FUN_0040ff50;
    *(undefined1 **)(param_1 + 0x26) = &LAB_0041041c;
    *(code **)(param_1 + 0x28) = FUN_0040ff1c;
    *(undefined1 **)(param_1 + 0x2a) = &LAB_0040fb90;
    *(code **)(param_1 + 0x2c) = FUN_0040fee8;
    *(undefined1 **)(param_1 + 0x2e) = &LAB_0040f9e4;
    *(undefined1 **)(param_1 + 0x30) = &LAB_0040f9f0;
    *(undefined1 **)(param_1 + 0x32) = &LAB_0040fa00;
    *(undefined1 **)(param_1 + 0x34) = &LAB_0040fa0c;
    *(undefined1 **)(param_1 + 0x46) = &LAB_0040fa1c;
    *(undefined1 **)(param_1 + 0x48) = &LAB_0040fa28;
    *(undefined1 **)(param_1 + 0x4a) = &LAB_0040fa38;
    *(undefined1 **)(param_1 + 0x4c) = &LAB_0040fa44;
    *(undefined1 **)(param_1 + 0x4e) = &LAB_0040fa54;
    *(undefined1 **)(param_1 + 0x50) = &LAB_0040fa60;
    *(undefined1 **)(param_1 + 0x52) = &LAB_0040fa70;
    *(undefined1 **)(param_1 + 0x54) = &LAB_0040fa7c;
    *(undefined1 **)(param_1 + 0x56) = &LAB_0040fa8c;
    *(undefined1 **)(param_1 + 0x58) = &LAB_0040fa98;
    *(undefined1 **)(param_1 + 0x5a) = &LAB_0040faa8;
    *(undefined1 **)(param_1 + 0x5c) = &LAB_0040fab4;
    *(undefined1 **)(param_1 + 0x5e) = &LAB_0040fac4;
    *(undefined1 **)(param_1 + 0x60) = &LAB_0040fad0;
    *(undefined1 **)(param_1 + 0x36) = &LAB_0040fbd8;
    *(undefined1 **)(param_1 + 0x38) = &LAB_0040fae0;
    *(undefined1 **)(param_1 + 0x3a) = &LAB_0040fbf0;
    *(undefined1 **)(param_1 + 0x3c) = &LAB_0040faf0;
    *(undefined1 **)(param_1 + 0x3e) = &LAB_0040fbfc;
    *(undefined1 **)(param_1 + 0x40) = &LAB_0040fb00;
    *(undefined1 **)(param_1 + 0x42) = &LAB_0040fc08;
    *(undefined1 **)(param_1 + 0x44) = &LAB_0040fb10;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

