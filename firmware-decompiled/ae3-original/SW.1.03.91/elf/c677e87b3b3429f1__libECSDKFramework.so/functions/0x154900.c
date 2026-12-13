// 功能：功能未能确认；可见对 AEvent::AEvent、AEvent::setInt32 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData
// address: 0x154900
// body: available
// range: 0x154900-0x154c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x154c64 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00154bec) */
/* WARNING: Removing unreachable block (ram,0x00154bfc) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData(ECSDKFrameWork::ECBTCallDataType,
   ECSDKFrameWork::ECBTCallDataUploadState, std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData
          (ECSDKAPPManagerImpl *this,int param_2,int param_3,long *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *pAVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00154958 to 0015495b has its CatchHandler @ 00154cc8 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x1700,0);
  local_28 = plVar7;
  pAVar8 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_30 = pAVar8;
                    /* try { // try from 001549a4 to 001549a7 has its CatchHandler @ 00154d90 */
  FUN_0014d108((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 001549b4 to 001549b7 has its CatchHandler @ 00154d98 */
  AEvent::setInt32(pAVar8,(string *)local_20,param_2);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar8 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 001549ec to 001549ef has its CatchHandler @ 00154d90 */
  FUN_0014d108((string *)local_20,"uploadState","");
                    /* try { // try from 001549fc to 001549ff has its CatchHandler @ 00154ca8 */
  AEvent::setInt32(pAVar8,(string *)local_20,param_3);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar8 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 00154a38 to 00154a3b has its CatchHandler @ 00154d90 */
  FUN_0014d108((string *)local_20,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 00154a40 to 00154a43 has its CatchHandler @ 00154ca0 */
  plVar9 = operator_new(0x20);
  plVar7 = (long *)*param_4;
  plVar11 = (long *)param_4[1];
  uVar12 = (long)plVar11 - (long)plVar7;
  plVar13 = (long *)0x0;
  *plVar9 = (long)&PTR__Content_001cda08;
  plVar9[1] = 0;
  uVar10 = ((long)uVar12 >> 3) * -0xf0f0f0f0f0f0f0f;
  plVar9[2] = 0;
  plVar9[3] = 0;
  if (uVar10 != 0) {
    if (0x1e1e1e1e1e1e1e1 < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00154c64 to 00154c67 has its CatchHandler @ 00154c68 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00154a98 to 00154a9b has its CatchHandler @ 00154c68 */
    plVar13 = operator_new(uVar12);
    plVar7 = (long *)*param_4;
    plVar11 = (long *)param_4[1];
  }
  plVar9[1] = (long)plVar13;
  plVar9[2] = (long)plVar13;
  plVar9[3] = (long)plVar13 + uVar12;
  if (plVar7 != plVar11) {
    do {
      if (plVar13 != (long *)0x0) {
        *plVar13 = (long)(plVar13 + 2);
                    /* try { // try from 00154adc to 00154adf has its CatchHandler @ 00154ce4 */
        FUN_0014d108(plVar13,*plVar7,*plVar7 + plVar7[1]);
        plVar13[4] = (long)(plVar13 + 6);
                    /* try { // try from 00154af4 to 00154af7 has its CatchHandler @ 00154d30 */
        FUN_0014d108(plVar13 + 4,plVar7[4],plVar7[4] + plVar7[5]);
        plVar13[8] = (long)(plVar13 + 10);
                    /* try { // try from 00154b0c to 00154b0f has its CatchHandler @ 00154d00 */
        FUN_0014d108(plVar13 + 8,plVar7[8],plVar7[8] + plVar7[9]);
        plVar13[0xc] = (long)(plVar13 + 0xe);
                    /* try { // try from 00154b24 to 00154b27 has its CatchHandler @ 00154d74 */
        FUN_0014d108(plVar13 + 0xc,plVar7[0xc],plVar7[0xc] + plVar7[0xd]);
        uVar3 = *(undefined4 *)((long)plVar7 + 0x84);
        *(int *)(plVar13 + 0x10) = (int)plVar7[0x10];
        *(undefined4 *)((long)plVar13 + 0x84) = uVar3;
      }
      plVar7 = plVar7 + 0x11;
      plVar13 = plVar13 + 0x11;
    } while (plVar11 != plVar7);
  }
  plVar9[2] = (long)plVar13;
  local_38 = plVar9;
                    /* try { // try from 00154b58 to 00154b5b has its CatchHandler @ 00154d38 */
  AEvent::setVariant(pAVar8,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 00154b98 to 00154b9b has its CatchHandler @ 00154d90 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar13 = local_28 + 1;
    do {
      lVar6 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar1 = (int *)((long)plVar7 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return 0;
}

