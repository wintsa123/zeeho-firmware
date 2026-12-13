// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_ba_session_work
// address: 0x109990
// body: available
// range: 0x109990-0x109ac3 inclusive
// range: 0x109ac8-0x109ae3 inclusive
// range: 0x109ae8-0x109b03 inclusive
// range: 0x109b08-0x109b1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_ba_session_work(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  if (((uint)*(undefined8 *)(param_1 + -0xb48) >> 9 & 1) != 0) {
    return;
  }
  lVar5 = param_1 + -0xbf8;
  plVar3 = (long *)(param_1 + 0x20);
  iVar2 = 0;
  mutex_lock(param_1 + -0xb8);
  do {
    iVar1 = test_and_clear_bit(iVar2,param_1 + -0x10);
    if (iVar1 != 0) {
      ___ieee80211_stop_rx_ba_session(lVar5,iVar2,0,0x27,1);
    }
    iVar1 = test_and_clear_bit(iVar2,param_1 + -8);
    if (iVar1 != 0) {
      ___ieee80211_stop_rx_ba_session(lVar5,iVar2,0,1,1);
    }
    lVar4 = plVar3[0x10];
    if (lVar4 == 0) {
      if ((*plVar3 != 0) && (iVar1 = test_and_clear_bit(5,*plVar3 + 0x70), iVar1 != 0)) {
        ___ieee80211_stop_tx_ba_session(lVar5,iVar2,1,1);
      }
    }
    else {
      _raw_spin_lock_bh(param_1 + -0xb78);
      plVar3[0x10] = 0;
      if (*plVar3 == 0) {
        ieee80211_assign_tid_tx(lVar5,iVar2,lVar4);
      }
      else {
        atbm_mem_free(lVar4);
      }
      _raw_spin_unlock_bh(param_1 + -0xb78);
      ieee80211_tx_ba_session_handle_start(lVar5,iVar2);
    }
    plVar3 = plVar3 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  mutex_unlock(param_1 + -0xb8);
  return;
}

