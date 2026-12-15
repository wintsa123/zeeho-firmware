// 功能：功能未能确认；可见对 _mcount、hrtimer_active 的调用。
// rea decompile_all
// name: cdc_ncm_unbind
// address: 0x101348
// body: available
// range: 0x101348-0x1013eb inclusive
// range: 0x1013f0-0x101433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cdc_ncm_unbind(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0xd8);
  lVar5 = *(long *)(param_2 + 0xc0) + -0x68;
  if (lVar4 == 0) {
    return;
  }
  *(undefined4 *)(lVar4 + 0xd0) = 1;
  cVar1 = hrtimer_active(lVar4 + 0x20);
  if (cVar1 == '\0') {
    tasklet_kill(lVar4 + 0x60);
    lVar2 = *(long *)(lVar4 + 0xa8);
    lVar3 = *(long *)(lVar4 + 0xb0);
    if (lVar2 == lVar3) goto LAB_0010140c;
LAB_001013a8:
    if ((param_2 == lVar2) && (lVar3 != 0)) {
      *(undefined8 *)(lVar3 + 0xd0) = 0;
      usb_driver_release_interface(lVar5,*(undefined8 *)(lVar4 + 0xb0));
      *(undefined8 *)(lVar4 + 0xb0) = 0;
      goto LAB_001013d0;
    }
  }
  else {
    hrtimer_cancel(lVar4 + 0x20);
    tasklet_kill(lVar4 + 0x60);
    lVar2 = *(long *)(lVar4 + 0xa8);
    lVar3 = *(long *)(lVar4 + 0xb0);
    if (lVar2 != lVar3) goto LAB_001013a8;
LAB_0010140c:
    lVar3 = 0;
    *(undefined8 *)(lVar4 + 0xb0) = 0;
  }
  if (lVar3 == param_2 && lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0xd0) = 0;
    usb_driver_release_interface(lVar5,*(undefined8 *)(lVar4 + 0xa8));
    *(undefined8 *)(lVar4 + 0xa8) = 0;
  }
LAB_001013d0:
  *(undefined8 *)(param_2 + 0xd0) = 0;
  FUN_001012e8(lVar4);
  return;
}

