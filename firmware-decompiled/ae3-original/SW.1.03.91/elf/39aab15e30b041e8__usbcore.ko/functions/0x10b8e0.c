// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: hcd_bus_suspend
// address: 0x10b8e0
// body: available
// range: 0x10b8e0-0x10b973 inclusive
// range: 0x10b978-0x10b9ab inclusive
// range: 0x10b9b0-0x10b9db inclusive
// range: 0x10b9e0-0x10b9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong hcd_bus_suspend(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_8 [8];
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x40);
  if (((uint)*(undefined8 *)(lVar3 + 0x120) >> 6 & 1) != 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(lVar3 + 0x220);
  if (*(long *)(*(long *)(lVar3 + 0x108) + 0xa0) == 0) {
    uVar4 = 0xfffffffe;
  }
  else {
    clear_bit(5,lVar3 + 0x120);
    *(undefined4 *)(lVar3 + 0x220) = 0x85;
    uVar2 = (**(code **)(*(long *)(lVar3 + 0x108) + 0xa0))(lVar3);
    uVar4 = (ulong)uVar2;
    if (uVar2 == 0) {
      usb_set_device_state(param_1,8);
      *(undefined4 *)(lVar3 + 0x220) = 4;
      if ((*(byte *)(param_1 + 0x4d8) & 1) == 0) {
        return 0;
      }
      uVar4 = (**(code **)(*(long *)(lVar3 + 0x108) + 0x90))(lVar3,auStack_8);
      if ((int)uVar4 == 0) {
        return uVar4;
      }
      hcd_bus_resume(param_1,0x410);
      return 0xfffffff0;
    }
  }
  _raw_spin_lock_irq(&DAT_00128040);
  if (((uint)*(undefined8 *)(lVar3 + 0x120) >> 6 & 1) == 0) {
    set_bit(5,lVar3 + 0x120);
    *(undefined4 *)(lVar3 + 0x220) = uVar1;
  }
  _raw_spin_unlock_irq(&DAT_00128040);
  return uVar4;
}

