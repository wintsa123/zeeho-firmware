// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_ble_platform_init
// address: 0x149db8
// body: available
// range: 0x149db8-0x149ecb inclusive
// range: 0x149ed0-0x149edb inclusive
// range: 0x149ee0-0x149f03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ieee80211_ble_platform_init(void)

{
  int iVar1;
  
  _mcount();
  printk(&DAT_002bf2e8,atbm_log);
  iVar1 = __platform_driver_register(&PTR_FUN_002cc038,__this_module);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = alloc_chrdev_region(&DAT_002d0f90,0,1,"atbm_ioctl");
  if (iVar1 == 0) {
    printk(&DAT_002bf340,atbm_log);
    DAT_002d0f98 = __class_create(__this_module,"atbm_ioctl_class",&DAT_002d0fa8);
    if (DAT_002d0f98 == 0) {
      iVar1 = -1;
      printk(&DAT_002bf370,atbm_log);
    }
    else {
      DAT_002d0fe8 = __this_module;
      cdev_init(&DAT_002d0fa8,&PTR___this_module_002cc0e8);
      iVar1 = cdev_add(&DAT_002d0fa8,DAT_002d0f90,1);
      if (iVar1 == 0) {
        printk(&DAT_002bf3b8,atbm_log,DAT_002d0f90 >> 0x14);
        return 0;
      }
      printk(&DAT_002bf390,atbm_log,DAT_002d0f90);
      class_destroy(DAT_002d0f98);
    }
    unregister_chrdev_region(DAT_002d0f90,1);
  }
  else {
    printk(&DAT_002bf310,atbm_log);
  }
  platform_driver_unregister(&PTR_FUN_002cc038);
  return iVar1;
}

