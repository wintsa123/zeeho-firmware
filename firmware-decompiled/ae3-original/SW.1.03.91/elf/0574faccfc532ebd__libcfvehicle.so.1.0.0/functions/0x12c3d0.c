// 功能：VehicleInfoManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::onRpcRequest
// address: 0x12c3d0
// body: available
// range: 0x12c3d0-0x12c6ff inclusive
// range: 0x12c718-0x12c71b inclusive
// range: 0x12c720-0x12c723 inclusive
// range: 0x12c728-0x12c72b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12c6fc to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12c718 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12c720 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12c728 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions w
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c66c) */
/* WARNING: Removing unreachable block (ram,0x0012c68c) */
/* WARNING: Removing unreachable block (ram,0x0012c67c) */
/* WARNING: Removing unreachable block (ram,0x0012c69c) */
/* mmi::vehicle::VehicleInfoManagerService::onRpcRequest(std::__cxx11::string, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::vehicle::VehicleInfoManagerService::onRpcRequest
          (VehicleInfoManagerService *this,string *param_2,uint param_3,undefined8 param_4,
          ulong *param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  VehicleInfoManagerService *pVVar9;
  
  if (param_3 == 0x67) {
    plVar2 = (long *)*param_5;
    this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_5[1];
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = this_00 + 8;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    pVVar9 = this + 0xf0;
    uVar6 = plVar2[1] - *plVar2;
    if (uVar6 < 0xc) {
                    /* try { // try from 0012c6cc to 0012c6cf has its CatchHandler @ 0012c700 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append((ulong)plVar2);
    }
    else if (uVar6 != 0xc) {
      plVar2[1] = *plVar2 + 0xc;
    }
    do {
      iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
    } while (iVar5 == 0xb);
    if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012c6fc to 0012c6ff has its CatchHandler @ 0012c700 */
      std::__throw_system_error(0x23);
    }
    uVar8 = *(undefined8 *)(this + 0xf0);
    puVar7 = (undefined8 *)*plVar2;
  }
  else {
    if (0x67 < param_3) {
      if (param_3 != 0x6c) {
        if (param_3 == 0x6d) {
          handleRefreshData(this,param_2);
          return 0;
        }
        return 0xffffffea;
      }
      plVar2 = (long *)*param_5;
      this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_5[1];
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = this_00 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      uVar6 = plVar2[1] - *plVar2;
      if (uVar6 < 0x10) {
                    /* try { // try from 0012c6f4 to 0012c6f7 has its CatchHandler @ 0012c71c */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append((ulong)plVar2);
      }
      else if (uVar6 != 0x10) {
        plVar2[1] = *plVar2 + 0x10;
      }
      do {
        iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
      } while (iVar5 == 0xb);
      if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012c718 to 0012c71b has its CatchHandler @ 0012c71c */
        std::__throw_system_error(0x23);
      }
      puVar7 = (undefined8 *)*plVar2;
      uVar8 = *(undefined8 *)(this + 0x104);
      *puVar7 = *(undefined8 *)(this + 0xfc);
      puVar7[1] = uVar8;
      pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0xa0));
      goto joined_r0x0012c48c;
    }
    if (param_3 == 0x65) {
      plVar2 = (long *)*param_5;
      this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_5[1];
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = this_00 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      pVVar9 = this + 0xd8;
      uVar6 = plVar2[1] - *plVar2;
      if (uVar6 < 0xc) {
                    /* try { // try from 0012c6e0 to 0012c6e3 has its CatchHandler @ 0012c724 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append((ulong)plVar2);
      }
      else if (uVar6 != 0xc) {
        plVar2[1] = *plVar2 + 0xc;
      }
      do {
        iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
      } while (iVar5 == 0xb);
      if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012c720 to 0012c723 has its CatchHandler @ 0012c724 */
        std::__throw_system_error(0x23);
      }
      uVar8 = *(undefined8 *)(this + 0xd8);
      puVar7 = (undefined8 *)*plVar2;
    }
    else {
      if (param_3 != 0x66) {
        return 0xffffffea;
      }
      plVar2 = (long *)*param_5;
      this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_5[1];
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = this_00 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      pVVar9 = this + 0xe4;
      uVar6 = plVar2[1] - *plVar2;
      if (uVar6 < 0xc) {
                    /* try { // try from 0012c6b8 to 0012c6bb has its CatchHandler @ 0012c72c */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append((ulong)plVar2);
      }
      else if (uVar6 != 0xc) {
        plVar2[1] = *plVar2 + 0xc;
      }
      do {
        iVar5 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0xa0));
      } while (iVar5 == 0xb);
      if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012c728 to 0012c72b has its CatchHandler @ 0012c72c */
        std::__throw_system_error(0x23);
      }
      uVar8 = *(undefined8 *)(this + 0xe4);
      puVar7 = (undefined8 *)*plVar2;
    }
  }
  *puVar7 = uVar8;
  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(pVVar9 + 8);
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0xa0));
joined_r0x0012c48c:
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
  return 0;
}

