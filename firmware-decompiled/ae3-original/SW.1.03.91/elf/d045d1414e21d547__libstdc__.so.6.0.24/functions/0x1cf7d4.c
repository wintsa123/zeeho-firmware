// 功能：功能未能确认；可见调用方 std::codecvt::do_length。
// rea decompile_all
// name: FUN_001cf7d4
// address: 0x1cf7d4
// body: available
// range: 0x1cf7d4-0x1cf8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001cf7d4(undefined8 param_1,undefined8 param_2,ulong param_3,uint param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint local_3c;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_c;
  long local_8;
  
  local_3c = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_20 = param_1;
  local_18 = param_2;
  FUN_001cee18(&local_20,param_5);
  local_8 = 0;
  while( true ) {
    if (local_38 <= local_8 + 1U) {
      if (local_38 == local_8 + 1U) {
        puVar1 = (undefined4 *)FUN_001d1fac(&DAT_0025c15c,&local_3c);
        FUN_001cee58(&local_20,*puVar1);
      }
      return local_20;
    }
    local_c = FUN_001cee58(&local_20,local_3c);
    if (local_3c < local_c) break;
    if (0xffff < local_c) {
      local_8 = local_8 + 1;
    }
    local_8 = local_8 + 1;
  }
  return local_20;
}

