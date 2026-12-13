// 功能：功能未能确认；函数体调用了 FUN_00123f94、FUN_0010b894。
// rea decompile_all
// name: FUN_0010b978
// address: 0x10b978
// body: available
// range: 0x10b978-0x10ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b978(long param_1)

{
  bool bVar1;
  long lVar2;
  long local_20;
  long local_18;
  long *local_10;
  long local_8;
  
  if (*(long *)(param_1 + 0xe8) == param_1 + 0xe0) {
    return;
  }
  FUN_00123f94(&local_20);
  lVar2 = *(long *)(param_1 + 0xe8);
  while( true ) {
    local_8 = lVar2 + -8;
    if (lVar2 == param_1 + 0xe0) {
      return;
    }
    local_10 = (long *)(lVar2 + 0x20);
    if ((*local_10 == 0) && (*(long *)(lVar2 + 0x28) == 0)) break;
    if ((*(uint *)(lVar2 + 0x3c) & 3) == 0) {
      if (*local_10 == local_20) {
        bVar1 = local_18 < *(long *)(lVar2 + 0x28);
      }
      else {
        bVar1 = local_20 < *local_10;
      }
      if (bVar1) {
        return;
      }
      FUN_0010b894(local_8);
    }
    lVar2 = *(long *)(local_8 + 0x10);
  }
  return;
}

