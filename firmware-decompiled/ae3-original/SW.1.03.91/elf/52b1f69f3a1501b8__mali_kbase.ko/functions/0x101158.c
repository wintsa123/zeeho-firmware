// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_region_tracker_find_region_enclosing_address
// address: 0x101158
// body: available
// range: 0x101158-0x1011b3 inclusive
// range: 0x1011b8-0x1011d3 inclusive
// range: 0x1011d8-0x101217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_region_tracker_find_region_enclosing_address(long param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  
  _mcount();
  param_2 = param_2 >> 0xc;
  if (param_2 < *(ulong *)(param_1 + 0x1fce8)) {
    if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
      plVar2 = (long *)(param_1 + 0x128);
      if (*(ulong *)(param_1 + 0x1fce0) <= param_2) {
        plVar2 = (long *)(param_1 + 0x130);
      }
    }
    else {
      plVar2 = (long *)(param_1 + 0x128);
      if (0xfffff < param_2) {
        plVar2 = (long *)(param_1 + 0x130);
      }
    }
  }
  else {
    plVar2 = (long *)(param_1 + 0x138);
  }
  lVar1 = *plVar2;
  do {
    if (lVar1 == 0) {
      return 0;
    }
    while (*(ulong *)(lVar1 + 0x30) <= param_2) {
      if (param_2 < *(ulong *)(lVar1 + 0x30) + *(long *)(lVar1 + 0x38)) {
        return lVar1;
      }
      lVar1 = *(long *)(lVar1 + 8);
      if (lVar1 == 0) {
        return 0;
      }
    }
    lVar1 = *(long *)(lVar1 + 0x10);
  } while( true );
}

