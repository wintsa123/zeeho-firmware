// 功能：功能未能确认；检查条件 *param_1 == 7。
// rea decompile_all
// name: netstrmQueryInterface
// address: 0x1018f8
// body: available
// range: 0x1018f8-0x101a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f3a0ef5cb20caecfd8b90f60c2367ef1859a6698b5386d476308f03eb4148095
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 netstrmQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 7) {
    *(code **)(param_1 + 2) = netstrmConstruct;
    *(undefined1 **)(param_1 + 4) = &LAB_00101770;
    *(code **)(param_1 + 6) = netstrmDestruct;
    *(code **)(param_1 + 8) = FUN_00101ac0;
    *(undefined1 **)(param_1 + 0xe) = &LAB_00101844;
    *(undefined1 **)(param_1 + 0x10) = &LAB_00101874;
    *(undefined1 **)(param_1 + 0x12) = &LAB_001018e0;
    *(undefined1 **)(param_1 + 10) = &LAB_0010183c;
    *(code **)(param_1 + 0xc) = FUN_0010177c;
    *(undefined1 **)(param_1 + 0x14) = &LAB_001018bc;
    *(undefined1 **)(param_1 + 0x16) = &LAB_001018c8;
    *(undefined1 **)(param_1 + 0x22) = &LAB_001018d4;
    *(undefined1 **)(param_1 + 0x18) = &LAB_00101850;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_0010185c;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_00101868;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_001018b0;
    *(undefined1 **)(param_1 + 0x20) = &LAB_001018ec;
    *(undefined1 **)(param_1 + 0x24) = &LAB_00101880;
    *(undefined1 **)(param_1 + 0x26) = &LAB_0010188c;
    *(undefined1 **)(param_1 + 0x28) = &LAB_00101898;
    *(undefined1 **)(param_1 + 0x2a) = &LAB_001018a4;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

