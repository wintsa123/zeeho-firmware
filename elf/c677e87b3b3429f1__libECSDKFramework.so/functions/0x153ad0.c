// 功能：ECSDKAPPManagerImpl：注册 CarCmds。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds
// address: 0x153ad0
// body: available
// range: 0x153ad0-0x153e67 inclusive
// range: 0x153eb0-0x153ebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x153e64 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x153ebc to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00153de4) */
/* WARNING: Removing unreachable block (ram,0x00153df4) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds(std::vector<ECSDKFrameWork::ECCarCmd,
   std::allocator<ECSDKFrameWork::ECCarCmd> > const&, ECSDKFrameWork::ECCarCmdEFFECTType) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds
          (ECSDKAPPManagerImpl *this,long *param_1,int param_3)

{
  long *plVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  AEvent *pAVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *local_58;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[0x108] == (ECSDKAPPManagerImpl)0x0) {
                    /* try { // try from 00153b38 to 00153b97 has its CatchHandler @ 00153f80 */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:registerCarCmds_no initialized");
    uVar11 = 0xffffffff;
  }
  else {
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKAPPManagerImpl]:registerCarCmds");
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00153bbc to 00153bbf has its CatchHandler @ 00153f94 */
    AEvent::AEvent((AEvent *)(plVar8 + 2),0xe00,0);
    local_28 = plVar8;
    pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = pAVar9;
                    /* try { // try from 00153c0c to 00153c0f has its CatchHandler @ 00153f78 */
    FUN_0014d108((string *)local_20,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 00153c14 to 00153c17 has its CatchHandler @ 00153f8c */
    plVar8 = operator_new(0x20);
    puVar12 = (undefined4 *)*param_1;
    puVar14 = (undefined4 *)param_1[1];
    uVar13 = (long)puVar14 - (long)puVar12;
    *plVar8 = (long)&PTR__Content_001cd978;
    plVar8[1] = 0;
    uVar10 = ((long)uVar13 >> 3) * -0x1111111111111111;
    plVar8[2] = 0;
    plVar8[3] = 0;
    if (uVar10 == 0) {
      local_58 = (undefined4 *)0x0;
    }
    else {
      if (0x222222222222222 < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00153e64 to 00153e67 has its CatchHandler @ 00153e68 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00153c68 to 00153c6b has its CatchHandler @ 00153e68 */
      local_58 = operator_new(uVar13);
      puVar12 = (undefined4 *)*param_1;
      puVar14 = (undefined4 *)param_1[1];
    }
    plVar8[1] = (long)local_58;
    plVar8[2] = (long)local_58;
    plVar8[3] = (long)local_58 + uVar13;
    if (puVar12 != puVar14) {
      do {
        if (local_58 != (undefined4 *)0x0) {
          *local_58 = *puVar12;
          *(undefined4 **)(local_58 + 2) = local_58 + 6;
                    /* try { // try from 00153cb0 to 00153cb3 has its CatchHandler @ 00153f50 */
          FUN_0014d108(local_58 + 2,*(long *)(puVar12 + 2),
                       *(long *)(puVar12 + 2) + *(long *)(puVar12 + 4));
          *(undefined4 **)(local_58 + 10) = local_58 + 0xe;
                    /* try { // try from 00153cc8 to 00153ccb has its CatchHandler @ 00153f54 */
          FUN_0014d108(local_58 + 10,*(long *)(puVar12 + 10),
                       *(long *)(puVar12 + 10) + *(long *)(puVar12 + 0xc));
          *(undefined4 **)(local_58 + 0x12) = local_58 + 0x16;
                    /* try { // try from 00153ce0 to 00153ce3 has its CatchHandler @ 00153edc */
          FUN_0014d108(local_58 + 0x12,*(long *)(puVar12 + 0x12),
                       *(long *)(puVar12 + 0x12) + *(long *)(puVar12 + 0x14));
          uVar3 = *(undefined1 *)(puVar12 + 0x1a);
          local_58[0x1b] = puVar12[0x1b];
          *(undefined1 *)(local_58 + 0x1a) = uVar3;
          local_58[0x1c] = puVar12[0x1c];
        }
        puVar12 = puVar12 + 0x1e;
        local_58 = local_58 + 0x1e;
      } while (puVar14 != puVar12);
    }
    plVar8[2] = (long)local_58;
    local_38 = plVar8;
                    /* try { // try from 00153d24 to 00153d27 has its CatchHandler @ 00153f2c */
    AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    pAVar9 = local_30;
    local_20[0] = auStack_10;
                    /* try { // try from 00153d70 to 00153d73 has its CatchHandler @ 00153f78 */
    FUN_0014d108((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 00153d80 to 00153d83 has its CatchHandler @ 00153ec0 */
    AEvent::setInt32(pAVar9,(string *)local_20,param_3);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00153da8 to 00153dab has its CatchHandler @ 00153f78 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    plVar8 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    uVar11 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar11;
}

