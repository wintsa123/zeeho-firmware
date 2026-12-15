// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_0011808c
// address: 0x11808c
// body: available
// range: 0x11808c-0x11808f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011808c(long param_1)

{
  long lVar1;
  long ****pppplVar2;
  long ***ppplVar3;
  long ***ppplVar4;
  byte bVar5;
  int iVar6;
  long ***ppplVar7;
  long ****pppplVar8;
  long ****pppplVar9;
  byte bVar10;
  long ****pppplStack_10;
  long ****pppplStack_8;
  
  _mcount();
  pppplStack_10 = (long ****)&pppplStack_10;
  pppplStack_8 = (long ****)&pppplStack_10;
  mutex_lock(param_1 + 0x470);
  lVar1 = param_1 + 0x638;
  if (lVar1 != *(long *)(param_1 + 0x638)) {
    pppplVar8 = *(long *****)(param_1 + 0x638);
    ppplVar7 = *(long ****)(param_1 + 0x640);
    pppplVar8[1] = (long ***)&pppplStack_10;
    *ppplVar7 = (long **)pppplStack_10;
    pppplVar9 = pppplStack_10 + 1;
    pppplStack_10 = pppplVar8;
    *pppplVar9 = ppplVar7;
    *(long *)(param_1 + 0x638) = lVar1;
    *(long *)(param_1 + 0x640) = lVar1;
  }
  bVar10 = 0;
  mutex_unlock(param_1 + 0x470);
  pppplVar9 = pppplStack_10 + -0xe;
  pppplVar8 = (long ****)(*pppplStack_10 + -0xe);
  if (&pppplStack_10 != (long *****)pppplStack_10) {
    do {
      while( true ) {
        ppplVar7 = pppplVar9[7] + 0x6d;
        mutex_lock(ppplVar7);
        ppplVar3 = pppplVar9[0xe];
        ppplVar4 = pppplVar9[0xf];
        ppplVar3[1] = (long **)ppplVar4;
        *ppplVar4 = (long **)ppplVar3;
        pppplVar9[0xe] = (long ***)&DAT_dead000000000100;
        pppplVar9[0xf] = (long ***)&DAT_dead000000000200;
        kbasep_remove_waiting_soft_job(pppplVar9);
        iVar6 = kbase_process_soft_job(pppplVar9);
        if (iVar6 != 0) break;
        kbase_finish_soft_job(pppplVar9);
        bVar5 = jd_done_nolock(pppplVar9,0);
        bVar10 = bVar5 | bVar10;
        mutex_unlock(ppplVar7);
        pppplVar2 = pppplVar8 + 0xe;
        pppplVar9 = pppplVar8;
        pppplVar8 = (long ****)(pppplVar8[0xe] + -0xe);
        if (&pppplStack_10 == (long *****)pppplVar2) goto LAB_001181c0;
      }
      mutex_unlock(ppplVar7);
      pppplVar2 = pppplVar8 + 0xe;
      pppplVar9 = pppplVar8;
      pppplVar8 = (long ****)(pppplVar8[0xe] + -0xe);
    } while (&pppplStack_10 != (long *****)pppplVar2);
LAB_001181c0:
    if (bVar10 != 0) {
      kbase_js_sched(param_1,(1 << (ulong)(*(byte *)(param_1 + 0x2783) & 0x1f)) + -1);
      return;
    }
  }
  return;
}

