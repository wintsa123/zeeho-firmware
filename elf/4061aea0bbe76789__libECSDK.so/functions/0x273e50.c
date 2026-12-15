// 功能：QTDeviceTimerManager：添加 Timer。
// rea decompile_all
// name: CarbitECSDK::UsbManager::QTDeviceTimerManager::addTimer
// address: 0x273e50
// body: available
// range: 0x273e50-0x274087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x274084 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00273f98) */
/* WARNING: Removing unreachable block (ram,0x00273fa8) */
/* CarbitECSDK::UsbManager::QTDeviceTimerManager::addTimer(std::__cxx11::string const&,
   std::__cxx11::string const&) */

int __thiscall
CarbitECSDK::UsbManager::QTDeviceTimerManager::addTimer
          (QTDeviceTimerManager *this,string *param_1,string *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  _Hash_node *p_Var10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  
  __mutex = (pthread_mutex_t *)(this + 0x40);
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  uVar6 = std::_Hash_bytes(*(void **)param_1,*(ulong *)(param_1 + 8),0xc70f6907);
  uVar11 = *(ulong *)(this + 8);
  uVar12 = 0;
  if (uVar11 != 0) {
    uVar12 = uVar6 / uVar11;
  }
  uVar12 = uVar6 - uVar12 * uVar11;
  plVar7 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)this,uVar12,param_1,uVar6);
  if ((plVar7 == (long *)0x0) || (lVar8 = *plVar7, lVar8 == 0)) {
    p_Var10 = operator_new(0x40);
    lVar8 = *(long *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    *(undefined8 *)p_Var10 = 0;
    *(_Hash_node **)(p_Var10 + 8) = p_Var10 + 0x18;
                    /* try { // try from 00273fec to 00273fef has its CatchHandler @ 002740b0 */
    FUN_00271050(p_Var10 + 8,lVar8,lVar8 + lVar2);
    *(undefined8 *)(p_Var10 + 0x28) = 0;
    *(undefined8 *)(p_Var10 + 0x30) = 0;
                    /* try { // try from 00274004 to 00274007 has its CatchHandler @ 002740c0 */
    lVar8 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)this,uVar12,uVar6,p_Var10);
  }
                    /* try { // try from 00273ee4 to 00273ee7 has its CatchHandler @ 002740c0 */
  plVar7 = operator_new(0x48);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_004adad8;
                    /* try { // try from 00273f08 to 00273f0b has its CatchHandler @ 00274088 */
  QTDeviceTimer::QTDeviceTimer((QTDeviceTimer *)(plVar7 + 2),param_2);
  uVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  plVar13 = *(long **)(lVar8 + 0x30);
  *(undefined8 *)(lVar8 + 0x28) = uVar9;
  *(long **)(lVar8 + 0x30) = plVar7;
  if (plVar13 != (long *)0x0) {
    plVar7 = plVar13 + 1;
    do {
      lVar8 = *plVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar4) {
        *(int *)plVar7 = (int)lVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      piVar1 = (int *)((long)plVar13 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
                    /* try { // try from 00273f74 to 00273fcf has its CatchHandler @ 002740c0 */
  ecLog(1,1,"DEBUG","[QTDeviceTimerManager]addTimer: size=%d",*(undefined8 *)(this + 0x18));
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  return iVar5;
}

