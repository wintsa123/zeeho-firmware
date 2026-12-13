// 功能：功能未能确认；检查 local_1c 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001115b0
// address: 0x1115b0
// body: available
// range: 0x1115b0-0x11170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001115b0(void)

{
  int iVar1;
  long lVar2;
  int local_20;
  uint local_1c;
  long local_18;
  int local_c;
  long local_8;
  
  local_c = 0;
  local_18 = 0;
  lVar2 = FUN_00110b10(&DAT_0013bfe8);
  if (lVar2 == 0) {
    for (local_8 = FUN_00110338(PTR_DAT_0013bfe0); local_8 != 0; local_8 = FUN_001103cc(local_8)) {
      iVar1 = FUN_0010bf38(local_8);
      if ((&DAT_00147da8)[iVar1] == '\0') {
        local_20 = 0;
        for (local_1c = (uint)(byte)(&DAT_001519a0)[iVar1]; local_1c != 0;
            local_1c = (int)local_1c >> 1) {
          if ((local_1c & 1) != 0) {
            local_20 = local_20 + 1;
          }
        }
        if ((local_18 == 0) || (local_20 < local_c)) {
          local_18 = local_8;
          local_c = local_20;
          if (local_20 == 0) break;
        }
      }
    }
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      FUN_00117b30(local_18);
    }
  }
  else {
    local_18 = lVar2;
  }
  return local_18;
}

