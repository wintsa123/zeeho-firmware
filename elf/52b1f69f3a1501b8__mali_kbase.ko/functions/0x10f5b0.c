// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_event_dequeue
// address: 0x10f5b0
// body: available
// range: 0x10f5b0-0x10f6a3 inclusive
// range: 0x10f6a8-0x10f6b3 inclusive
// range: 0x10f6b8-0x10f6f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_event_dequeue(long param_1,undefined4 *param_2)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  lVar1 = param_1 + 0x98;
  _mcount();
  mutex_lock(lVar1);
  if ((long *)(param_1 + 0x78) == *(long **)(param_1 + 0x78)) {
    if (*(int *)(param_1 + 0xc0) != 0) {
      mutex_unlock(lVar1);
      *param_2 = 0x7000;
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
      return 0;
    }
    mutex_unlock(lVar1);
    uVar7 = 0xffffffff;
  }
  else {
    piVar2 = (int *)(param_1 + 0xd0);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    plVar8 = *(long **)(param_1 + 0x78);
    plVar9 = plVar8 + -0xc;
    lVar3 = *plVar8;
    plVar4 = (long *)plVar8[1];
    *(long **)(lVar3 + 8) = plVar4;
    *plVar4 = lVar3;
    *plVar8 = (long)&DAT_dead000000000100;
    plVar8[1] = (long)&DAT_dead000000000200;
    mutex_unlock(lVar1);
    *param_2 = (int)plVar8[0xf];
    *(char *)(param_2 + 1) = (char)((long)plVar9 - (param_1 + 0x418) >> 3) * '\x15';
    if ((*(uint *)((long)plVar8 + 0x7c) >> 8 & 1) != 0) {
      kbase_jd_free_external_resources(plVar9);
    }
    mutex_lock(param_1 + 0x368);
    auVar10 = FUN_0010f3c8(param_1,plVar9);
    *(undefined1 (*) [16])(param_2 + 2) = auVar10;
    mutex_unlock(param_1 + 0x368);
    uVar7 = 0;
  }
  return uVar7;
}

