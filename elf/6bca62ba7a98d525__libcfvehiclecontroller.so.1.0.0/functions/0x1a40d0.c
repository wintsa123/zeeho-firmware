// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、std::__throw_system_error 的调用。
// rea decompile_all
// name: mmi::utils::FutureHolder::cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// address: 0x1a40d0
// body: available
// range: 0x1a40d0-0x1a4233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4230 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a4124) */
/* int mmi::utils::FutureHolder::cacheFuture<std::vector<unsigned char, std::allocator<unsigned
   char> > >(std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned char, std::allocator<unsigned
   char> > > >) */

int __thiscall
mmi::utils::FutureHolder::cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
          (FutureHolder *this,undefined8 *param_2)

{
  pthread_rwlock_t *__rwlock;
  int *piVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  long *plVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  _Hash_node *p_Var9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *unaff_x22;
  ulong uVar16;
  
  __rwlock = (pthread_rwlock_t *)(this + 8);
  iVar7 = pthread_rwlock_wrlock(__rwlock);
  if (iVar7 == 0x23) {
    uVar10 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001a41e0 with catch @ 001a4214 */
    if (unaff_x22 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(unaff_x22);
    }
    pthread_rwlock_unlock(__rwlock);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar10);
  }
  iVar7 = *(int *)this;
  uVar10 = *param_2;
  lVar2 = param_2[1];
  *(int *)this = iVar7 + 1;
  if (lVar2 != 0) {
    piVar1 = (int *)(lVar2 + 8);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar3 = *(ulong *)(this + 0x48);
  uVar16 = (ulong)iVar7;
  uVar15 = 0;
  if (uVar3 != 0) {
    uVar15 = uVar16 / uVar3;
  }
  uVar15 = uVar16 - uVar15 * uVar3;
  plVar14 = *(long **)(*(long *)(this + 0x40) + uVar15 * 8);
  if (plVar14 != (long *)0x0) {
    iVar13 = (int)((long *)*plVar14)[1];
    plVar8 = (long *)*plVar14;
    do {
      plVar11 = plVar8;
      if (iVar7 == iVar13) {
        lVar12 = *plVar14;
        if (lVar12 != 0) goto LAB_001a4190;
        break;
      }
      plVar8 = (long *)*plVar11;
      if (plVar8 == (long *)0x0) break;
      iVar13 = *(int *)(plVar8 + 1);
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = (ulong)(long)iVar13 / uVar3;
      }
      plVar14 = plVar11;
    } while (uVar15 == (long)iVar13 - uVar6 * uVar3);
  }
                    /* try { // try from 001a41e0 to 001a4207 has its CatchHandler @ 001a4214 */
  p_Var9 = operator_new(0x20);
  *(undefined8 *)p_Var9 = 0;
  *(int *)(p_Var9 + 8) = iVar7;
  *(undefined8 *)(p_Var9 + 0x10) = 0;
  *(undefined8 *)(p_Var9 + 0x18) = 0;
  lVar12 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)(this + 0x40),uVar15,uVar16,p_Var9);
LAB_001a4190:
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar12 + 0x18);
  *(undefined8 *)(lVar12 + 0x10) = uVar10;
  *(long *)(lVar12 + 0x18) = lVar2;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
  pthread_rwlock_unlock(__rwlock);
  return iVar7;
}

