// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_remove_interfaces
// address: 0x115d80
// body: available
// range: 0x115d80-0x115dd3 inclusive
// range: 0x115dd8-0x115e13 inclusive
// range: 0x115e18-0x115e7b inclusive
// range: 0x115e80-0x115f87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_remove_interfaces(long param_1)

{
  undefined8 *******pppppppuVar1;
  int iVar2;
  undefined8 ******ppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******local_20;
  undefined8 *******pppppppuStack_18;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  _mcount();
  local_20 = &local_20;
  pppppppuStack_18 = &local_20;
  local_10 = &local_10;
  local_8 = &local_10;
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_002b7848,"drivers/net/wireless/GN340/hal_apollo/mac80211/iface.c",0xcab);
    dump_stack();
  }
  pppppppuVar4 = *(undefined8 ********)(param_1 + 0xdf8);
  pppppppuVar1 = (undefined8 *******)(param_1 + 0xdf8);
  if (pppppppuVar4 != pppppppuVar1) {
    do {
      while (*(int *)(pppppppuVar4 + 0x18e) == 4) {
        dev_close(pppppppuVar4[0x2b]);
        pppppppuVar4 = (undefined8 *******)*pppppppuVar4;
        if (pppppppuVar4 == pppppppuVar1) goto LAB_00115e04;
      }
      pppppppuVar4 = (undefined8 *******)*pppppppuVar4;
    } while (pppppppuVar4 != pppppppuVar1);
LAB_00115e04:
    for (pppppppuVar4 = *(undefined8 ********)(param_1 + 0xdf8); pppppppuVar4 != pppppppuVar1;
        pppppppuVar4 = (undefined8 *******)*pppppppuVar4) {
      while (*(int *)(pppppppuVar4 + 0x18e) != 4) {
        pppppppuVar4 = (undefined8 *******)*pppppppuVar4;
        if (pppppppuVar4 == pppppppuVar1) goto LAB_00115e44;
      }
      dev_close(pppppppuVar4[0x2b]);
    }
  }
LAB_00115e44:
  mutex_lock(param_1 + 0xe08);
  pppppppuVar4 = *(undefined8 ********)(param_1 + 0xdf8);
  pppppppuVar5 = (undefined8 *******)*pppppppuVar4;
  while (pppppppuVar4 != pppppppuVar1) {
    while( true ) {
      pppppppuVar6 = pppppppuVar4;
      pppppppuVar4 = pppppppuVar5;
      ppppppuVar3 = pppppppuVar6[1];
      pppppppuVar4[1] = ppppppuVar3;
      *ppppppuVar3 = pppppppuVar4;
      *pppppppuVar6 = (undefined8 ******)0xdead000000000100;
      pppppppuVar6[1] = (undefined8 ******)&DAT_dead000000000200;
      FUN_00115368(pppppppuVar6);
      if (pppppppuVar6[0x2b] != (undefined8 ******)0x0) break;
      local_10[1] = pppppppuVar6;
      *pppppppuVar6 = local_10;
      pppppppuVar6[1] = &local_10;
      pppppppuVar5 = (undefined8 *******)*pppppppuVar4;
      local_10 = pppppppuVar6;
      if (pppppppuVar4 == pppppppuVar1) goto LAB_00115eec;
    }
    unregister_netdevice_queue(pppppppuVar6[0x2b],&local_20);
    pppppppuVar5 = (undefined8 *******)*pppppppuVar4;
  }
LAB_00115eec:
  mutex_unlock(param_1 + 0xe08);
  unregister_netdevice_many(&local_20);
  pppppppuVar4 = (undefined8 *******)*local_10;
  pppppppuVar1 = local_10;
  while (pppppppuVar5 = pppppppuVar4, (undefined8 ********)pppppppuVar1 != &local_10) {
    ppppppuVar3 = pppppppuVar1[1];
    pppppppuVar5[1] = ppppppuVar3;
    *ppppppuVar3 = pppppppuVar5;
    *pppppppuVar1 = (undefined8 ******)0xdead000000000100;
    pppppppuVar1[1] = (undefined8 ******)&DAT_dead000000000200;
    cfg80211_unregister_wdev(pppppppuVar1 + 2);
    atbm_mem_free(pppppppuVar1);
    pppppppuVar4 = (undefined8 *******)*pppppppuVar5;
    pppppppuVar1 = pppppppuVar5;
  }
  return;
}

