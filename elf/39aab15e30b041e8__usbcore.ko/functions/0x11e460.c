// 功能：初始化 module。
// rea decompile_all
// name: init_module
// address: 0x11e460
// body: available
// range: 0x11e460-0x11e5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int init_module(void)

{
  int iVar1;
  
  if (DAT_00128000 == '\0') {
    usb_init_pool_max();
    usb_debug_root = debugfs_create_dir(&DAT_00120b60,0);
    if (usb_debug_root != 0) {
      DAT_00128008 = debugfs_create_file("devices",0x124,usb_debug_root,0,usbfs_devices_fops);
      if (DAT_00128008 != 0) {
        iVar1 = bus_register(&usb_bus_type);
        if (iVar1 == 0) {
          iVar1 = bus_register_notifier(&usb_bus_type,&PTR_FUN_001268f0);
          if (iVar1 == 0) {
            iVar1 = usb_major_init();
            if (iVar1 == 0) {
              iVar1 = usb_register_driver(&usbfs_driver,&__this_module,"usbcore");
              if (iVar1 == 0) {
                iVar1 = usb_devio_init();
                if (iVar1 == 0) {
                  iVar1 = usb_hub_init();
                  if (iVar1 == 0) {
                    iVar1 = usb_register_device_driver(&usb_generic_driver,&__this_module);
                    if (iVar1 == 0) {
                      return 0;
                    }
                    usb_hub_cleanup(0);
                  }
                  usb_devio_cleanup();
                }
                usb_deregister(&usbfs_driver);
              }
              usb_major_cleanup();
            }
            bus_unregister_notifier(&usb_bus_type,&PTR_FUN_001268f0);
          }
          bus_unregister(&usb_bus_type);
        }
        FUN_0011e420();
        return iVar1;
      }
      debugfs_remove(usb_debug_root);
      usb_debug_root = 0;
    }
    iVar1 = -2;
  }
  else {
    printk(&DAT_00120b40,usbcore_name);
    iVar1 = 0;
  }
  return iVar1;
}

