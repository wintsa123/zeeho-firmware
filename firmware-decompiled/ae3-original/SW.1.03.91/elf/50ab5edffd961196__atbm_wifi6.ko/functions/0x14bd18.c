// 功能：功能未能确认；可见对 _mcount、cfg80211_mgmt_tx_status 的调用。
// rea decompile_all
// name: ieee80211_roc_notify_destroy
// address: 0x14bd18
// body: available
// range: 0x14bd18-0x14bdd3 inclusive
// range: 0x14bdd8-0x14bdff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_roc_notify_destroy(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xb0);
  if (lVar3 != 0) {
    cfg80211_mgmt_tx_status
              (*(long *)(param_1 + 0x80) + 0x10,lVar3,*(undefined8 *)(lVar3 + 200),
               *(undefined4 *)(lVar3 + 0x78),0,0x24000c0);
    kfree_skb(*(undefined8 *)(param_1 + 0xb0));
  }
  if ((*(char *)(param_1 + 0x90) != '\0') && (*(char *)(param_1 + 0x93) == '\0')) {
    if (*(long *)(param_1 + 0xc0) != 0) goto LAB_0014bd94;
    cfg80211_ready_on_channel
              (*(long *)(param_1 + 0x80) + 0x10,*(undefined8 *)(param_1 + 0xb8),
               *(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0xac),0x24000c0);
  }
  if (*(long *)(param_1 + 0xc0) == 0) {
    cfg80211_remain_on_channel_expired
              (*(long *)(param_1 + 0x80) + 0x10,*(undefined8 *)(param_1 + 0xb8),
               *(undefined8 *)(param_1 + 0x88),0x24000c0);
  }
LAB_0014bd94:
  plVar2 = *(long **)(param_1 + 0x10);
  plVar1 = (long *)*plVar2;
  while (plVar2 != (long *)(param_1 + 0x10)) {
    ieee80211_roc_notify_destroy(plVar2);
    plVar2 = plVar1;
    plVar1 = (long *)*plVar1;
  }
  atbm_mem_free(param_1);
  return;
}

