// 功能：功能未能确认；可见对 _mcount、usb_msg_center_init 的调用。
// rea decompile_all
// name: FUN_00100b60
// address: 0x100b60
// body: available
// range: 0x100b60-0x100d03 inclusive
// range: 0x100d08-0x100e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100b60(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *local_8;
  
  _mcount();
  _DAT_00103d28 = 0;
  _DAT_00103c90 = 0;
  _DAT_00103c98 = 0;
  _DAT_00103ca0 = 0;
  _DAT_00103ca8 = 0;
  DAT_00103cb0 = (char *)0x0;
  DAT_00103cb8 = (char *)0x0;
  _DAT_00103cc0 = 0;
  DAT_00103cc8 = 0;
  DAT_00103cd0 = 0;
  _DAT_00103cd8 = 0;
  DAT_00103ce0 = 0;
  DAT_00103ce8 = 0;
  DAT_00103cf0 = 0;
  DAT_00103cf8 = 0;
  DAT_00103d00 = 0;
  DAT_00103d08 = 0;
  DAT_00103d10 = 0;
  DAT_00103d18 = 0;
  DAT_00103d20 = 0;
  _g_usb_cfg = 1;
  usb_msg_center_init();
  uVar3 = of_find_node_by_type(0,"usbc0");
  iVar1 = of_property_read_string(uVar3,"status",&local_8);
  if (iVar1 == 0) {
    iVar1 = strcmp(local_8,"okay");
    _DAT_00103c90 = CONCAT44(DAT_00103c90_4,(uint)(iVar1 == 0));
  }
  else {
    printk("get usb_used is fail, %d\n",-iVar1);
    _DAT_00103c90 = _DAT_00103c90 & 0xffffffff00000000;
  }
  iVar1 = of_property_read_variable_u32_array(uVar3,"usb_port_type",&DAT_00103c98,1,0);
  if (iVar1 < 0) {
    printk("get usb_port_type is fail, %d\n",-iVar1);
  }
  iVar1 = of_property_read_variable_u32_array(uVar3,"usb_detect_mode",&DAT_00103ca0,1,0);
  if (iVar1 < 0) {
    printk("get usb_detect_mode is fail, %d\n",-iVar1);
  }
  iVar1 = of_property_read_string(uVar3,"usb_det_vbus_gpio",&DAT_00103cb0);
  if (iVar1 == 0) {
    iVar1 = strncmp(DAT_00103cb0,"axp_ctrl",8);
    if (iVar1 == 0) {
      _DAT_00103cd8 = _DAT_00103cd8 & 0xffffffff00000000;
      _DAT_00103ca0 = CONCAT44(2,DAT_00103ca0);
    }
    else {
      uVar2 = of_get_named_gpio_flags(uVar3,"usb_det_vbus_gpio",0,0);
      if (uVar2 < 0x200) {
        _DAT_00103ca0 = CONCAT44(1,DAT_00103ca0);
        _DAT_00103cd8 = CONCAT44(uVar2,1);
      }
      else {
        _DAT_00103cd8 = (ulong)uVar2 << 0x20;
      }
    }
  }
  else {
    printk("get det_vbus is fail, %d\n",-iVar1);
    _DAT_00103cd8 = _DAT_00103cd8 & 0xffffffff00000000;
  }
  iVar1 = of_property_read_string(uVar3,"usb_id_gpio",&DAT_00103cb8);
  if (iVar1 == 0) {
    iVar1 = strncmp(DAT_00103cb8,"axp_ctrl",8);
    if (iVar1 == 0) {
      _DAT_00103cc0 = _DAT_00103cc0 & 0xffffffff00000000;
      _DAT_00103ca8 = CONCAT44(DAT_00103ca8_4,2);
    }
    else {
      uVar2 = of_get_named_gpio_flags(uVar3,"usb_id_gpio",0,0);
      if (uVar2 < 0x200) {
        _DAT_00103ca8 = CONCAT44(DAT_00103ca8_4,1);
        _DAT_00103cc0 = CONCAT44(uVar2,1);
      }
      else {
        _DAT_00103cc0 = (ulong)uVar2 << 0x20;
      }
    }
  }
  else {
    printk("get id is fail, %d\n",-iVar1);
    _DAT_00103cc0 = _DAT_00103cc0 & 0xffffffff00000000;
  }
  if (DAT_00103c90 == 0) {
    printk("wrn: usb0 is disable\n");
  }
  else {
    create_node_file(param_1);
    if (DAT_00103c98 == 0) {
      thread_device_run_flag = 1;
      uVar4 = kthread_create_on_node(FUN_00100a68,0,0xffffffff,"usb_device_chose");
      if (0xfffffffffffff000 < uVar4) {
        printk("ERR: device kthread_create failed\n");
        return 0xffffffff;
      }
      wake_up_process();
    }
    iVar1 = DAT_00103c98;
    if (DAT_00103c98 == 1) {
      set_usb_role_ex();
      thread_host_run_flag = 0;
      uVar4 = kthread_create_on_node(FUN_001009d0,0,0xffffffff,"usb_host_chose");
      if (0xfffffffffffff000 < uVar4) {
        printk("ERR: host kthread_create failed\n");
        return 0xffffffff;
      }
      wake_up_process();
      iVar1 = DAT_00103c98;
    }
    if (iVar1 == 2) {
      otg_host_chose();
      return 0;
    }
  }
  return 0;
}

