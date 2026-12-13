// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: usb_serial_generic_write_bulk_callback
// address: 0x102c98
// body: available
// range: 0x102c98-0x102def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_serial_generic_write_bulk_callback(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xb0);
  iVar1 = *(int *)(param_1 + 0x60);
  if (param_1 == *(long *)(lVar3 + 0x240)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = (param_1 != *(long *)(lVar3 + 0x248)) + '\x01';
  }
  uVar2 = _raw_spin_lock_irqsave(lVar3 + 0x170);
  *(int *)(lVar3 + 0x288) = *(int *)(lVar3 + 0x288) - *(int *)(param_1 + 0x88);
  set_bit(cVar4,lVar3 + 0x250);
  _raw_spin_unlock_irqrestore(lVar3 + 0x170,uVar2);
  if (iVar1 == -0x20) {
    if (((*(byte *)(lVar3 + 0x100) & 1) == 0) || (DAT_00104eb1 == '\0')) {
      DAT_00104eb1 = 1;
      dev_err(lVar3 + 0x2e0,"%s - urb stopped: %d\n","usb_serial_generic_write_bulk_callback",
              0xffffffe0);
      return;
    }
    return;
  }
  if (iVar1 < -0x1f) {
    if (iVar1 == -0x6c) {
      return;
    }
    if (iVar1 == -0x68) {
      return;
    }
  }
  else {
    if (iVar1 == -2) {
      return;
    }
    if (iVar1 == 0) goto LAB_00102d2c;
  }
  if (((*(byte *)(lVar3 + 0x100) & 1) == 0) || (DAT_00104eb2 == '\0')) {
    DAT_00104eb2 = '\x01';
    dev_err(lVar3 + 0x2e0,"%s - nonzero urb status: %d\n","usb_serial_generic_write_bulk_callback",
            iVar1);
  }
LAB_00102d2c:
  usb_serial_generic_write_start(lVar3,0x2080020);
  usb_serial_port_softint(lVar3);
  return;
}

