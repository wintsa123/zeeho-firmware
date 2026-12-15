// 功能：QTDeviceTimerManager：移除 Timer。
// rea decompile_all
// name: CarbitECSDK::UsbManager::QTDeviceTimerManager::removeTimer
// address: 0x2726c0
// body: available
// range: 0x2726c0-0x272913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x272910 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0027288c) */
/* WARNING: Removing unreachable block (ram,0x0027289c) */
/* CarbitECSDK::UsbManager::QTDeviceTimerManager::removeTimer(std::__cxx11::string const&) */

int __thiscall
CarbitECSDK::UsbManager::QTDeviceTimerManager::removeTimer
          (QTDeviceTimerManager *this,string *param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  QTDeviceTimerManager *pQVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  QTDeviceTimerManager *pQVar15;
  QTDeviceTimerManager *pQVar16;
  QTDeviceTimerManager *pQVar17;
  long *plVar18;
  
  __mutex = (pthread_mutex_t *)(this + 0x40);
  iVar7 = pthread_mutex_lock(__mutex);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  uVar8 = std::_Hash_bytes(*(void **)param_1,*(ulong *)(param_1 + 8),0xc70f6907);
  uVar11 = *(ulong *)(this + 8);
  uVar6 = 0;
  if (uVar11 != 0) {
    uVar6 = uVar8 / uVar11;
  }
  puVar9 = (undefined8 *)
           std::
           _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           ::_M_find_before_node
                     ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                       *)this,uVar8 - uVar6 * uVar11,param_1,uVar8);
  if ((puVar9 == (undefined8 *)0x0) ||
     (pQVar17 = (QTDeviceTimerManager *)*puVar9, pQVar17 == (QTDeviceTimerManager *)0x0))
  goto LAB_00272830;
                    /* try { // try from 00272740 to 00272813 has its CatchHandler @ 00272914 */
  QTDeviceTimer::cancelTimer(*(QTDeviceTimer **)(pQVar17 + 0x28));
  lVar3 = *(long *)this;
  uVar6 = *(ulong *)(this + 8);
  uVar8 = 0;
  if (uVar6 != 0) {
    uVar8 = *(ulong *)(pQVar17 + 0x38) / uVar6;
  }
  lVar12 = *(ulong *)(pQVar17 + 0x38) - uVar8 * uVar6;
  pQVar15 = *(QTDeviceTimerManager **)(lVar3 + lVar12 * 8);
  pQVar10 = pQVar15;
  while (pQVar16 = *(QTDeviceTimerManager **)pQVar10, pQVar17 != pQVar16) {
    pQVar10 = pQVar16;
  }
  lVar14 = *(long *)pQVar16;
  if (pQVar15 == pQVar10) {
    if (lVar14 == 0) {
      pQVar17 = pQVar10;
    }
    else {
      uVar8 = 0;
      if (uVar6 != 0) {
        uVar8 = *(ulong *)(lVar14 + 0x38) / uVar6;
      }
      lVar13 = *(ulong *)(lVar14 + 0x38) - uVar8 * uVar6;
      if (lVar12 == lVar13) goto LAB_0027279c;
      *(QTDeviceTimerManager **)(lVar3 + lVar13 * 8) = pQVar10;
      pQVar17 = *(QTDeviceTimerManager **)(lVar3 + lVar12 * 8);
    }
    if (pQVar17 == this + 0x10) {
      *(long *)(this + 0x10) = lVar14;
    }
    *(undefined8 *)(lVar3 + lVar12 * 8) = 0;
    lVar14 = *(long *)pQVar16;
  }
  else if (lVar14 != 0) {
    uVar8 = 0;
    if (uVar6 != 0) {
      uVar8 = *(ulong *)(lVar14 + 0x38) / uVar6;
    }
    lVar13 = *(ulong *)(lVar14 + 0x38) - uVar8 * uVar6;
    if (lVar12 != lVar13) {
      *(QTDeviceTimerManager **)(lVar3 + lVar13 * 8) = pQVar10;
      lVar14 = *(long *)pQVar16;
    }
  }
LAB_0027279c:
  plVar18 = *(long **)(pQVar16 + 0x30);
  *(long *)pQVar10 = lVar14;
  if (plVar18 != (long *)0x0) {
    plVar1 = plVar18 + 1;
    do {
      lVar3 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*plVar18 + 0x10))(plVar18);
      piVar2 = (int *)((long)plVar18 + 0xc);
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
        (**(code **)(*plVar18 + 0x18))(plVar18);
      }
    }
  }
  if (*(QTDeviceTimerManager **)(pQVar16 + 8) != pQVar16 + 0x18) {
    operator_delete(*(QTDeviceTimerManager **)(pQVar16 + 8));
  }
  operator_delete(pQVar16);
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + -1;
  ecLog(1,1,"DEBUG","[QTDeviceTimerManager]removeTimer: size=%d");
LAB_00272830:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar7 = pthread_mutex_unlock(__mutex);
  return iVar7;
}

