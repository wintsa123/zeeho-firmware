// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0011e720
// address: 0x11e720
// body: available
// range: 0x11e720-0x11e837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011e720(void *param_1)

{
  int iVar1;
  long lVar2;
  byte local_11;
  long local_10;
  long local_8;
  
  if (param_1 == (void *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = 0;
    local_11 = 0;
    for (local_8 = FUN_0011e684(); local_8 != 0; local_8 = FUN_0011e838(local_8)) {
      if ((local_11 <= *(byte *)(local_8 + 0x38)) &&
         (iVar1 = memcmp(param_1,(void *)(local_8 + 0x10),(ulong)(*(byte *)(local_8 + 0x38) >> 3)),
         iVar1 == 0)) {
        local_11 = *(byte *)(local_8 + 0x38);
        local_10 = local_8;
        if (local_11 == 0x80) break;
      }
    }
    if ((local_10 != 0) && (lVar2 = FUN_00110338(PTR_DAT_0013c070), lVar2 != local_10)) {
      FUN_001104cc(PTR_DAT_0013c070,local_10);
      FUN_00110488(PTR_DAT_0013c070,local_10);
    }
  }
  return local_10;
}

