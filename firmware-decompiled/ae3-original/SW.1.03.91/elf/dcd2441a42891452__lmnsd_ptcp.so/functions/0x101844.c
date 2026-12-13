// 功能：功能未能确认；检查条件 *param_1 == 8。
// rea decompile_all
// name: nsd_ptcpQueryInterface
// address: 0x101844
// body: available
// range: 0x101844-0x10195b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nsd_ptcpQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 8) {
    *(code **)(param_1 + 2) = nsd_ptcpConstruct;
    *(code **)(param_1 + 4) = nsd_ptcpDestruct;
    *(undefined1 **)(param_1 + 6) = &LAB_001024dc;
    *(undefined1 **)(param_1 + 0x22) = &LAB_001017b8;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_001017c8;
    *(undefined1 **)(param_1 + 0x20) = &LAB_001017d8;
    *(undefined1 **)(param_1 + 0x16) = &LAB_00102460;
    *(code **)(param_1 + 0x18) = FUN_00102634;
    *(code **)(param_1 + 0x1a) = FUN_001024a0;
    *(code **)(param_1 + 8) = FUN_001025dc;
    *(code **)(param_1 + 10) = FUN_0010232c;
    *(code **)(param_1 + 0xe) = FUN_00101e9c;
    *(code **)(param_1 + 0x10) = FUN_00101cac;
    *(code **)(param_1 + 0xc) = FUN_00101bec;
    *(code **)(param_1 + 0x12) = FUN_00101bac;
    *(code **)(param_1 + 0x14) = FUN_00101808;
    *(code **)(param_1 + 0x1c) = FUN_00102534;
    *(code **)(param_1 + 0x24) = FUN_00101a6c;
    *(undefined1 **)(param_1 + 0x26) = &LAB_001017e4;
    *(undefined1 **)(param_1 + 0x28) = &LAB_001017f0;
    *(undefined1 **)(param_1 + 0x2a) = &LAB_001017fc;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

