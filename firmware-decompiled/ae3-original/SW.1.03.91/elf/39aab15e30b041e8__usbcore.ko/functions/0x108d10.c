// 功能：功能未能确认；可见对 _mcount、usb_anchor_suspend_wakeups 的调用。
// rea decompile_all
// name: FUN_00108d10
// address: 0x108d10
// body: available
// range: 0x108d10-0x108dd3 inclusive
// range: 0x108dd8-0x108e03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108d10(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  
  _mcount();
  iVar7 = *(int *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x40);
  *(undefined8 *)(param_1 + 8) = 0;
  if (((*(uint *)(param_1 + 100) & 1) != 0) &&
     (*(uint *)(param_1 + 0x8c) < *(uint *)(param_1 + 0x88) && iVar7 == 0)) {
    iVar7 = -0x79;
  }
  FUN_00108c70(uVar6,param_1);
  usb_anchor_suspend_wakeups(uVar2);
  usb_unanchor_urb(param_1);
  *(int *)(param_1 + 0x60) = iVar7;
  uVar6 = daif;
  uVar5 = daif;
  daif = uVar5 | 0x80;
  (**(code **)(param_1 + 0xb8))(param_1);
  daif = uVar6;
  usb_anchor_resume_wakeups(uVar2);
  piVar1 = (int *)(param_1 + 0x10);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (*(int *)(param_1 + 0x14) == 0) {
    usb_free_urb(param_1);
    return;
  }
  __wake_up(&usb_kill_urb_queue,3,1,0);
  usb_free_urb(param_1);
  return;
}

