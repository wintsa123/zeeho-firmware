// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_send_private_mgmt_init
// address: 0x14b578
// body: available
// range: 0x14b578-0x14b663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_send_private_mgmt_init(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_002bf6a0,atbm_log);
    uVar1 = 0xffffffff;
  }
  else {
    __init_waitqueue_head(param_1 + 0x1380,"&hw_priv->send_prvmgmt_wq",&DAT_002d1010);
    *(undefined1 *)(param_1 + 0x1398) = 0;
    *(undefined1 *)(param_1 + 0x1399) = 0;
    *(undefined1 *)(param_1 + 0x139a) = 0;
    uVar1 = ieee80211_alloc_name(*(undefined8 *)(param_1 + 0x518),"atbm_prvmgmt");
    lVar2 = kthread_create_on_node(FUN_0014af68,param_1,0xffffffff,uVar1);
    *(long *)(param_1 + 0x1378) = lVar2;
    if (lVar2 == 0) {
      printk(&DAT_002bf708,atbm_log);
      *(undefined8 *)(param_1 + 0x1378) = 0;
      uVar1 = 0xffffffff;
    }
    else {
      wake_up_process();
      *(undefined2 *)(param_1 + 0x1374) = 0;
      *(undefined2 *)(param_1 + 0x1376) = 0;
      *(long *)(param_1 + 0x1360) = param_1 + 0x1360;
      *(long *)(param_1 + 0x1368) = param_1 + 0x1360;
      *(undefined4 *)(param_1 + 0x1370) = 0;
      *(undefined8 *)(param_1 + 0x1340) = 0xfffffffe0;
      *(long *)(param_1 + 0x1348) = param_1 + 0x1348;
      *(long *)(param_1 + 0x1350) = param_1 + 0x1348;
      uVar1 = 0;
      *(code **)(param_1 + 0x1358) = FUN_0014ad60;
    }
  }
  return uVar1;
}

