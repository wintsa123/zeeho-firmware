// 功能：功能未能确认；可见对 _mcount、put_pid 的调用。
// rea decompile_all
// name: FUN_00117250
// address: 0x117250
// body: available
// range: 0x117250-0x11736f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117250(long param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  _mcount();
  put_pid(*(undefined8 *)(param_1 + 0x18));
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar5 != (int *)0x0) {
    Hint_Prefetch(piVar5,2,0,1);
    do {
      iVar2 = *piVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      __put_cred();
    }
  }
  lVar8 = *(long *)(param_1 + 0x40);
  if (0 < *(int *)(lVar8 + 0x84)) {
    uVar9 = 0;
    do {
      uVar6 = -(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      uVar7 = *(ulong *)(*(long *)(lVar8 + 0x78) + uVar6);
      if ((uVar7 & 0xfffffffffffffffc) != 0) {
        kfree(((uVar7 & 0x40fffffffc) << 6 | 0xffffffc000000000) +
              (ulong)*(uint *)(*(long *)(lVar8 + 0x78) + uVar6 + 8));
        lVar8 = *(long *)(param_1 + 0x40);
      }
    } while ((int)uVar1 < *(int *)(lVar8 + 0x84));
  }
  kfree(*(undefined8 *)(lVar8 + 0x78));
  lVar8 = *(long *)(param_1 + 0x48);
  if (lVar8 == 0) {
    kfree(*(undefined8 *)(*(long *)(param_1 + 0x40) + 0x68));
  }
  else {
    FUN_00117170(lVar8,lVar8 + 0x14);
  }
  kfree(*(undefined8 *)(*(long *)(param_1 + 0x40) + 0x90));
  usb_free_urb(*(undefined8 *)(param_1 + 0x40));
  Hint_Prefetch(&DAT_00128898,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(&DAT_00128898,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_00128898 = DAT_00128898 - (ulong)*(uint *)(param_1 + 0x50);
    }
  } while (cVar3 != '\0');
  kfree(param_1);
  return;
}

