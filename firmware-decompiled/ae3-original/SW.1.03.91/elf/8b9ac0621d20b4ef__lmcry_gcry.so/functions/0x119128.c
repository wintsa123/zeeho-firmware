// 功能：功能未能确认；检查条件 *param_1 == 9。
// rea decompile_all
// name: glblQueryInterface
// address: 0x119128
// body: available
// range: 0x119128-0x1193ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 glblQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 9) {
    *(undefined1 **)(param_1 + 2) = &LAB_001190c8;
    *(code **)(param_1 + 0x62) = FUN_001195a8;
    *(undefined1 **)(param_1 + 100) = &LAB_001190a4;
    *(code **)(param_1 + 0x72) = FUN_00119a04;
    *(code **)(param_1 + 0x68) = FUN_00119570;
    *(code **)(param_1 + 0x66) = FUN_00119b20;
    *(undefined1 **)(param_1 + 0x74) = &LAB_0011911c;
    *(code **)(param_1 + 0x76) = FUN_0011948c;
    *(undefined1 **)(param_1 + 0x10) = &LAB_0011907c;
    *(undefined1 **)(param_1 + 0xe) = &LAB_0011908c;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_00119028;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_00119038;
    *(undefined1 **)(param_1 + 4) = &LAB_00118e70;
    *(undefined1 **)(param_1 + 0x18) = &LAB_00119044;
    *(undefined1 **)(param_1 + 0x16) = &LAB_00119054;
    *(undefined1 **)(param_1 + 0x6c) = &LAB_00119060;
    *(undefined1 **)(param_1 + 0x6a) = &LAB_00119070;
    *(undefined1 **)(param_1 + 6) = &LAB_00118e7c;
    *(undefined1 **)(param_1 + 8) = &LAB_00118e88;
    *(undefined1 **)(param_1 + 10) = &LAB_00118e98;
    *(undefined1 **)(param_1 + 0xc) = &LAB_00118ea4;
    *(undefined1 **)(param_1 + 0x12) = &LAB_00118ed0;
    *(undefined1 **)(param_1 + 0x14) = &LAB_00118edc;
    *(undefined1 **)(param_1 + 0x22) = &LAB_00118eb4;
    *(undefined1 **)(param_1 + 0x24) = &LAB_00118ec0;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_001190b0;
    *(code **)(param_1 + 0x20) = FUN_00119458;
    *(undefined1 **)(param_1 + 0x26) = &LAB_00119924;
    *(code **)(param_1 + 0x28) = FUN_00119424;
    *(undefined1 **)(param_1 + 0x2a) = &LAB_00119098;
    *(code **)(param_1 + 0x2c) = FUN_001193f0;
    *(undefined1 **)(param_1 + 0x2e) = &LAB_00118eec;
    *(undefined1 **)(param_1 + 0x30) = &LAB_00118ef8;
    *(undefined1 **)(param_1 + 0x32) = &LAB_00118f08;
    *(undefined1 **)(param_1 + 0x34) = &LAB_00118f14;
    *(undefined1 **)(param_1 + 0x46) = &LAB_00118f24;
    *(undefined1 **)(param_1 + 0x48) = &LAB_00118f30;
    *(undefined1 **)(param_1 + 0x4a) = &LAB_00118f40;
    *(undefined1 **)(param_1 + 0x4c) = &LAB_00118f4c;
    *(undefined1 **)(param_1 + 0x4e) = &LAB_00118f5c;
    *(undefined1 **)(param_1 + 0x50) = &LAB_00118f68;
    *(undefined1 **)(param_1 + 0x52) = &LAB_00118f78;
    *(undefined1 **)(param_1 + 0x54) = &LAB_00118f84;
    *(undefined1 **)(param_1 + 0x56) = &LAB_00118f94;
    *(undefined1 **)(param_1 + 0x58) = &LAB_00118fa0;
    *(undefined1 **)(param_1 + 0x5a) = &LAB_00118fb0;
    *(undefined1 **)(param_1 + 0x5c) = &LAB_00118fbc;
    *(undefined1 **)(param_1 + 0x5e) = &LAB_00118fcc;
    *(undefined1 **)(param_1 + 0x60) = &LAB_00118fd8;
    *(undefined1 **)(param_1 + 0x36) = &LAB_001190e0;
    *(undefined1 **)(param_1 + 0x38) = &LAB_00118fe8;
    *(undefined1 **)(param_1 + 0x3a) = &LAB_001190f8;
    *(undefined1 **)(param_1 + 0x3c) = &LAB_00118ff8;
    *(undefined1 **)(param_1 + 0x3e) = &LAB_00119104;
    *(undefined1 **)(param_1 + 0x40) = &LAB_00119008;
    *(undefined1 **)(param_1 + 0x42) = &LAB_00119110;
    *(undefined1 **)(param_1 + 0x44) = &LAB_00119018;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

