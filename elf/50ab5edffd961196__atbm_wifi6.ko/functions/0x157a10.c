// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: wsm_start_tx_param_set
// address: 0x157a10
// body: available
// range: 0x157a10-0x157b2b inclusive
// range: 0x157b30-0x157b3b inclusive
// range: 0x157b40-0x157b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong wsm_start_tx_param_set(long param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 local_8;
  byte local_7;
  undefined2 local_6;
  undefined4 local_4;
  
  _mcount();
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 0x130c);
  local_6 = (undefined2)*(undefined4 *)(param_1 + 0x1308);
  local_7 = (param_3 != '\0') << 7;
  uVar1 = *(uint *)(param_1 + 0x1314);
  if (*(int *)(param_1 + 0x1318) == 1) {
    local_7 = local_7 | 0x40;
  }
  printk(&DAT_002c0900,atbm_log);
  uVar2 = wsm_set_chantype_func(param_1,&local_8,0);
  if (param_3 != '\0') {
    uVar5 = 1000;
    if ((uVar1 < 0x3e9) && (uVar5 = uVar1, uVar1 < 200)) {
      uVar5 = 200;
    }
    lVar3 = ieee80211_probereq_get_etf(*(undefined8 *)(param_1 + 0x518),param_2,"tttttttt",8,uVar5);
    puVar4 = (undefined1 *)skb_push(lVar3,4);
    *puVar4 = 0;
    puVar4[1] = 0;
    *(short *)(puVar4 + 2) = (short)*(undefined4 *)(lVar3 + 0x78) + -4;
    uVar2 = wsm_write_mib(param_1,0x1002,puVar4,*(undefined4 *)(lVar3 + 0x78),0);
    uVar2 = uVar2 & 0xffffffff;
    skb_pull(lVar3,4);
    if (lVar3 == 0) {
      return uVar2;
    }
    consume_skb(lVar3);
  }
  return uVar2;
}

