// 功能：DataLinkManager：发送 数据。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::sendData
// address: 0x10b218
// body: available
// range: 0x10b218-0x10b627 inclusive
// range: 0x10b674-0x10b677 inclusive
// range: 0x10b690-0x10b693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b624 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b674 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b690 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010b418) */
/* WARNING: Removing unreachable block (ram,0x0010b424) */
/* WARNING: Removing unreachable block (ram,0x0010b5e4) */
/* WARNING: Removing unreachable block (ram,0x0010b434) */
/* WARNING: Removing unreachable block (ram,0x0010b2fc) */
/* WARNING: Removing unreachable block (ram,0x0010b4c8) */
/* WARNING: Removing unreachable block (ram,0x0010b4d8) */
/* WARNING: Removing unreachable block (ram,0x0010b4b4) */
/* WARNING: Removing unreachable block (ram,0x0010b4c4) */
/* WARNING: Removing unreachable block (ram,0x0010b444) */
/* mmi::datalink::DataLinkManager::sendData(unsigned char, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::datalink::DataLinkManager::sendData
          (DataLinkManager *this,undefined1 param_1,undefined4 param_2,undefined8 *param_4)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined1 *puVar7;
  long *plVar8;
  void *__s;
  long *plVar9;
  code *pcVar10;
  size_t __n;
  pthread_mutex_t *__mutex;
  ulong __n_00;
  void *__src;
  undefined4 uVar11;
  long lVar12;
  undefined8 *local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  long *local_8;
  
  if (*(long *)(this + 0x18) == 0) {
    uVar11 = 0xfffffff7;
  }
  else {
    plVar9 = (long *)*param_4;
    if (plVar9 == (long *)0x0) {
      __n_00 = 9;
      uVar11 = 0;
      __n = 0;
      __src = (void *)0x0;
    }
    else {
      __src = (void *)*plVar9;
      __n = plVar9[1] - (long)__src;
      uVar11 = (undefined4)__n;
      __n_00 = __n + 9;
    }
    plVar9 = operator_new(0x28);
    plVar9[2] = 0;
    plVar9[3] = 0;
    *plVar9 = (long)&PTR___Sp_counted_ptr_inplace_00120ba0;
    plVar9[1] = 0x100000001;
    plVar9[4] = 0;
    if (__n_00 == 0) {
      lVar12 = 0;
      pcVar10 = std::
                _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                ::_M_get_deleter;
    }
    else {
                    /* try { // try from 0010b510 to 0010b513 has its CatchHandler @ 0010b648 */
      __s = operator_new(__n_00);
      lVar12 = (long)__s + __n_00;
      plVar9[2] = (long)__s;
      plVar9[4] = lVar12;
      memset(__s,0,__n_00);
      pcVar10 = *(code **)(*plVar9 + 0x20);
    }
    plVar9[3] = lVar12;
    local_10 = (pthread_mutex_t *)(*pcVar10)(plVar9,&std::_Sp_make_shared_tag::typeinfo);
    puVar7 = (undefined1 *)local_10->__align;
    *puVar7 = param_1;
    *(undefined4 *)(puVar7 + 1) = param_2;
    *(undefined4 *)(puVar7 + 5) = uVar11;
    if (__n != 0) {
      memcpy((void *)(local_10->__align + 9),__src,__n);
    }
    plVar8 = *(long **)(this + 0x18);
    plVar1 = plVar9 + 1;
    pcVar10 = *(code **)(*plVar8 + 0x18);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_8 = plVar9;
                    /* try { // try from 0010b31c to 0010b31f has its CatchHandler @ 0010b678 */
    (*pcVar10)(&local_20,plVar8,0xca,&local_10,5000);
    plVar8 = local_8;
    if (local_8 != (long *)0x0) {
      plVar2 = local_8 + 1;
      do {
        lVar12 = *plVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *(int *)plVar2 = (int)lVar12 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar12 == 1) {
        (**(code **)(*local_8 + 0x10))(local_8);
        piVar3 = (int *)((long)plVar8 + 0xc);
        do {
          iVar6 = *piVar3;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    __mutex = (pthread_mutex_t *)*local_20;
    local_8 = (long *)((ulong)local_8 & 0xffffffffffffff00);
    local_10 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010b624 to 0010b627 has its CatchHandler @ 0010b628 */
      std::__throw_system_error(1);
    }
    iVar6 = pthread_mutex_lock(__mutex);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010b674 to 0010b693 has its CatchHandler @ 0010b628 */
      std::__throw_system_error(iVar6);
    }
    local_8 = (long *)CONCAT71(local_8._1_7_,1);
    while (*(char *)((long)__mutex + 0x60) == '\0') {
                    /* try { // try from 0010b390 to 0010b393 has its CatchHandler @ 0010b65c */
      mmi::utils::Condition::wait((unique_lock *)((long)__mutex + 0x30));
    }
    if (((char)local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_10);
    }
    iVar6 = pthread_mutex_lock(__mutex);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar6);
    }
    uVar11 = *(undefined4 *)((long)__mutex + 0x88);
    pthread_mutex_unlock(__mutex);
    if (local_18 != (long *)0x0) {
      plVar8 = local_18 + 1;
      do {
        lVar12 = *plVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = (int)lVar12 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar12 == 1) {
        (**(code **)(*local_18 + 0x10))(local_18);
        piVar3 = (int *)((long)local_18 + 0xc);
        do {
          iVar6 = *piVar3;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*local_18 + 0x18))(local_18);
        }
      }
    }
    do {
      lVar12 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar12 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar12 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar3 = (int *)((long)plVar9 + 0xc);
      do {
        iVar6 = *piVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  return uVar11;
}

