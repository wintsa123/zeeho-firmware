// 功能：功能未能确认；可见对 std::__throw_system_error、std::_Hash_bytes 的调用。
// rea decompile_all
// name: FUN_002726bc
// address: 0x2726bc
// body: available
// range: 0x2726bc-0x2726bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0027288c) */
/* WARNING: Removing unreachable block (ram,0x0027289c) */

int FUN_002726bc(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *param_1,string *param_2)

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
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var15;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var16;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var17;
  long *plVar18;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x40);
  iVar7 = pthread_mutex_lock(__mutex);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  uVar8 = std::_Hash_bytes(*(void **)param_2,*(ulong *)(param_2 + 8),0xc70f6907);
  uVar11 = *(ulong *)(param_1 + 8);
  uVar6 = 0;
  if (uVar11 != 0) {
    uVar6 = uVar8 / uVar11;
  }
  puVar9 = (undefined8 *)
           std::
           _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           ::_M_find_before_node(param_1,uVar8 - uVar6 * uVar11,param_2,uVar8);
  if ((puVar9 == (undefined8 *)0x0) ||
     (p_Var17 = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)*puVar9,
     p_Var17 ==
     (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      *)0x0)) goto LAB_00272830;
  CarbitECSDK::UsbManager::QTDeviceTimer::cancelTimer(*(QTDeviceTimer **)(p_Var17 + 0x28));
  lVar3 = *(long *)param_1;
  uVar6 = *(ulong *)(param_1 + 8);
  uVar8 = 0;
  if (uVar6 != 0) {
    uVar8 = *(ulong *)(p_Var17 + 0x38) / uVar6;
  }
  lVar12 = *(ulong *)(p_Var17 + 0x38) - uVar8 * uVar6;
  p_Var15 = *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              **)(lVar3 + lVar12 * 8);
  p_Var10 = p_Var15;
  while (p_Var16 = *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     **)p_Var10, p_Var17 != p_Var16) {
    p_Var10 = p_Var16;
  }
  lVar14 = *(long *)p_Var16;
  if (p_Var15 == p_Var10) {
    if (lVar14 == 0) {
      p_Var17 = p_Var10;
    }
    else {
      uVar8 = 0;
      if (uVar6 != 0) {
        uVar8 = *(ulong *)(lVar14 + 0x38) / uVar6;
      }
      lVar13 = *(ulong *)(lVar14 + 0x38) - uVar8 * uVar6;
      if (lVar12 == lVar13) goto LAB_0027279c;
      *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(lVar3 + lVar13 * 8) = p_Var10;
      p_Var17 = *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  **)(lVar3 + lVar12 * 8);
    }
    if (p_Var17 == param_1 + 0x10) {
      *(long *)(param_1 + 0x10) = lVar14;
    }
    *(undefined8 *)(lVar3 + lVar12 * 8) = 0;
    lVar14 = *(long *)p_Var16;
  }
  else if (lVar14 != 0) {
    uVar8 = 0;
    if (uVar6 != 0) {
      uVar8 = *(ulong *)(lVar14 + 0x38) / uVar6;
    }
    lVar13 = *(ulong *)(lVar14 + 0x38) - uVar8 * uVar6;
    if (lVar12 != lVar13) {
      *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(lVar3 + lVar13 * 8) = p_Var10;
      lVar14 = *(long *)p_Var16;
    }
  }
LAB_0027279c:
  plVar18 = *(long **)(p_Var16 + 0x30);
  *(long *)p_Var10 = lVar14;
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
  if (*(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(p_Var16 + 8) != p_Var16 + 0x18) {
    operator_delete(*(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<CarbitECSDK::UsbManager::QTDeviceTimer>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      **)(p_Var16 + 8));
  }
  operator_delete(p_Var16);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + -1;
  ecLog(1,1,"DEBUG","[QTDeviceTimerManager]removeTimer: size=%d");
LAB_00272830:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar7 = pthread_mutex_unlock(__mutex);
  return iVar7;
}

