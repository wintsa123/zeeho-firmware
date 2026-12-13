// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_get_sta_wifi_connect_status
// address: 0x172228
// body: available
// range: 0x172228-0x17225b inclusive
// range: 0x172260-0x1722f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong atbm_get_sta_wifi_connect_status(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  
  _mcount();
  lVar2 = *(long *)(param_1 + 0x160);
  plVar4 = *(long **)(lVar2 + 0xdf8);
  do {
    while( true ) {
      if (plVar4 == (long *)(lVar2 + 0xdf8)) {
        return 0;
      }
      if ((*(int *)(plVar4 + 0x18e) == 2) && ((plVar4[0x2e] & 1U) != 0)) break;
      plVar4 = (long *)*plVar4;
    }
    lVar1 = (long)(plVar4 + 0xa7);
    mutex_lock(lVar1);
    if (plVar4[0xac] != 0) {
      __rcu_read_lock();
      lVar3 = sta_info_get(plVar4,plVar4[0xac] + 0x38);
      if (lVar3 != 0) {
        uVar5 = *(ulong *)(lVar3 + 0xb0);
        __rcu_read_unlock();
        mutex_unlock(lVar1);
        return uVar5 >> 3 & 1;
      }
      __rcu_read_unlock();
    }
    mutex_unlock(lVar1);
    plVar4 = (long *)*plVar4;
  } while( true );
}

