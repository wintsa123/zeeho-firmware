// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: kbase_mem_pool_grow
// address: 0x124ed8
// body: available
// range: 0x124ed8-0x124fa3 inclusive
// range: 0x124fa8-0x124fcb inclusive
// range: 0x124fd0-0x124fff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mem_pool_grow(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = param_1 + 0x1c;
  _mcount();
  _raw_spin_lock(lVar1);
  *(undefined1 *)(param_1 + 0x79) = 1;
  if (param_2 != 0) {
    cVar2 = *(char *)(param_1 + 0x78);
    lVar5 = 0;
    while( true ) {
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x79) = 0;
        FUN_00124908(param_1,param_2);
        _raw_spin_unlock(lVar1);
        return 0xfffffff4;
      }
      lVar5 = lVar5 + 1;
      _raw_spin_unlock(lVar1);
      lVar3 = kbase_mem_alloc_page(param_1);
      if (lVar3 == 0) {
        _raw_spin_lock(lVar1);
        *(undefined1 *)(param_1 + 0x79) = 0;
        _raw_spin_unlock(lVar1);
        return 0xfffffff4;
      }
      _raw_spin_lock(lVar1);
      lVar4 = *(long *)(param_1 + 0x20);
      *(long *)(lVar4 + 8) = lVar3 + 0x20;
      *(long *)(lVar3 + 0x20) = lVar4;
      *(long *)(lVar3 + 0x28) = param_1 + 0x20;
      *(long *)(param_1 + 0x20) = lVar3 + 0x20;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 1;
      if (param_2 == lVar5) break;
      cVar2 = *(char *)(param_1 + 0x78);
    }
  }
  *(undefined1 *)(param_1 + 0x79) = 0;
  _raw_spin_unlock(lVar1);
  return 0;
}

