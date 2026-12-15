// 功能：功能未能确认；可见调用方 std::__cxx11::money_put::_M_insert。
// rea decompile_all
// name: FUN_00252de0
// address: 0x252de0
// body: available
// range: 0x252de0-0x25300b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00252de0(undefined4 *param_1,undefined4 param_2,long param_3,long param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  long lVar1;
  ulong uVar2;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_28;
  char local_12;
  char local_11;
  long local_10;
  ulong local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_50 = param_6;
  while (((local_48 = param_5, local_28 = param_1,
          (long)(ulong)*(byte *)(param_3 + local_8) < (long)local_50 - (long)param_5 >> 2 &&
          (local_48 = param_5, local_28 = param_1, '\0' < *(char *)(param_3 + local_8))) &&
         (local_48 = param_5, local_28 = param_1, *(char *)(param_3 + local_8) != -1))) {
    local_50 = local_50 + -(ulong)*(byte *)(param_3 + local_8);
    if (local_8 < param_4 - 1U) {
      local_8 = local_8 + 1;
    }
    else {
      local_10 = local_10 + 1;
    }
  }
  while (local_48 != local_50) {
    *local_28 = *local_48;
    local_48 = local_48 + 1;
    local_28 = local_28 + 1;
  }
  while (lVar1 = local_10 + -1, local_10 != 0) {
    *local_28 = param_2;
    for (local_11 = *(char *)(param_3 + local_8); local_28 = local_28 + 1, local_10 = lVar1,
        local_11 != '\0'; local_11 = local_11 + -1) {
      *local_28 = *local_48;
      local_48 = local_48 + 1;
    }
  }
  while (uVar2 = local_8 - 1, local_8 != 0) {
    *local_28 = param_2;
    for (local_12 = *(char *)(param_3 + uVar2); local_28 = local_28 + 1, local_8 = uVar2,
        local_12 != '\0'; local_12 = local_12 + -1) {
      *local_28 = *local_48;
      local_48 = local_48 + 1;
    }
  }
  return local_28;
}

