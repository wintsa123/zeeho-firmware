// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: usb_hc_died
// address: 0x109378
// body: available
// range: 0x109378-0x10942b inclusive
// range: 0x109430-0x109453 inclusive
// range: 0x109458-0x109493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hc_died(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = param_1 + 0x24;
  _mcount();
  dev_err(*param_1,"HC died; cleaning up\n");
  uVar3 = _raw_spin_lock_irqsave(&DAT_00128040);
  clear_bit(5,puVar1);
  set_bit(6,puVar1);
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    clear_bit(2,puVar1);
    usb_set_device_state(param_1[0xc],0);
    usb_kick_hub_wq(param_1[0xc]);
  }
  if ((((undefined8 *)param_1[0x3f] == (undefined8 *)0x0) ||
      (param_1 == (undefined8 *)param_1[0x3f])) && (lVar4 = param_1[0x3e], lVar4 != 0)) {
    lVar2 = lVar4 + 0x120;
    clear_bit(5,lVar2);
    set_bit(6,lVar2);
    if ((*(byte *)(lVar4 + 0x128) & 1) != 0) {
      clear_bit(2,lVar2);
      usb_set_device_state(*(undefined8 *)(lVar4 + 0x60),0);
      usb_kick_hub_wq(*(undefined8 *)(lVar4 + 0x60));
      _raw_spin_unlock_irqrestore(&DAT_00128040,uVar3);
      return;
    }
  }
  _raw_spin_unlock_irqrestore(&DAT_00128040,uVar3);
  return;
}

