// 功能：ECSDKFrameContext：添加 TransportInfo。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::addTransportInfo
// address: 0x1676e0
// body: available
// range: 0x1676e0-0x16782b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1677b4 to 0x1374b0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x167828 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001677e0) */
/* ECSDKFrameWork::ECSDKFrameContext::addTransportInfo(int, int) */

int __thiscall
ECSDKFrameWork::ECSDKFrameContext::addTransportInfo(ECSDKFrameContext *this,int param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  _Hash_node *p_Var5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x28e0));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (param_1 == 1) {
                    /* try { // try from 001677d4 to 00167823 has its CatchHandler @ 0016782c */
    ecLog(0x10,3,&DAT_001973f8,
          "[ECSDKFrameContext]addTransportInfo no support config EC_TRANSPORT_INFO_SPEECH_ENGINE = %d"
          ,param_2);
  }
  else {
    uVar7 = *(ulong *)(this + 0x28b0);
    uVar10 = (ulong)param_1;
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar10 / uVar7;
    }
    uVar9 = uVar10 - uVar9 * uVar7;
    plVar8 = *(long **)(*(long *)(this + 0x28a8) + uVar9 * 8);
    if (plVar8 != (long *)0x0) {
      iVar2 = (int)((long *)*plVar8)[1];
      plVar3 = (long *)*plVar8;
      do {
        plVar6 = plVar3;
        if (param_1 == iVar2) {
          lVar4 = *plVar8;
          if (lVar4 != 0) goto LAB_0016778c;
          break;
        }
        plVar3 = (long *)*plVar6;
        if (plVar3 == (long *)0x0) break;
        iVar2 = *(int *)(plVar3 + 1);
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = (ulong)(long)iVar2 / uVar7;
        }
        plVar8 = plVar6;
      } while (uVar9 == (long)iVar2 - uVar1 * uVar7);
    }
    p_Var5 = operator_new(0x10);
    *(undefined8 *)p_Var5 = 0;
    *(int *)(p_Var5 + 8) = param_1;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    lVar4 = std::
            _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                        *)(this + 0x28a8),uVar9,uVar10,p_Var5);
LAB_0016778c:
    *(int *)(lVar4 + 0xc) = param_2;
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x28e0));
  return iVar2;
}

