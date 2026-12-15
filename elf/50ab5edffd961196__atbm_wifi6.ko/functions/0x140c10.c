// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ieee80211_tx_h_twt_buf
// address: 0x140c10
// body: available
// range: 0x140c10-0x140d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ieee80211_tx_h_twt_buf(long param_1,long param_2,long param_3)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  _mcount();
  if (param_2 == 0) {
    return 0;
  }
  uVar4 = 0;
  if ((((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x1b & 1) != 0) &&
     ((*(uint *)(param_3 + 0x28) >> 0x11 & 1) == 0)) {
    lVar1 = param_2 + 0xfd8;
    uVar2 = *(ushort *)(param_3 + 0x84);
    lVar5 = *(long *)(param_1 + 0x160);
    _raw_spin_lock_bh(lVar1);
    if ((((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x1b & 1) == 0) &&
       (((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x1c & 1) == 0)) {
      _raw_spin_unlock_bh(lVar1);
    }
    else {
      *(long *)(param_3 + 0x48) = param_1 + 0xc70;
      lVar3 = _jiffies;
      *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x4000;
      *(long *)(param_3 + 0x30) = lVar3;
      skb_queue_tail(param_2 + (long)(int)(uint)uVar2 * 0x18 + 0x118,param_3);
      if (*(long *)(lVar5 + 0xbc0) == 0) {
        uVar4 = round_jiffies(_jiffies + 1000);
        mod_timer(lVar5 + 3000,uVar4);
        *(undefined8 *)(lVar5 + 0xbf8) = *(undefined8 *)(lVar5 + 0xbc8);
      }
      uVar4 = 1;
      _raw_spin_unlock_bh(lVar1);
    }
  }
  return uVar4;
}

