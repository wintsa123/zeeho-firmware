// 功能：功能未能确认；可见对 AwPalloc、CdxAtomicSet 的调用。
// rea decompile_all
// name: __CdxQueuePush
// address: 0x10bdd4
// body: available
// range: 0x10bdd4-0x10bed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_err __CdxQueuePush(CdxQueueT *queue,CdxQueueDataT data)

{
  CdxQueueT *pCVar1;
  char cVar2;
  bool bVar3;
  cdx_err cVar4;
  CdxQueueOpsS *pCVar5;
  CdxQueueOpsS *pCVar6;
  _func_CdxQueueDataT_CdxQueueT_ptr *p_Var7;
  CdxQueueDataT data_local;
  CdxQueueT *queue_local;
  cdx_bool ret;
  CdxQueueNodeEntityS *tmpEntity;
  CdxQueueNodeEntityS *entity;
  CdxQueueImplS *impl;
  CdxQueueS *__mptr;
  
  if (*(int *)((long)&queue[3].ops + 4) == 0) {
    cVar4 = -1;
  }
  else {
    pCVar5 = AwPalloc((AwPoolT *)queue[4].ops,0x18,"./CdxQueue.c",0x69);
    pCVar5->empty = data;
    pCVar5->pop = (_func_CdxQueueDataT_CdxQueueT_ptr *)0x0;
    CdxAtomicSet((cdx_atomic_t *)&pCVar5->push,1);
    do {
      pCVar6 = queue[2].ops;
      do {
        p_Var7 = pCVar6->pop;
        if (p_Var7 != (_func_CdxQueueDataT_CdxQueueT_ptr *)0x0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pCVar6,0x10);
        if (bVar3) {
          pCVar6->pop = (_func_CdxQueueDataT_CdxQueueT_ptr *)pCVar5;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
    } while (p_Var7 != (_func_CdxQueueDataT_CdxQueueT_ptr *)0x0);
    pCVar1 = queue + 2;
    do {
      if (pCVar1->ops != pCVar6) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
      if (bVar3) {
        pCVar1->ops = pCVar5;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    cVar4 = 0;
  }
  return cVar4;
}

