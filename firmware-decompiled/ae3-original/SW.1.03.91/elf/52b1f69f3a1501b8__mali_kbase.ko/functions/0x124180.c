// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: kbase_debug_job_fault_process
// address: 0x124180
// body: available
// range: 0x124180-0x124303 inclusive
// range: 0x124308-0x124383 inclusive
// range: 0x124388-0x12439b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char kbase_debug_job_fault_process(long param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x38);
  if (0 < *(int *)(lVar7 + 0x1fd48)) {
    *(int *)(param_1 + 0x150) = param_2;
    *(long *)(param_1 + 0x158) = param_1;
    plVar6 = *(long **)(lVar7 + 0x1fd58);
    *(long *)(lVar7 + 0x1fd58) = param_1 + 0x180;
    *(long *)(param_1 + 0x180) = lVar7 + 0x1fd50;
    *(long **)(param_1 + 0x188) = plVar6;
    *plVar6 = param_1 + 0x180;
    _dev_info(*(undefined8 *)(*(long *)(lVar7 + 8) + 0x20),"queue:%d\n",
              (int)(param_1 - (lVar7 + 0x418) >> 3) * -0x3ef368eb);
    return '\x01';
  }
  cVar4 = '\0';
  if ((*(uint *)(lVar7 + 0xd8) >> 9 & 1) == 0) {
    cVar4 = '\0';
    if (param_2 != 1 && 0 < *(int *)(*(long *)(lVar7 + 8) + 0x2c78)) {
      cVar4 = kbase_job_fault_get_reg_snapshot(lVar7);
      if (cVar4 == '\0') {
        dev_warn(*(undefined8 *)(*(long *)(lVar7 + 8) + 0x20),"get reg dump failed\n");
      }
      else {
        lVar8 = *(long *)(lVar7 + 8);
        uVar5 = _raw_spin_lock_irqsave(lVar8 + 0x2cd8);
        *(int *)(param_1 + 0x150) = param_2;
        *(long *)(param_1 + 0x158) = param_1;
        plVar6 = *(long **)(lVar8 + 0x2cd0);
        *(long *)(lVar8 + 0x2cd0) = param_1 + 0x180;
        *(long *)(param_1 + 0x180) = lVar8 + 0x2cc8;
        *(long **)(param_1 + 0x188) = plVar6;
        *plVar6 = param_1 + 0x180;
        _raw_spin_unlock_irqrestore(lVar8 + 0x2cd8,uVar5);
        __wake_up(lVar8 + 0x2c90,1,1,0);
        *(long *)(param_1 + 0x168) = param_1 + 0x168;
        *(undefined8 *)(param_1 + 0x160) = 0xfffffffe0;
        *(long *)(param_1 + 0x170) = param_1 + 0x168;
        *(code **)(param_1 + 0x178) = FUN_00123a20;
        queue_work_on(4,*(undefined8 *)(lVar8 + 0x2cc0),param_1 + 0x160);
        lVar8 = *(long *)(param_1 + 0x38);
        _dev_info(*(undefined8 *)(*(long *)(lVar8 + 8) + 0x20),"Job fault happen, start dump: %d_%d"
                  ,*(undefined4 *)(lVar8 + 0x360),*(undefined4 *)(lVar8 + 0x68));
        piVar1 = (int *)(lVar7 + 0x1fd48);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        _dev_info(*(undefined8 *)(*(long *)(lVar7 + 8) + 0x20),"post:%d\n",
                  (int)(param_1 - (lVar7 + 0x418) >> 3) * -0x3ef368eb);
      }
    }
  }
  return cVar4;
}

