// 功能：功能未能确认；检查条件 *param_1 == 0xc。
// rea decompile_all
// name: strmQueryInterface
// address: 0x1310b0
// body: available
// range: 0x1310b0-0x131287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 strmQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0xc) {
    *(code **)(param_1 + 2) = strmConstruct;
    *(undefined1 **)(param_1 + 4) = &LAB_001317b0;
    *(code **)(param_1 + 6) = strmDestruct;
    *(code **)(param_1 + 10) = FUN_001332d0;
    *(undefined1 **)(param_1 + 0xc) = &LAB_00130f74;
    *(code **)(param_1 + 0x44) = FUN_001336a8;
    *(code **)(param_1 + 0xe) = FUN_00133584;
    *(code **)(param_1 + 0x10) = FUN_00132e90;
    *(code **)(param_1 + 0x12) = FUN_00132df0;
    *(code **)(param_1 + 0x14) = FUN_00132fa0;
    *(code **)(param_1 + 0x16) = FUN_0013173c;
    *(code **)(param_1 + 0x18) = FUN_001316d4;
    *(code **)(param_1 + 0x1a) = FUN_00132da0;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_0013107c;
    *(undefined1 **)(param_1 + 0x1e) = &LAB_001332b4;
    *(code **)(param_1 + 0x20) = FUN_00132b40;
    *(undefined1 **)(param_1 + 0x22) = &LAB_001310a0;
    *(code **)(param_1 + 0x26) = FUN_00132a50;
    *(undefined1 **)(param_1 + 0x24) = &LAB_0013108c;
    *(code **)(param_1 + 0x48) = FUN_00131bd4;
    *(code **)(param_1 + 0x28) = FUN_00131044;
    *(code **)(param_1 + 0x2a) = strmSetiMaxFileSize;
    *(code **)(param_1 + 0x2c) = FUN_001316a4;
    *(code **)(param_1 + 0x2e) = strmSetiFileNumDigits;
    *(code **)(param_1 + 0x30) = strmSettOperationsMode;
    *(code **)(param_1 + 0x32) = strmSettOpenMode;
    *(code **)(param_1 + 0x34) = strmSetsType;
    *(code **)(param_1 + 0x36) = strmSetiZipLevel;
    *(code **)(param_1 + 0x46) = strmSetbVeryReliableZip;
    *(code **)(param_1 + 0x38) = strmSetbSync;
    *(code **)(param_1 + 0x3a) = strmSetbReopenOnTruncate;
    *(code **)(param_1 + 0x3c) = strmSetsIOBufSize;
    *(code **)(param_1 + 0x3e) = strmSetiSizeLimit;
    *(code **)(param_1 + 0x40) = strmSetiFlushInterval;
    *(code **)(param_1 + 0x42) = strmSetpszSizeLimitCmd;
    *(code **)(param_1 + 0x4a) = strmSetcryprov;
    *(code **)(param_1 + 0x4c) = strmSetcryprovData;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

