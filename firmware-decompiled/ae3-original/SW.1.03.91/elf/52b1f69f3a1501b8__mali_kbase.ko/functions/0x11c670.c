// 功能：功能未能确认；可见对 _mcount、kbase_mem_shrink_cpu_mapping 的调用。
// rea decompile_all
// name: kbase_mem_evictable_make
// address: 0x11c670
// body: available
// range: 0x11c670-0x11c71b inclusive
// range: 0x11c720-0x11c723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mem_evictable_make(long param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x60);
  kbase_mem_shrink_cpu_mapping(lVar4,*(undefined8 *)(param_1 + 0x40),0,*(undefined8 *)(param_1 + 8))
  ;
  mutex_lock(lVar4 + 0x20850);
  lVar1 = param_1 + 0x28;
  if (lVar1 != *(long *)(param_1 + 0x28)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x11c724);
    (*pcVar2)();
  }
  lVar3 = *(long *)(lVar4 + 0x1fca8);
  *(long *)(lVar3 + 8) = lVar1;
  *(long *)(param_1 + 0x28) = lVar3;
  *(long **)(param_1 + 0x30) = (long *)(lVar4 + 0x1fca8);
  *(long *)(lVar4 + 0x1fca8) = lVar1;
  mutex_unlock(lVar4 + 0x20850);
  kbase_mem_evictable_mark_reclaim(param_1);
  *(ulong *)(*(long *)(param_1 + 0x40) + 0x48) =
       *(ulong *)(*(long *)(param_1 + 0x40) + 0x48) | 0x100000;
  return 0;
}

