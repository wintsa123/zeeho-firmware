// 功能：DataLinkManager：接收 File。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::receiveFile
// address: 0x10b698
// body: available
// range: 0x10b698-0x10baa3 inclusive
// range: 0x10bac4-0x10bac7 inclusive
// range: 0x10bb0c-0x10bb0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10baa0 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bac4 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb0c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010b8a8) */
/* WARNING: Removing unreachable block (ram,0x0010b8b4) */
/* WARNING: Removing unreachable block (ram,0x0010ba60) */
/* WARNING: Removing unreachable block (ram,0x0010b8c4) */
/* WARNING: Removing unreachable block (ram,0x0010b75c) */
/* WARNING: Removing unreachable block (ram,0x0010b950) */
/* WARNING: Removing unreachable block (ram,0x0010b960) */
/* WARNING: Removing unreachable block (ram,0x0010ba0c) */
/* WARNING: Removing unreachable block (ram,0x0010ba1c) */
/* WARNING: Removing unreachable block (ram,0x0010b8d4) */
/* mmi::datalink::DataLinkManager::receiveFile(unsigned char, unsigned int, unsigned int,
   std::__cxx11::string const&) */

undefined4 __thiscall
mmi::datalink::DataLinkManager::receiveFile
          (DataLinkManager *this,uchar param_1,uint param_2,uint param_3,string *param_4)

{
  ulong __n;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *p_Var1;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  int *piVar3;
  void *__src;
  size_t __n_00;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *p_Var8;
  int iVar9;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *this_00;
  pthread_mutex_t *ppVar10;
  uchar *puVar11;
  long *plVar12;
  void *__s;
  code *pcVar13;
  undefined8 *local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *local_8;
  
  if (*(long *)(this + 0x18) == 0) {
    return 0xfffffff7;
  }
  __src = *(void **)param_4;
  __n_00 = *(size_t *)(param_4 + 8);
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  __n = __n_00 + 0xd;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00120ba0;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  if (__n == 0) {
    ppVar10 = (pthread_mutex_t *)
              std::
              _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
              ::_M_get_deleter(this_00,(type_info *)&std::_Sp_make_shared_tag::typeinfo);
    puVar11 = (uchar *)ppVar10->__align;
    *puVar11 = param_1;
    *(uint *)(puVar11 + 1) = param_2;
    *(uint *)(puVar11 + 5) = param_3;
    *(int *)(puVar11 + 9) = (int)__n_00;
  }
  else {
                    /* try { // try from 0010b8f8 to 0010b8fb has its CatchHandler @ 0010baf8 */
    __s = operator_new(__n);
    *(void **)(this_00 + 0x10) = __s;
    *(ulong *)(this_00 + 0x20) = (long)__s + __n;
    memset(__s,0,__n);
    pcVar13 = *(code **)(*(long *)this_00 + 0x20);
    *(ulong *)(this_00 + 0x18) = (long)__s + __n;
    ppVar10 = (pthread_mutex_t *)(*pcVar13)(this_00,&std::_Sp_make_shared_tag::typeinfo);
    puVar11 = (uchar *)ppVar10->__align;
    *puVar11 = param_1;
    *(uint *)(puVar11 + 1) = param_2;
    *(uint *)(puVar11 + 5) = param_3;
    *(int *)(puVar11 + 9) = (int)__n_00;
    if (__n_00 == 0) goto LAB_0010b73c;
  }
  memcpy((void *)(ppVar10->__align + 0xd),__src,__n_00);
LAB_0010b73c:
  plVar12 = *(long **)(this + 0x18);
  p_Var1 = this_00 + 8;
  pcVar13 = *(code **)(*plVar12 + 0x18);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_10 = ppVar10;
  local_8 = this_00;
                    /* try { // try from 0010b77c to 0010b77f has its CatchHandler @ 0010bae0 */
  (*pcVar13)(&local_20,plVar12,200,&local_10,5000);
  p_Var8 = local_8;
  if (local_8 !=
      (_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
       *)0x0) {
    p_Var2 = local_8 + 8;
    do {
      iVar9 = *(int *)p_Var2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar6) {
        *(int *)p_Var2 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)local_8 + 0x10))(local_8);
      p_Var2 = p_Var8 + 0xc;
      do {
        iVar9 = *(int *)p_Var2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar6) {
          *(int *)p_Var2 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*(long *)p_Var8 + 0x18))(p_Var8);
      }
    }
  }
  ppVar10 = (pthread_mutex_t *)*local_20;
  local_8 = (_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
             *)((ulong)local_8 & 0xffffffffffffff00);
  local_10 = ppVar10;
  if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010baa0 to 0010baa3 has its CatchHandler @ 0010baa4 */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar10);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010bac4 to 0010bac7 has its CatchHandler @ 0010baa4 */
    std::__throw_system_error(iVar9);
  }
  local_8 = (_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
             *)CONCAT71(local_8._1_7_,1);
  while (*(char *)((long)ppVar10 + 0x60) == '\0') {
                    /* try { // try from 0010b7f0 to 0010b7f3 has its CatchHandler @ 0010bac8 */
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
  }
  if (((char)local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_10);
  }
  iVar9 = pthread_mutex_lock(ppVar10);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010bb0c to 0010bb0f has its CatchHandler @ 0010baa4 */
    std::__throw_system_error(iVar9);
  }
  uVar4 = *(undefined4 *)((long)ppVar10 + 0x88);
  pthread_mutex_unlock(ppVar10);
  if (local_18 != (long *)0x0) {
    plVar12 = local_18 + 1;
    do {
      lVar7 = *plVar12;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar6) {
        *(int *)plVar12 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar3 = (int *)((long)local_18 + 0xc);
      do {
        iVar9 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*local_18 + 0x18))(local_18);
      }
    }
  }
  do {
    iVar9 = *(int *)p_Var1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = iVar9 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar9 == 1) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    p_Var1 = this_00 + 0xc;
    do {
      iVar9 = *(int *)p_Var1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)this_00 + 0x18))(this_00);
    }
  }
  return uVar4;
}

