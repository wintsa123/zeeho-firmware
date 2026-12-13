// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_start_ap_changechannel_work
// address: 0x11aa18
// body: available
// range: 0x11aa18-0x11ab3b inclusive
// range: 0x11ab40-0x11ab6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_start_ap_changechannel_work(long param_1,int param_2,char param_3)

{
  code *pcVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  
  _mcount();
  printk(&DAT_002b80d0,atbm_log,param_3,param_2);
  lVar2 = __netdev_alloc_skb(0,0x6c,0x2080020);
  *(int *)(lVar2 + 0xb8) = *(int *)(lVar2 + 0xb8) + 0x40;
  *(long *)(lVar2 + 200) = *(long *)(lVar2 + 200) + 0x40;
  puVar3 = (undefined2 *)skb_put(lVar2,0x2c);
  if (puVar3 == (undefined2 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11ab6c);
    (*pcVar1)();
  }
  *(undefined4 *)(puVar3 + 5) = 0x33221100;
  *(undefined4 *)(puVar3 + 2) = 0x33221100;
  *(undefined4 *)(puVar3 + 6) = 0x55443322;
  *(undefined4 *)(puVar3 + 8) = 0x33221100;
  puVar3[1] = 0x1234;
  *puVar3 = 0x1c0;
  puVar3[0xb] = (short)param_2;
  *(undefined4 *)(puVar3 + 3) = 0x55443322;
  *(undefined4 *)(puVar3 + 9) = 0x55443322;
  puVar3[0xc] = 9999;
  if ((byte)(param_3 - 2U) < 2) {
    if (param_2 < 6) {
      uVar4 = 3;
      puVar3[1] = 3;
    }
    else {
      uVar4 = 2;
      puVar3[1] = 2;
    }
  }
  else {
    uVar4 = 1;
    puVar3[1] = 1;
  }
  printk(&DAT_002b8118,atbm_log,uVar4);
  cfg80211_rx_unprot_mlme_mgmt
            (*(undefined8 *)(param_1 + 0x158),puVar3,*(undefined4 *)(lVar2 + 0x78));
  __dev_kfree_skb_any(lVar2,1);
  return;
}

