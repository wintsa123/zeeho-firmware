// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00117170
// address: 0x117170
// body: available
// range: 0x117170-0x117243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117170(long *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  
  _mcount();
  lVar7 = param_1[7];
  lVar1 = lVar7 + 0x20;
  uVar6 = _raw_spin_lock_irqsave(lVar1);
  *param_2 = *param_2 + -1;
  if (param_1[2] != 0) {
    _raw_spin_unlock_irqrestore(lVar1,uVar6);
    return;
  }
  lVar2 = *param_1;
  plVar3 = (long *)param_1[1];
  *(long **)(lVar2 + 8) = plVar3;
  *plVar3 = lVar2;
  *param_1 = -0x2152ffffffffff00;
  param_1[1] = (long)&DAT_dead000000000200;
  _raw_spin_unlock_irqrestore(lVar1,uVar6);
  usb_free_coherent(*(undefined8 *)(lVar7 + 0x10),(int)param_1[3],param_1[4],param_1[5]);
  Hint_Prefetch(&DAT_00128898,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(&DAT_00128898,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_00128898 = DAT_00128898 - ((ulong)*(uint *)(param_1 + 3) + 0x40);
    }
  } while (cVar4 != '\0');
  kfree(param_1);
  return;
}

