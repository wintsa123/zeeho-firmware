// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001008d8
// address: 0x1008d8
// body: available
// range: 0x1008d8-0x10093b inclusive
// range: 0x100940-0x1009af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001008d8(undefined8 param_1)

{
  _mcount();
  if (DAT_00103c90 == 0) {
    printk("wrn: usb0 is disable\n");
  }
  else {
    remove_node_file(param_1);
    if (DAT_00103c98 == 2) {
      thread_run_flag = 0;
      while (thread_stopped_flag == 0) {
        printk("waitting for usb_hardware_scan_thread stop\n");
        msleep(0x14);
      }
      if (((DAT_00103ca0 == 1) && (DAT_00103cc0 != 0)) && (DAT_00103d2c != 0)) {
        free_irq();
      }
      usb_hw_scan_exit(&g_usb_cfg);
    }
    hw_rmmod_usb_host();
    hw_rmmod_usb_device();
    usb_msg_center(&g_usb_cfg);
  }
  return 0;
}

