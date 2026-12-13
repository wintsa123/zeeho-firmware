// 功能：功能未能确认；可见对 _mcount、usb_disabled 的调用。
// rea decompile_all
// name: usb_register_driver
// address: 0x110160
// body: available
// range: 0x110160-0x11025b inclusive
// range: 0x110260-0x1102b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_register_driver(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  
  _mcount();
  iVar2 = usb_disabled();
  if (iVar2 == 0) {
    puVar1 = param_1 + 0xd;
    param_1[0x14] = FUN_00111900;
    param_1[0x15] = FUN_00111170;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)((long)param_1 + 0x52) = 0;
    param_1[0xd] = *param_1;
    param_1[0xe] = &usb_bus_type;
    param_1[0xf] = param_2;
    param_1[0x10] = param_3;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_1[0xb] = param_1 + 0xb;
    param_1[0xc] = param_1 + 0xb;
    iVar2 = driver_register(puVar1);
    if (iVar2 == 0) {
      if (((*(byte *)(param_1 + 0x1d) & 1) != 0) || (param_1[1] == 0)) {
LAB_00110274:
        printk(&DAT_00121f38,usbcore_name,*param_1);
        return 0;
      }
      iVar2 = driver_create_file(puVar1,&PTR_s_new_id_00126bf8);
      if (iVar2 == 0) {
        iVar2 = driver_create_file(puVar1,&PTR_s_remove_id_00126c18);
        if (iVar2 == 0) goto LAB_00110274;
        driver_remove_file(puVar1,&PTR_s_new_id_00126bf8);
      }
      driver_unregister(puVar1);
      printk(&DAT_00121f68,usbcore_name,iVar2,*param_1);
      return iVar2;
    }
  }
  else {
    iVar2 = -0x13;
  }
  return iVar2;
}

