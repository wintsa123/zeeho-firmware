// 功能：Muxer：添加 client。
// rea decompile_all
// name: CarbitECSDK::Muxer::add_client
// address: 0x1aeee8
// body: available
// range: 0x1aeee8-0x1af01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1af018 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aeffc) */
/* WARNING: Removing unreachable block (ram,0x001aefe4) */
/* CarbitECSDK::Muxer::add_client(std::shared_ptr<CarbitECSDK::imuxClient>) */

undefined4 __thiscall CarbitECSDK::Muxer::add_client(Muxer *this,long *param_2)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  undefined4 uVar7;
  
  imux_log(3,"add_client %d",*(undefined4 *)(*param_2 + 0x50));
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
                    /* try { // try from 001aef3c to 001af013 has its CatchHandler @ 001af01c */
  iVar5 = tihmstar::Manager::startLoop((Manager *)*param_2);
  if (iVar5 == 0) {
    plVar6 = *(long **)(this + 0xd0);
    uVar7 = 0;
    if (plVar6 == *(long **)(this + 0xd8)) {
      std::
      vector<std::shared_ptr<CarbitECSDK::imuxClient>,std::allocator<std::shared_ptr<CarbitECSDK::imuxClient>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::imuxClient>const&>
                ((vector<std::shared_ptr<CarbitECSDK::imuxClient>,std::allocator<std::shared_ptr<CarbitECSDK::imuxClient>>>
                  *)(this + 200),plVar6,param_2);
    }
    else {
      if (plVar6 != (long *)0x0) {
        lVar2 = param_2[1];
        *plVar6 = *param_2;
        plVar6[1] = lVar2;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar6 = *(long **)(this + 0xd0);
        }
      }
      *(long **)(this + 0xd0) = plVar6 + 2;
    }
  }
  else {
    imux_log(6,"[%s]line = %d occur error","add_client",0x6c);
    uVar7 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
  return uVar7;
}

