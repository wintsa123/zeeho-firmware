// 功能：LicenseManager：读取 EncryptedBase64String。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::getEncryptedBase64String
// address: 0x253878
// body: available
// range: 0x253878-0x2539df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2539dc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::getEncryptedBase64String(int, CarbitECSDK::ECCarAuthQueryType, void
   const*, int, void*, int&) */

undefined4
CarbitECSDK::LicenseManager::getEncryptedBase64String
          (int param_1,uint param_2,void *param_3,int param_4,void *param_5,int *param_6)

{
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *this;
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  int local_4;
  
  local_4 = param_1;
  ecLog(1,2,&DAT_003e7610,"[LicenseManager]getEncryptedBase64String channel = %d",param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  this = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
          *)(mLicenseManagerList + (ulong)param_2 * 0x38);
  uVar7 = *(ulong *)(this + 8);
  uVar1 = 0;
  if (uVar7 != 0) {
    uVar1 = (ulong)(long)local_4 / uVar7;
  }
  lVar8 = (long)local_4 - uVar1 * uVar7;
  plVar9 = *(long **)(*(long *)(mLicenseManagerList + (ulong)param_2 * 0x38) + lVar8 * 8);
  if (plVar9 != (long *)0x0) {
    iVar2 = (int)((long *)*plVar9)[1];
    plVar5 = (long *)*plVar9;
    do {
      plVar6 = plVar5;
      if (local_4 == iVar2) {
        if (*plVar9 != 0) {
                    /* try { // try from 00253968 to 002539d3 has its CatchHandler @ 002539e0 */
          puVar4 = (undefined8 *)
                   std::__detail::
                   _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   ::operator[](this,&local_4);
          uVar3 = getEncryptedBase64String
                            ((LicenseManager *)*puVar4,param_3,param_4,param_5,param_6);
          goto LAB_00253988;
        }
        break;
      }
      plVar5 = (long *)*plVar6;
      if (plVar5 == (long *)0x0) break;
      iVar2 = *(int *)(plVar5 + 1);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = (ulong)(long)iVar2 / uVar7;
      }
      plVar9 = plVar6;
    } while (lVar8 == (long)iVar2 - uVar1 * uVar7);
  }
  ecLog(1,3,&DAT_003e7808,
        "[LicenseManager]getEncryptedBase64String channel = %d, queryType = %d: not license object",
        local_4,param_2);
  uVar3 = 0xfffffffe;
LAB_00253988:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return uVar3;
}

