// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_dev_get_tp_rate
// address: 0x1763b0
// body: available
// range: 0x1763b0-0x17648b inclusive
// range: 0x176490-0x176513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_dev_get_tp_rate(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_8;
  undefined2 local_4;
  
  _mcount();
  printk(&DAT_002c55d0,atbm_log);
  printk(&DAT_002c5610,atbm_log,"atbm_dev_get_tp_rate",*(undefined4 *)(param_1 + 0x14f0),2);
  if (*(int *)(param_1 + 0x14f0) == 3) {
    local_4 = 0;
    local_8 = 0;
    atbm_str2mac(&local_8,param_2 + 8);
    __rcu_read_lock();
    lVar2 = ieee80211_find_sta(param_1 + 0x14f0,&local_8);
    if (lVar2 == 0) {
      lVar2 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(lVar2 + 0xe);
      lVar2 = lVar2 + -0x1000;
    }
    __rcu_read_unlock();
    printk(&DAT_002c5650,atbm_log,&local_8,uVar4,lVar2);
  }
  else {
    __rcu_read_lock();
    lVar2 = sta_info_get(param_1 + 0x880,param_1 + 0x166c);
    __rcu_read_unlock();
  }
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x78) == 0)) {
    iVar1 = *(int *)(param_1 + 0x14f0);
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(long *)(lVar2 + 0x78) + 0x3d8) * 1000;
    iVar1 = *(int *)(param_1 + 0x14f0);
  }
  if (iVar1 == 3) {
    printk(&DAT_002c5678,atbm_log,&local_8,iVar3);
  }
  else {
    printk(&DAT_002c5690,atbm_log,iVar3);
  }
  printk(&DAT_002c56a8,atbm_log,iVar3);
  *(int *)(param_2 + 8) = iVar3;
  return 0;
}

