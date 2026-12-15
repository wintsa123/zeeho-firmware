// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_sg_wait
// address: 0x10d750
// body: available
// range: 0x10d750-0x10d883 inclusive
// range: 0x10d888-0x10d8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_sg_wait(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  piVar1 = param_1 + 4;
  _mcount();
  iVar2 = param_1[9];
  _raw_spin_lock_irq(piVar1);
  if ((iVar2 < 1) || (*param_1 != 0)) {
    iVar5 = 0;
LAB_0010d810:
    iVar2 = param_1[0xc] - (iVar2 - iVar5);
    param_1[0xc] = iVar2;
    if (iVar2 == 0) {
      complete(param_1 + 0xe);
    }
    _raw_spin_unlock_irq(piVar1);
    wait_for_completion(param_1 + 0xe);
    FUN_0010ca20(param_1);
    return;
  }
  iVar5 = 0;
  do {
    lVar4 = (long)iVar5;
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 10) + lVar4 * 8) + 0x48) =
         *(undefined8 *)(param_1 + 6);
    _raw_spin_unlock_irq(piVar1);
    iVar3 = usb_submit_urb(*(undefined8 *)(*(long *)(param_1 + 10) + lVar4 * 8),0x2400000);
    switch(iVar3) {
    case 0:
      iVar5 = iVar5 + 1;
      Yield();
      break;
    case -0xc:
    case -0xb:
    case -6:
      yield();
      break;
    default:
      *(int *)(*(long *)(*(long *)(param_1 + 10) + lVar4 * 8) + 0x60) = iVar3;
      usb_sg_cancel(param_1);
      _raw_spin_lock_irq(piVar1);
      if ((iVar3 == 0) || (*param_1 != 0 && *param_1 != -0x68)) goto LAB_0010d870;
      *param_1 = iVar3;
      goto LAB_0010d810;
    }
    _raw_spin_lock_irq(piVar1);
LAB_0010d870:
    if ((iVar2 <= iVar5) || (*param_1 != 0)) goto LAB_0010d810;
  } while( true );
}

