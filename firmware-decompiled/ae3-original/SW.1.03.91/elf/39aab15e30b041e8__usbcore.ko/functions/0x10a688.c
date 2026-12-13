// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: usb_remove_hcd
// address: 0x10a688
// body: available
// range: 0x10a688-0x10a80b inclusive
// range: 0x10a810-0x10a823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_remove_hcd(undefined8 *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  long local_8;
  
  puVar1 = param_1 + 0x24;
  _mcount();
  local_8 = param_1[0xc];
  _dev_info(*param_1,"remove, state %x\n",*(undefined4 *)(param_1 + 0x44));
  usb_get_dev(local_8);
  sysfs_remove_group(local_8 + 0xa8,&DAT_00126aa0);
  clear_bit(5,puVar1);
  if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0x85;
  }
  _raw_spin_lock_irq(&DAT_00128040);
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
  _raw_spin_unlock_irq(&DAT_00128040);
  cancel_work_sync(param_1 + 0x1d);
  mutex_lock(&usb_bus_idr_lock);
  usb_disconnect(&local_8);
  mutex_unlock(&usb_bus_idr_lock);
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfd;
  clear_bit(2,puVar1);
  del_timer_sync(param_1 + 0x16);
  (**(code **)(param_1[0x21] + 0x48))(param_1);
  *(undefined4 *)(param_1 + 0x44) = 0;
  clear_bit(2,puVar1);
  del_timer_sync(param_1 + 0x16);
  if ((((undefined8 *)param_1[0x3f] == (undefined8 *)0x0) ||
      (param_1 == (undefined8 *)param_1[0x3f])) && (*(int *)((long)param_1 + 300) != 0)) {
    free_irq(*(int *)((long)param_1 + 300),param_1);
  }
  FUN_00109918(param_1);
  hcd_buffer_destroy(param_1);
  if (((*(byte *)(param_1 + 0x25) >> 3 & 1) != 0) && (param_1[0x22] != 0)) {
    pcVar2 = *(code **)(param_1[0x22] + 0x70);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    param_1[0x22] = 0;
  }
  mutex_lock(&usb_port_peer_mutex);
  uVar3 = param_1[0xc];
  param_1[0xc] = 0;
  mutex_unlock(&usb_port_peer_mutex);
  usb_put_dev(uVar3);
  param_1[0x24] = 0;
  return;
}

