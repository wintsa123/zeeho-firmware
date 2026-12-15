// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: FUN_001228b8
// address: 0x1228b8
// body: available
// range: 0x1228b8-0x1229ab inclusive
// range: 0x1229b0-0x122a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001228b8(long param_1,uint param_2,undefined1 param_3,void *param_4,size_t param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  
  _mcount();
  if (param_2 < 4) {
    if (param_4 == (void *)0x0 || param_5 == 0) {
      lVar2 = __netdev_alloc_skb(0,(int)param_5 + 2,0x2080020);
      if (lVar2 == 0) {
        printk(&DAT_002b8798,atbm_log,"ieee80211_update_special_ie",0x787);
        return 0;
      }
      puVar4 = *(undefined1 **)(lVar2 + 200);
      *puVar4 = param_3;
      puVar4[1] = 0;
      *(long *)(lVar2 + 0x28) = param_1;
      *(undefined8 *)(lVar2 + 0x30) = 0;
      *(undefined8 *)(lVar2 + 0x38) = 0;
      *(byte *)(lVar2 + 0x88) = *(byte *)(lVar2 + 0x88) & 0xf8 | (byte)param_2 & 7;
    }
    else {
      iVar1 = (int)param_5 + 2;
      lVar2 = __netdev_alloc_skb(0,iVar1,0x2080020);
      if (lVar2 == 0) {
        printk(&DAT_002b8798,atbm_log,"ieee80211_update_special_ie",0x773);
        return 0;
      }
      puVar4 = *(undefined1 **)(lVar2 + 200);
      puVar4[1] = (char)param_5;
      *puVar4 = param_3;
      memcpy(puVar4 + 2,param_4,param_5);
      skb_put(lVar2,iVar1);
      *(long *)(lVar2 + 0x28) = param_1;
      *(undefined1 **)(lVar2 + 0x30) = puVar4;
      *(size_t *)(lVar2 + 0x38) = param_5 + 2;
      *(byte *)(lVar2 + 0x88) = *(byte *)(lVar2 + 0x88) & 0xf8 | (byte)param_2 & 7;
    }
    skb_queue_tail(*(long *)(param_1 + 0x160) + 0x1510,lVar2);
    queue_work_on(4,_system_wq,*(long *)(param_1 + 0x160) + 0x14f0);
    uVar3 = 1;
  }
  else {
    printk(&DAT_002b8798,atbm_log,"ieee80211_update_special_ie",0x765);
    uVar3 = 0;
  }
  return uVar3;
}

