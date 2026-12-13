// 功能：功能未能确认；可见对 _mcount、skb_dequeue 的调用。
// rea decompile_all
// name: FUN_001073e0
// address: 0x1073e0
// body: available
// range: 0x1073e0-0x1074fb inclusive
// range: 0x107500-0x107513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001073e0(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ushort *puVar4;
  long lVar5;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x13b0);
  lVar2 = skb_dequeue(param_1 + 0x12d8);
  do {
    if (lVar2 == 0) {
      return;
    }
    if (lVar5 != 0) {
      puVar4 = *(ushort **)(lVar2 + 200);
      memset(auStack_1f0,0,0x1f0);
      ieee802_11_parse_elems
                (puVar4 + 0x12,(ulong)*(uint *)(lVar2 + 0x78) - 0x24,0,auStack_1f0,puVar4 + 8,0);
      if ((local_1c0 == (undefined1 *)0x0) || (local_35 != '\x01')) {
        uVar1 = *(undefined4 *)(lVar2 + 0x34);
      }
      else {
        uVar1 = ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(lVar2 + 0x30));
      }
      lVar3 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(lVar5 + 0x160) + 0x20),uVar1);
      if (lVar3 == 0) {
        return;
      }
      if ((*(uint *)(lVar3 + 8) & 1) != 0) {
        return;
      }
      lVar3 = ieee80211_multibss_info_update
                        (*(undefined8 *)(lVar5 + 0x160),lVar2 + 0x28,puVar4,
                         *(undefined4 *)(lVar2 + 0x78),auStack_1f0,lVar3,(*puVar4 & 0xfc) == 0x80);
      if (lVar3 != 0) {
        ieee80211_atbm_put_bss(*(undefined8 *)(*(long *)(lVar5 + 0x160) + 0x20),lVar3 + -0x40);
      }
    }
    consume_skb(lVar2);
    lVar2 = skb_dequeue(param_1 + 0x12d8);
  } while( true );
}

