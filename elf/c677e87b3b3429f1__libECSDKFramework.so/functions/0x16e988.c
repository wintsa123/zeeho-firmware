// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice
// address: 0x16e988
// body: available
// range: 0x16e988-0x16ebcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16ebc8 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice(ECSDKFrameWork::ECTransportType) */

int __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice(ECSDKFrameworkImpl *this,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  ECSDKFrameworkImpl *pEVar5;
  long *plVar6;
  ECSDKFrameworkImpl *pEVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ECSDKFrameworkImpl *pEVar11;
  long *plVar12;
  ECSDKFrameworkImpl *pEVar13;
  ulong uVar14;
  long lVar15;
  int local_4;
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:unbindTransportDevice type=%d ",param_2);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x178));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (this[0x1a8] == (ECSDKFrameworkImpl)0x0) {
                    /* try { // try from 0016ea04 to 0016eb7b has its CatchHandler @ 0016ebcc */
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:no initialized");
    goto LAB_0016ea08;
  }
  uVar1 = *(ulong *)(this + 0x1b8);
  uVar14 = (ulong)param_2;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar14 / uVar1;
  }
  lVar10 = uVar14 - uVar2 * uVar1;
  plVar12 = *(long **)(*(long *)(this + 0x1b0) + lVar10 * 8);
  if (plVar12 != (long *)0x0) {
    iVar3 = (int)((long *)*plVar12)[1];
    plVar4 = (long *)*plVar12;
    do {
      plVar6 = plVar4;
      if (param_2 == iVar3) {
        if (*plVar12 != 0) {
          plVar12 = (long *)CarbitECSDK::ECSDK::getInstance();
          (**(code **)(*plVar12 + 0x58))(plVar12,param_2);
          local_4 = param_2;
          plVar12 = (long *)std::__detail::
                            _Map_base<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                            ::operator[]((_Map_base<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                          *)(this + 0x1b0),&local_4);
          if ((long *)*plVar12 != (long *)0x0) {
            (**(code **)(*(long *)*plVar12 + 8))();
          }
          lVar10 = *(long *)(this + 0x1b0);
          uVar1 = *(ulong *)(this + 0x1b8);
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = uVar14 / uVar1;
          }
          lVar15 = uVar14 - uVar2 * uVar1;
          pEVar13 = *(ECSDKFrameworkImpl **)(lVar10 + lVar15 * 8);
          if (pEVar13 != (ECSDKFrameworkImpl *)0x0) {
            iVar3 = *(int *)(*(ECSDKFrameworkImpl **)pEVar13 + 8);
            pEVar5 = *(ECSDKFrameworkImpl **)pEVar13;
            pEVar11 = pEVar13;
            goto LAB_0016eb14;
          }
        }
        break;
      }
      plVar4 = (long *)*plVar6;
      if (plVar4 == (long *)0x0) break;
      iVar3 = *(int *)(plVar4 + 1);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = (ulong)(long)iVar3 / uVar1;
      }
      plVar12 = plVar6;
    } while (lVar10 == (long)iVar3 - uVar2 * uVar1);
  }
  goto LAB_0016eb60;
  while( true ) {
    pEVar5 = *(ECSDKFrameworkImpl **)pEVar7;
    if (pEVar5 == (ECSDKFrameworkImpl *)0x0) break;
    iVar3 = *(int *)(pEVar5 + 8);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (ulong)(long)iVar3 / uVar1;
    }
    pEVar11 = pEVar7;
    if (lVar15 != (long)iVar3 - uVar2 * uVar1) break;
LAB_0016eb14:
    pEVar7 = pEVar5;
    if (param_2 == iVar3) {
      plVar12 = *(long **)pEVar11;
      lVar8 = *plVar12;
      if (pEVar13 == pEVar11) {
        if (lVar8 == 0) {
          pEVar13 = pEVar11;
        }
        else {
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)(long)*(int *)(lVar8 + 8) / uVar1;
          }
          lVar9 = (long)*(int *)(lVar8 + 8) - uVar2 * uVar1;
          if (lVar15 == lVar9) goto LAB_0016eb4c;
          *(ECSDKFrameworkImpl **)(lVar10 + lVar9 * 8) = pEVar11;
          pEVar13 = *(ECSDKFrameworkImpl **)(lVar10 + lVar15 * 8);
        }
        if (pEVar13 == this + 0x1c0) {
          *(long *)(this + 0x1c0) = lVar8;
        }
        *(undefined8 *)(lVar10 + lVar15 * 8) = 0;
        lVar8 = *plVar12;
      }
      else if (lVar8 != 0) {
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = (ulong)(long)*(int *)(lVar8 + 8) / uVar1;
        }
        lVar9 = (long)*(int *)(lVar8 + 8) - uVar2 * uVar1;
        if (lVar15 != lVar9) {
          *(ECSDKFrameworkImpl **)(lVar10 + lVar9 * 8) = pEVar11;
          lVar8 = *plVar12;
        }
      }
LAB_0016eb4c:
      *(long *)pEVar11 = lVar8;
      operator_delete(plVar12);
      *(long *)(this + 0x1c8) = *(long *)(this + 0x1c8) + -1;
      break;
    }
  }
LAB_0016eb60:
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:unbindTransportDevice type=%d end",param_2);
LAB_0016ea08:
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x178));
  return iVar3;
}

