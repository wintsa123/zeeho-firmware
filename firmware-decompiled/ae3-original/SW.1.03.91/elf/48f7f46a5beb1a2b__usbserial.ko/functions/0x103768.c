// 功能：初始化 module。
// rea decompile_all
// name: init_module
// address: 0x103768
// body: available
// range: 0x103768-0x1038f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong init_module(void)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  usb_serial_tty_driver = __tty_alloc_driver(0x200,&__this_module,0);
  if (0xfffffffffffff000 < usb_serial_tty_driver) {
    usb_serial_tty_driver = 0;
  }
  uVar4 = 0xfffffff4;
  if (usb_serial_tty_driver != 0) {
    uVar4 = bus_register(&usb_serial_bus_type);
    uVar1 = usb_serial_tty_driver;
    if ((int)uVar4 == 0) {
      *(undefined4 *)(usb_serial_tty_driver + 0x2c) = 0xbc;
      *(undefined4 *)(uVar1 + 0x30) = 0;
      *(char **)(uVar1 + 0x18) = "usbserial";
      *(char **)(uVar1 + 0x20) = "ttyUSB";
      *(undefined8 *)(uVar1 + 0x68) = 0xc;
      *(undefined2 *)(uVar1 + 0x38) = 3;
      uVar3 = _usb_submit_urb;
      uVar2 = _tty_std_termios;
      *(undefined2 *)(uVar1 + 0x3a) = 1;
      *(undefined8 *)(uVar1 + 0x3c) = uVar2;
      *(undefined8 *)(uVar1 + 0x44) = uVar3;
      uVar3 = _module_put;
      uVar2 = _tty_unregister_device;
      *(undefined8 *)(uVar1 + 0x4c) = __dev_info;
      *(undefined8 *)(uVar1 + 0x54) = uVar2;
      *(undefined8 *)(uVar1 + 0x5c) = uVar3;
      *(undefined4 *)(uVar1 + 0x44) = 0xcbd;
      *(undefined4 *)(uVar1 + 0x60) = 0x2580;
      *(undefined4 *)(uVar1 + 100) = 0x2580;
      tty_set_operations(uVar1,&DAT_00103b98);
      uVar4 = tty_register_driver(usb_serial_tty_driver);
      if ((int)uVar4 == 0) {
        uVar4 = usb_register_driver(&PTR_s_usbserial_00104928,&__this_module,"usbserial");
        if ((int)uVar4 < 0) {
          printk(&DAT_00104520,"usb_serial_init");
        }
        else {
          uVar4 = usb_serial_generic_register();
          if (-1 < (int)uVar4) {
            return uVar4;
          }
          printk(&DAT_00104548,"usb_serial_init");
          usb_deregister(&PTR_s_usbserial_00104928);
        }
        tty_unregister_driver(usb_serial_tty_driver);
      }
      else {
        printk(&DAT_001044f0,"usb_serial_init");
      }
      bus_unregister(&usb_serial_bus_type);
    }
    else {
      printk(&DAT_001044b0,"usb_serial_init");
    }
    uVar4 = uVar4 & 0xffffffff;
    printk(&DAT_00104580,"usb_serial_init",uVar4);
    put_tty_driver(usb_serial_tty_driver);
  }
  return uVar4;
}

