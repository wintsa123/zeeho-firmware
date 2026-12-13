// 功能：ECSDKToolKitImpl：打开 FileTransport。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::openFileTransport
// address: 0x177d80
// body: available
// range: 0x177d80-0x1780c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1780c4 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0017804c) */
/* WARNING: Removing unreachable block (ram,0x0017805c) */
/* ECSDKFrameWork::ECSDKToolKitImpl::openFileTransport(unsigned int, std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::openFileTransport
          (ECSDKToolKitImpl *this,uint param_1,string *param_2,string *param_3)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  AEvent *pAVar9;
  undefined8 uVar10;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:openFileTransport");
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[0x108] == (ECSDKToolKitImpl)0x0) {
                    /* try { // try from 00178014 to 00178017 has its CatchHandler @ 001780c8 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:openFileTransport no initialized");
    uVar10 = 0xffffffff;
  }
  else {
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
                    /* try { // try from 00177df4 to 00177df7 has its CatchHandler @ 001780c8 */
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00177e20 to 00177e23 has its CatchHandler @ 001780e8 */
    AEvent::AEvent((AEvent *)(plVar8 + 2),0x90000,0);
    local_28 = plVar8;
    pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = pAVar9;
                    /* try { // try from 00177e68 to 00177e6b has its CatchHandler @ 001780f8 */
    FUN_001736f0((string *)local_20,"speed","");
                    /* try { // try from 00177e78 to 00177e7b has its CatchHandler @ 0017810c */
    AEvent::setInt32(pAVar9,(string *)local_20,param_1);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    pAVar9 = local_30;
    local_20[0] = auStack_10;
                    /* try { // try from 00177eb0 to 00177eb3 has its CatchHandler @ 001780f8 */
    FUN_001736f0((string *)local_20,"fileType","");
                    /* try { // try from 00177eb8 to 00177ebb has its CatchHandler @ 0017812c */
    plVar8 = operator_new(0x28);
    lVar3 = *(long *)param_2;
    lVar4 = *(long *)(param_2 + 8);
    *plVar8 = (long)&PTR__Content_001cd400;
    plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00177ee0 to 00177ee3 has its CatchHandler @ 0017814c */
    FUN_001736f0(plVar8 + 1,lVar3,lVar3 + lVar4);
    local_38 = plVar8;
                    /* try { // try from 00177ef8 to 00177efb has its CatchHandler @ 0017815c */
    AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    pAVar9 = local_30;
    local_20[0] = auStack_10;
                    /* try { // try from 00177f44 to 00177f47 has its CatchHandler @ 001780f8 */
    FUN_001736f0((string *)local_20,"savePath","");
                    /* try { // try from 00177f4c to 00177f4f has its CatchHandler @ 0017817c */
    plVar8 = operator_new(0x28);
    lVar3 = *(long *)param_3;
    lVar4 = *(long *)(param_3 + 8);
    *plVar8 = (long)&PTR__Content_001cd400;
    plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00177f70 to 00177f73 has its CatchHandler @ 00178180 */
    FUN_001736f0(plVar8 + 1,lVar3,lVar3 + lVar4);
    local_38 = plVar8;
                    /* try { // try from 00177f84 to 00177f87 has its CatchHandler @ 00178190 */
    AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00177fc0 to 00177fc3 has its CatchHandler @ 001780f8 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    plVar8 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar3 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar3 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    uVar10 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar10;
}

