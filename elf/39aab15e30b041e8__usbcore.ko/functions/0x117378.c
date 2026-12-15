// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00117378
// address: 0x117378
// body: available
// range: 0x117378-0x11746b inclusive
// range: 0x117470-0x1174a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117378(undefined8 param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  
  _mcount();
  plVar9 = *(long **)(param_2 + 200);
  lVar10 = plVar9[2];
  mutex_lock(lVar10 + 0xf8);
  usb_hub_release_all_ports(lVar10,plVar9);
  lVar7 = *plVar9;
  plVar2 = (long *)plVar9[1];
  *(long **)(lVar7 + 8) = plVar2;
  *plVar2 = lVar7;
  *plVar9 = (long)plVar9;
  lVar7 = plVar9[0x12];
  plVar9[1] = (long)plVar9;
  uVar8 = 0;
  if (lVar7 != 0) {
    do {
      while (((ulong)plVar9[0x12] >> (uVar8 & 0x3f) & 1) != 0) {
        uVar1 = (int)uVar8 + 1;
        FUN_001170d8(plVar9,uVar8);
        lVar7 = plVar9[0x12];
        uVar8 = (ulong)uVar1;
        if (lVar7 == 0 || uVar1 == 0x40) goto LAB_0011741c;
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
    } while (lVar7 != 0 && uVar1 != 0x40);
  }
LAB_0011741c:
  FUN_00116ef0(plVar9,plVar9 + 5);
  usb_autosuspend_device(lVar10);
  mutex_unlock(lVar10 + 0xf8);
  usb_put_dev(lVar10);
  put_pid(plVar9[0xf]);
  piVar6 = (int *)plVar9[0x10];
  Hint_Prefetch(piVar6,2,0,1);
  do {
    iVar3 = *piVar6;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar5) {
      *piVar6 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    __put_cred();
  }
  while (lVar7 = FUN_00116820(plVar9), lVar7 != 0) {
    FUN_00117250();
  }
  kfree(plVar9);
  return 0;
}

