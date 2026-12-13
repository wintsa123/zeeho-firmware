// 功能：功能未能确认；可见对 _mcount、ieee80211_channel_to_frequency 的调用。
// rea decompile_all
// name: FUN_0010cdf0
// address: 0x10cdf0
// body: available
// range: 0x10cdf0-0x10cf43 inclusive
// range: 0x10cf48-0x10cf5b inclusive
// range: 0x10cf60-0x10cfdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cdf0(long param_1,undefined2 *param_2,undefined8 param_3,long param_4,long param_5,
                 undefined1 param_6)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  void *__dest;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x160);
  if (*(long *)(param_1 + 0x560) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(*(long *)(param_1 + 0x560) + 0xa5) == '\0';
  }
  if ((*(undefined1 **)(param_5 + 0x30) == (undefined1 *)0x0) ||
     (*(char *)(param_5 + 0x1bb) != '\x01')) {
    uVar3 = *(undefined4 *)(param_4 + 0xc);
  }
  else {
    uVar3 = ieee80211_channel_to_frequency
                      (**(undefined1 **)(param_5 + 0x30),*(undefined1 *)(param_4 + 8));
  }
  lVar4 = __ieee80211_get_channel(*(undefined8 *)(lVar6 + 0x20),uVar3);
  if ((lVar4 != 0) && ((*(uint *)(lVar4 + 8) & 1) == 0)) {
    lVar5 = ieee80211_bss_info_update
                      (lVar6,param_4,param_2,param_3,param_5,lVar4,param_6,0,param_2 + 8);
    if (lVar5 != 0) {
      ieee80211_rx_bss_put(lVar6,lVar5);
    }
    if (*(long *)(param_1 + 0x560) != 0) {
      if (bVar2) {
        mutex_lock(lVar6 + 0xe08);
        ieee80211_recalc_ps_vif(lVar6,0xffffffff);
        mutex_unlock(lVar6 + 0xe08);
      }
      if ((*(long *)(param_5 + 0x168) == 0) &&
         (uVar1 = *(ushort *)(lVar4 + 6) & 0x1fff,
         uVar1 != (*(ushort *)(*(long *)(lVar6 + 0x13c0) + 6) & 0x1fff))) {
        printk(&DAT_002b6b10,atbm_log,uVar1,param_2 + 2,param_2 + 5,param_2 + 8,*param_2,
               param_2[0xb]);
        if ((*(long *)(param_5 + 0x18) != 0) &&
           ((*(byte *)(param_5 + 0x1b8) != 0 &&
            (__dest = (void *)atbm_mem_zalloc(*(byte *)(param_5 + 0x1b8) + 1,0x24000c0),
            __dest != (void *)0x0)))) {
          memcpy(__dest,*(void **)(param_5 + 0x18),(ulong)*(byte *)(param_5 + 0x1b8));
          *(undefined1 *)((long)__dest + (ulong)*(byte *)(param_5 + 0x1b8)) = 0;
          printk(&DAT_002b6b58,atbm_log,"ieee80211_rx_bss_info",__dest);
          atbm_mem_free(__dest);
        }
        ieee80211_connection_loss(param_1 + 0xc70);
      }
    }
  }
  return;
}

