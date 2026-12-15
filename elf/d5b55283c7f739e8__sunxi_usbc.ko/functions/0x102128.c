// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_msg_center
// address: 0x102128
// body: available
// range: 0x102128-0x102193 inclusive
// range: 0x102198-0x1021f3 inclusive
// range: 0x1021f8-0x102203 inclusive
// range: 0x102208-0x10229b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_msg_center(void)

{
  long lVar1;
  undefined4 local_8 [2];
  
  _mcount();
  if ((DAT_00103d78._5_1_ != '\0') && (DAT_00103d78._6_1_ != '\0')) {
    DAT_00103d78._0_7_ = (uint7)(uint5)DAT_00103d78;
  }
  if ((DAT_00103d78._7_1_ != '\0') && (DAT_00103d80 != '\0')) {
    DAT_00103d78 = DAT_00103d78 & 0xffffffffffffff;
    DAT_00103d80 = '\0';
  }
  if (DAT_00103d84 == 1) {
    if (DAT_00103d78._6_1_ != '\0') {
      printk("\nrmmod_host_driver\n\n");
      sunxi_usb_disable_ehci(0);
      sunxi_usb_disable_ohci(0);
      DAT_00103d84 = 0;
    }
  }
  else if (DAT_00103d84 == 0) {
    if (DAT_00103d78._5_1_ == '\0') {
      if (DAT_00103d78._7_1_ != '\0') {
        printk("\ninsmod_device_driver\n\n");
        DAT_00103d84 = 2;
        sunxi_usb_device_enable();
      }
    }
    else {
      printk("\ninsmod_host_driver\n\n");
      DAT_00103d84 = 1;
      sunxi_usb_enable_ehci(0);
      sunxi_usb_enable_ohci(0);
    }
  }
  else {
    if (DAT_00103d84 != 2) {
      printk("ERR: unknown role(%x)\n");
      return;
    }
    if (DAT_00103d80 != '\0') {
      printk("\nrmmod_device_driver\n\n");
      DAT_00103d84 = 0;
      sunxi_usb_device_disable();
      lVar1 = power_supply_get_by_name("axp803-usb");
      if (lVar1 != 0) {
        local_8[0] = 0;
        power_supply_set_property(lVar1,8,local_8);
        power_supply_set_property(lVar1,0x10,local_8);
      }
    }
  }
  DAT_00103d80 = 0;
  DAT_00103d78 = 0;
  return;
}

