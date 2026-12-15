// 功能：ECCustomManager：处理 CustomDataCheckTimeout 事件。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::onCustomDataCheckTimeout
// address: 0x241e50
// body: available
// range: 0x241e50-0x241fd3 inclusive
// range: 0x241ff0-0x241ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x241fd0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x241ff0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECCustomManager::onCustomDataCheckTimeout(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataCheckTimeout(void *param_1)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataCheckTimeout: begin");
  pcVar1 = (char *)((long)param_1 + 0x3c);
LAB_00241ea0:
  cVar2 = *pcVar1;
  do {
    if (cVar2 == '\0') {
LAB_00241f60:
      ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataCheckTimeout: end");
      return;
    }
    for (iVar3 = 0; *pcVar1 != '\0' && iVar3 != 10; iVar3 = iVar3 + 1) {
      Util::sleep(100);
    }
    if (*pcVar1 == '\0') goto LAB_00241f60;
    __mutex = (pthread_mutex_t *)((long)param_1 + 0x78);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    plVar6 = *(long **)((long)param_1 + 0x50);
joined_r0x00241f08:
    if (plVar6 != (long *)0x0) {
      do {
        lVar5 = plVar6[2];
        iVar3 = *(int *)(lVar5 + 4);
        if (iVar3 != -1) {
          if (iVar3 < 1) goto LAB_00241f90;
          *(int *)(lVar5 + 4) = iVar3 + -1;
        }
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) break;
      } while( true );
    }
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_00241ea0;
    pthread_mutex_unlock(__mutex);
    cVar2 = *pcVar1;
  } while( true );
LAB_00241f90:
  plVar4 = *(long **)(lVar5 + 8);
  if ((plVar4 != (long *)0x0) &&
     (*(code **)(*plVar4 + 0x20) != ECCustomProtocol::ICustomDataResponse::onTimeout)) {
                    /* try { // try from 00241fc4 to 00241fc7 has its CatchHandler @ 00241fd4 */
    (**(code **)(*plVar4 + 0x20))(plVar4,(int)plVar6[1]);
  }
  plVar6 = (long *)std::
                   _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                            *)((long)param_1 + 0x40),plVar6);
  goto joined_r0x00241f08;
}

