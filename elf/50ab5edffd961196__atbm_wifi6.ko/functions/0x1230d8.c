// 功能：功能未能确认；可见对 _mcount、ieee80211_proberesp_get 的调用。
// rea decompile_all
// name: FUN_001230d8
// address: 0x1230d8
// body: available
// range: 0x1230d8-0x12315b inclusive
// range: 0x123160-0x123193 inclusive
// range: 0x123198-0x1231cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001230d8(long param_1,undefined4 *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  lVar3 = ieee80211_proberesp_get(*(undefined8 *)(param_1 + 0x160),param_1 + 0xc70);
  if (lVar3 == 0) {
    return 0;
  }
  if (param_3 != (void *)0x0 && param_4 != 0) {
    iVar1 = (int)param_4 + 2;
    iVar2 = pskb_expand_head(lVar3,0,iVar1,0x2080020);
    if (iVar2 != 0) {
      return 0;
    }
    lVar4 = *(long *)(lVar3 + 200) + (ulong)*(uint *)(lVar3 + 0x78);
    *(undefined1 *)(*(long *)(lVar3 + 200) + (ulong)*(uint *)(lVar3 + 0x78)) = 0xe9;
    *(char *)(lVar4 + 1) = (char)param_4;
    memcpy((void *)(lVar4 + 2),param_3,param_4);
    skb_put(lVar3,iVar1);
  }
  lVar4 = *(long *)(lVar3 + 200);
  *(undefined4 *)(lVar4 + 4) = *param_2;
  *(undefined4 *)(lVar4 + 6) = *(undefined4 *)((long)param_2 + 2);
  ieee80211_tx_skb(param_1,lVar3);
  return 1;
}

