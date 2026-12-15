// 功能：功能未能确认；可见对 CdxListDel、CdxMessageDestroy 的调用。
// rea decompile_all
// name: CdxDeliverClearMsg
// address: 0x108428
// body: available
// range: 0x108428-0x108513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdxDeliverClearMsg(CdxDeliverT *deliver)

{
  cdx_bool cVar1;
  _func_cdx_int32_CdxDeliverT_ptr_CdxMessageT_ptr_cdx_uint64 *p_Var2;
  CdxMessageT *msg_00;
  CdxDeliverT *deliver_local;
  CdxListNodeT *__mptr_3;
  CdxMessageT *msg;
  CdxListNodeT *__mptr_2;
  CdxListNodeT *__mptr_1;
  CdxDeliverImplS *impl;
  CdxDeliverT *__mptr;
  CdxEventS *nEvent;
  CdxEventS *event;
  
  event = (CdxEventS *)(deliver[2].ops + -2);
  p_Var2 = (deliver[2].ops)->postUS;
  while (nEvent = (CdxEventS *)(p_Var2 + -0x10), event != (CdxEventS *)deliver) {
    CdxListDel(&event->timerListNode);
    CdxListDel(&event->deliverListNode);
    CdxMessageDestroy(event->msg);
    AwPfree((AwPoolT *)0x0,event);
    event = nEvent;
    p_Var2 = *(_func_cdx_int32_CdxDeliverT_ptr_CdxMessageT_ptr_cdx_uint64 **)p_Var2;
  }
  while (cVar1 = CdxQueueEmpty((CdxQueueT *)deliver[1].ops), cVar1 == 0) {
    msg_00 = CdxQueuePop((CdxQueueT *)deliver[1].ops);
    CdxMessageDestroy(msg_00);
  }
  return;
}

