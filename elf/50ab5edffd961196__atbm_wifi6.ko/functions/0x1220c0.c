// 功能：功能未能确认；可见对 _mcount、ieee80211_xmit 的调用。
// rea decompile_all
// name: ieee80211_tx_skb
// address: 0x1220c0
// body: available
// range: 0x1220c0-0x122137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_tx_skb(undefined8 param_1,long param_2)

{
  short sVar1;
  long lVar2;
  
  _mcount();
  *(undefined2 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x90) = 7;
  sVar1 = (short)*(undefined8 *)(param_2 + 200) - (short)*(undefined8 *)(param_2 + 0xc0);
  lVar2 = sp_el0;
  *(short *)(param_2 + 0xb6) = sVar1;
  *(short *)(param_2 + 0xb4) = sVar1;
  *(short *)(param_2 + 0xb2) = sVar1;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
  ieee80211_xmit(param_1,param_2);
  __local_bh_enable_ip(ieee80211_tx_skb,0x200);
  return;
}

