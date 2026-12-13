// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_00123a20
// address: 0x123a20
// body: available
// range: 0x123a20-0x123afb inclusive
// range: 0x123b00-0x123b3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123a20(long param_1)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar5 = *(long *)(param_1 + -8);
  lVar4 = *(long *)(lVar5 + 0x38);
  _dev_info(*(undefined8 *)(*(long *)(lVar4 + 8) + 0x20),"Job dumping wait\n");
  cVar2 = FUN_00123900(lVar4);
  if (cVar2 == '\0') {
    init_wait_entry(auStack_28,0);
    while( true ) {
      prepare_to_wait_event(*(long *)(lVar4 + 8) + 0x2ca8,auStack_28,2);
      cVar2 = FUN_00123900(lVar4);
      if (cVar2 != '\0') break;
      schedule();
    }
    finish_wait(*(long *)(lVar4 + 8) + 0x2ca8,auStack_28);
  }
  *(undefined4 *)(lVar4 + 0x1fd48) = 0;
  kbase_jd_done_worker(lVar5);
  lVar5 = *(long *)(lVar4 + 0x1fd50);
  while (lVar4 + 0x1fd50 != lVar5) {
    plVar3 = *(long **)(lVar4 + 0x1fd50);
    lVar5 = *plVar3;
    plVar1 = (long *)plVar3[1];
    *(long **)(lVar5 + 8) = plVar1;
    *plVar1 = lVar5;
    *plVar3 = (long)&DAT_dead000000000100;
    plVar3[1] = (long)&DAT_dead000000000200;
    kbase_jd_done_worker(plVar3[-5]);
    lVar5 = *(long *)(lVar4 + 0x1fd50);
  }
  _dev_info(*(undefined8 *)(*(long *)(lVar4 + 8) + 0x20),"Job dumping finish, resume scheduler\n");
  return;
}

