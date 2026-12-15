// 功能：功能未能确认；可见对 _mcount、usb_autopm_get_interface 的调用。
// rea decompile_all
// name: FUN_001034c0
// address: 0x1034c0
// body: available
// range: 0x1034c0-0x1035a3 inclusive
// range: 0x1035a8-0x1035b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001034c0(long param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  _mcount();
  plVar1 = (long *)(param_1 + -0x2e0);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xffffffed;
  }
  else {
    uVar3 = usb_autopm_get_interface(*(undefined8 *)(*plVar1 + 0x10));
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    puVar5 = *(undefined8 **)(*plVar1 + 8);
    if ((code *)puVar5[0x1f] != (code *)0x0) {
      uVar2 = (*(code *)puVar5[0x1f])(plVar1);
      uVar3 = (ulong)uVar2;
      if (uVar2 != 0) goto LAB_00103584;
    }
    uVar3 = tty_register_device(usb_serial_tty_driver,*(undefined4 *)(param_1 + -0x16c),param_1);
    if (0xfffffffffffff000 < uVar3) {
      uVar3 = uVar3 & 0xffffffff;
      if ((code *)puVar5[0x20] != (code *)0x0) {
        (*(code *)puVar5[0x20])(plVar1);
      }
LAB_00103584:
      usb_autopm_put_interface(*(undefined8 *)(*plVar1 + 0x10));
      return uVar3;
    }
    usb_autopm_put_interface(*(undefined8 *)(*plVar1 + 0x10));
    lVar4 = *(long *)(param_1 + 0x50);
    if (lVar4 == 0) {
      lVar4 = *(long *)(param_1 + 0x10);
    }
    _dev_info(*(long *)*plVar1 + 0x98,"%s converter now attached to %s\n",*puVar5,lVar4);
    uVar3 = 0;
  }
  return uVar3;
}

