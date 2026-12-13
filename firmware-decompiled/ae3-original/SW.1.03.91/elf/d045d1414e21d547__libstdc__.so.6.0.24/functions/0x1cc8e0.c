// 功能：功能未能确认；函数体调用了 FUN_001ccde8、FUN_001cce2c。
// rea decompile_all
// name: FUN_001cc8e0
// address: 0x1cc8e0
// body: available
// range: 0x1cc8e0-0x1cc98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cc8e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28 [2];
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_40[0] = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28[0] = param_1;
  local_8 = std::
            distance<__gnu_cxx::__normal_iterator<std::Catalog_info*const*,std::vector<std::Catalog_info*,std::allocator<std::Catalog_info*>>>>
                      (param_1,param_2);
  while (0 < local_8) {
    local_10 = local_8 >> 1;
    local_18 = local_28[0];
    FUN_001ccde8(&local_18,local_10);
    cVar1 = FUN_001cce2c(local_40,local_18,local_38);
    if (cVar1 == '\0') {
      local_8 = local_10;
    }
    else {
      local_28[0] = local_18;
      FUN_001cce78(local_28);
      local_8 = (local_8 - local_10) + -1;
    }
  }
  return local_28[0];
}

