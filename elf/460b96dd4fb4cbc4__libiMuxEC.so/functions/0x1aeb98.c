// 功能：Muxer：发送 listenerList。
// rea decompile_all
// name: CarbitECSDK::Muxer::send_listenerList
// address: 0x1aeb98
// body: available
// range: 0x1aeb98-0x1aee73 inclusive
// range: 0x1aeeb8-0x1aeebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aee70 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aeeb8 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aed58) */
/* WARNING: Removing unreachable block (ram,0x001aed68) */
/* WARNING: Removing unreachable block (ram,0x001aee40) */
/* WARNING: Removing unreachable block (ram,0x001aee4c) */
/* WARNING: Removing unreachable block (ram,0x001aecdc) */
/* WARNING: Removing unreachable block (ram,0x001aee58) */
/* CarbitECSDK::Muxer::send_listenerList(std::shared_ptr<CarbitECSDK::imuxClient>, unsigned int) */

undefined4 __thiscall
CarbitECSDK::Muxer::send_listenerList(Muxer *this,undefined8 *param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  void *local_50;
  long local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  void **local_20;
  long *local_18;
  code *local_10;
  undefined8 uStack_8;
  
  local_20 = &local_50;
  local_18 = &local_48;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_10 = FUN_001ac1f8;
  uStack_8 = 0x1ac490;
                    /* try { // try from 001aebf0 to 001aebf3 has its CatchHandler @ 001aee90 */
  std::function<void()>::function(afStack_40,(function *)&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
                    /* try { // try from 001aec0c to 001aec1b has its CatchHandler @ 001aee74 */
  local_50 = (void *)plist_new_dict();
  if (local_50 == (void *)0x0) {
    imux_log(6,"[%s]line = %d occur error","send_listenerList",0x14d);
  }
  else {
    local_48 = plist_new_array();
    if (local_48 != 0) {
      iVar8 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001aeeb8 to 001aeebb has its CatchHandler @ 001aee74 */
        std::__throw_system_error(iVar8);
      }
      plVar11 = *(long **)(this + 200);
      plVar4 = *(long **)(this + 0xd0);
      if (plVar11 != plVar4) {
        while( true ) {
          lVar7 = local_48;
          local_20 = (void **)*plVar11;
          local_18 = (long *)plVar11[1];
          if (local_18 != (long *)0x0) {
            plVar1 = local_18 + 1;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar6) {
                *(int *)plVar1 = (int)*plVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          uVar10 = getClientPlist((function *)&local_20);
                    /* try { // try from 001aec90 to 001aec93 has its CatchHandler @ 001aeebc */
          plist_array_append_item(lVar7,uVar10);
          plVar1 = local_18;
          if (local_18 != (long *)0x0) {
            plVar2 = local_18 + 1;
            do {
              lVar7 = *plVar2;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar6) {
                *(int *)plVar2 = (int)lVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if ((int)lVar7 == 1) {
              (**(code **)(*local_18 + 0x10))(local_18);
              piVar3 = (int *)((long)plVar1 + 0xc);
              do {
                iVar8 = *piVar3;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar6) {
                  *piVar3 = iVar8 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar8 == 1) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
          }
          if (plVar4 == plVar11 + 2) break;
          plVar11 = plVar11 + 2;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
                    /* try { // try from 001aedd4 to 001aee13 has its CatchHandler @ 001aee74 */
      plist_dict_set_item(local_50,"ListenerList",local_48);
      local_48 = 0;
      uVar9 = imuxClient::send_plist_pkt((imuxClient *)*param_2,param_3,local_50);
      goto LAB_001aed10;
    }
                    /* try { // try from 001aed08 to 001aed0b has its CatchHandler @ 001aee74 */
    imux_log(6,"[%s]line = %d occur error","send_listenerList",0x14e);
  }
  uVar9 = 0xffffffff;
LAB_001aed10:
  if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_28)(afStack_40);
  if (local_30 != (code *)0x0) {
    (*local_30)(afStack_40,afStack_40,3);
  }
  return uVar9;
}

