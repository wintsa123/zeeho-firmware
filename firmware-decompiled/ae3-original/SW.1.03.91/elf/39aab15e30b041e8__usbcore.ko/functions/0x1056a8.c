// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001056a8
// address: 0x1056a8
// body: available
// range: 0x1056a8-0x1057cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001056a8(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x30);
  lVar6 = *(long *)(param_1 + 0xd0);
  *(undefined4 *)(lVar6 + 0x58) = 0;
  *(byte *)(lVar6 + 0xf8) = *(byte *)(lVar6 + 0xf8) | 4;
  FUN_00105370(lVar6,0);
  mutex_lock(&usb_port_peer_mutex);
  _raw_spin_lock_irq(&DAT_00128018);
  iVar4 = *(int *)(lVar5 + 0x420);
  *(undefined4 *)(lVar5 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  _raw_spin_unlock_irq(&DAT_00128018);
  if (0 < iVar4) {
    do {
      usb_hub_remove_port_device(lVar6,iVar4);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  mutex_unlock(&usb_port_peer_mutex);
  if (*(int *)(*(long *)(lVar6 + 8) + 0x1c) == 3) {
    DAT_0012802c = DAT_0012802c + -1;
  }
  usb_free_urb(*(undefined8 *)(lVar6 + 0x18));
  kfree(*(undefined8 *)(lVar6 + 0x1f8));
  kfree(*(undefined8 *)(lVar6 + 0x98));
  kfree(*(undefined8 *)(lVar6 + 0x28));
  kfree(*(undefined8 *)(lVar6 + 0x20));
  piVar1 = (int *)(lVar6 + 0x10);
  *(byte *)(param_1 + 0x1a9) = *(byte *)(param_1 + 0x1a9) & 0xfe;
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + -1 == 0) {
    FUN_00101318();
  }
  return;
}

