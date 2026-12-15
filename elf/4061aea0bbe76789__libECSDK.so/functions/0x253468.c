// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::release
// address: 0x253468
// body: available
// range: 0x253468-0x25370f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25370c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::release(int) */

int CarbitECSDK::LicenseManager::release(int param_1)

{
  ulong uVar1;
  ulong uVar2;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *p_Var7;
  long *plVar8;
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *p_Var9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *p_Var15;
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *p_Var16;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var17;
  LicenseManager *pLVar18;
  int local_4;
  
  local_4 = param_1;
  ecLog(1,2,&DAT_003e7610,"[LicenseManager]release channel = %d",param_1);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  p_Var3 = DAT_004f1b20;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  p_Var17 = mLicenseManagerList;
  if (local_4 < 0) {
    for (; p_Var3 != p_Var17; p_Var17 = p_Var17 + 0x38) {
      for (plVar14 = *(long **)(p_Var17 + 0x10); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14)
      {
        stopLicenseCheck((LicenseManager *)plVar14[2]);
        pLVar18 = (LicenseManager *)plVar14[2];
        if (pLVar18 != (LicenseManager *)0x0) {
          ~LicenseManager(pLVar18);
          operator_delete(pLVar18);
        }
      }
      std::
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::clear(p_Var17);
    }
  }
  else if (DAT_004f1b20 != mLicenseManagerList) {
LAB_002534e8:
    uVar1 = *(ulong *)(p_Var17 + 8);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (ulong)(long)local_4 / uVar1;
    }
    lVar12 = (long)local_4 - uVar2 * uVar1;
    plVar14 = *(long **)(*(long *)p_Var17 + lVar12 * 8);
    if (plVar14 != (long *)0x0) {
      iVar4 = (int)((long *)*plVar14)[1];
      plVar5 = (long *)*plVar14;
      do {
        plVar8 = plVar5;
        if (iVar4 == local_4) {
          if (*plVar14 != 0) {
                    /* try { // try from 00253550 to 00253657 has its CatchHandler @ 00253710 */
            puVar6 = (undefined8 *)
                     std::__detail::
                     _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                     ::operator[]((_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                   *)p_Var17,&local_4);
            stopLicenseCheck((LicenseManager *)*puVar6);
            puVar6 = (undefined8 *)
                     std::__detail::
                     _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                     ::operator[]((_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                   *)p_Var17,&local_4);
            pLVar18 = (LicenseManager *)*puVar6;
            if (pLVar18 != (LicenseManager *)0x0) {
              ~LicenseManager(pLVar18);
              operator_delete(pLVar18);
            }
            lVar12 = *(long *)p_Var17;
            uVar1 = *(ulong *)(p_Var17 + 8);
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = (ulong)(long)local_4 / uVar1;
            }
            lVar13 = (long)local_4 - uVar2 * uVar1;
            p_Var16 = *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                        **)(lVar12 + lVar13 * 8);
            if (p_Var16 !=
                (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                 *)0x0) {
              iVar4 = *(int *)(*(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                 **)p_Var16 + 8);
              p_Var7 = *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         **)p_Var16;
              p_Var15 = p_Var16;
              goto LAB_002535d4;
            }
          }
          break;
        }
        plVar5 = (long *)*plVar8;
        if (plVar5 == (long *)0x0) break;
        iVar4 = *(int *)(plVar5 + 1);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = (ulong)(long)iVar4 / uVar1;
        }
        plVar14 = plVar8;
      } while (lVar12 == (long)iVar4 - uVar2 * uVar1);
    }
    goto LAB_00253620;
  }
LAB_00253694:
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return iVar4;
  while( true ) {
    p_Var7 = *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               **)p_Var9;
    if (p_Var7 == (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   *)0x0) break;
    iVar4 = *(int *)(p_Var7 + 8);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (ulong)(long)iVar4 / uVar1;
    }
    p_Var15 = p_Var9;
    if (lVar13 != (long)iVar4 - uVar2 * uVar1) break;
LAB_002535d4:
    p_Var9 = p_Var7;
    if (local_4 == iVar4) {
      plVar14 = *(long **)p_Var15;
      lVar10 = *plVar14;
      if (p_Var16 == p_Var15) {
        if (lVar10 == 0) {
          p_Var16 = p_Var15;
        }
        else {
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)(long)*(int *)(lVar10 + 8) / uVar1;
          }
          lVar11 = (long)*(int *)(lVar10 + 8) - uVar2 * uVar1;
          if (lVar13 == lVar11) goto LAB_0025360c;
          *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            **)(lVar12 + lVar11 * 8) = p_Var15;
          p_Var16 = *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                      **)(lVar12 + lVar13 * 8);
        }
        if (p_Var16 ==
            (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             *)(p_Var17 + 0x10)) {
          *(long *)(p_Var17 + 0x10) = lVar10;
        }
        *(undefined8 *)(lVar12 + lVar13 * 8) = 0;
        lVar10 = *plVar14;
      }
      else if (lVar10 != 0) {
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = (ulong)(long)*(int *)(lVar10 + 8) / uVar1;
        }
        lVar11 = (long)*(int *)(lVar10 + 8) - uVar2 * uVar1;
        if (lVar13 != lVar11) {
          *(_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            **)(lVar12 + lVar11 * 8) = p_Var15;
          lVar10 = *plVar14;
        }
      }
LAB_0025360c:
      *(long *)p_Var15 = lVar10;
      operator_delete(plVar14);
      *(long *)(p_Var17 + 0x18) = *(long *)(p_Var17 + 0x18) + -1;
      break;
    }
  }
LAB_00253620:
  p_Var17 = p_Var17 + 0x38;
  if (p_Var3 == p_Var17) goto LAB_00253694;
  goto LAB_002534e8;
}

