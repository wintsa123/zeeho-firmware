// 功能：功能未能确认；可见对 memcpy、std::__throw_system_error 的调用。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::listenData
// address: 0x10bb10
// body: available
// range: 0x10bb10-0x10bf07 inclusive
// range: 0x10bf28-0x10bf2b inclusive
// range: 0x10bf44-0x10bf47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bf04 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bf28 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bf44 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010bd58) */
/* WARNING: Removing unreachable block (ram,0x0010bd64) */
/* WARNING: Removing unreachable block (ram,0x0010beb4) */
/* WARNING: Removing unreachable block (ram,0x0010bd74) */
/* WARNING: Removing unreachable block (ram,0x0010bc0c) */
/* WARNING: Removing unreachable block (ram,0x0010bda4) */
/* WARNING: Removing unreachable block (ram,0x0010bdb4) */
/* WARNING: Removing unreachable block (ram,0x0010be60) */
/* WARNING: Removing unreachable block (ram,0x0010be70) */
/* WARNING: Removing unreachable block (ram,0x0010bd84) */
/* mmi::datalink::DataLinkManager::listenData(unsigned char, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

undefined4 __thiscall
mmi::datalink::DataLinkManager::listenData(DataLinkManager *this,uchar param_1,vector *param_2)

{
  ulong __n;
  long *plVar1;
  long *plVar2;
  int *piVar3;
  void *__src;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  void *pvVar9;
  uchar *puVar10;
  long *plVar11;
  code *pcVar12;
  size_t __n_00;
  pthread_mutex_t *__mutex;
  undefined4 uVar13;
  undefined8 *local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  long *local_8;
  
  if (*(long *)(this + 0x18) == 0) {
    uVar13 = 0xfffffff7;
  }
  else {
    __src = *(void **)param_2;
    pvVar9 = *(void **)(param_2 + 8);
    if (pvVar9 == __src) {
      uVar13 = 0xffffffea;
    }
    else {
      plVar8 = operator_new(0x28);
      __n_00 = (long)pvVar9 - (long)__src;
      __n = __n_00 + 5;
      plVar8[2] = 0;
      plVar8[3] = 0;
      *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_00120ba0;
      plVar8[1] = 0x100000001;
      plVar8[4] = 0;
                    /* try { // try from 0010bb88 to 0010bb8b has its CatchHandler @ 0010bf48 */
      pvVar9 = operator_new(__n);
      plVar8[2] = (long)pvVar9;
      plVar8[4] = (long)pvVar9 + __n;
      memset(pvVar9,0,__n);
      pcVar12 = *(code **)(*plVar8 + 0x20);
      plVar8[3] = (long)pvVar9 + __n;
      local_10 = (pthread_mutex_t *)(*pcVar12)(plVar8,&std::_Sp_make_shared_tag::typeinfo);
      puVar10 = (uchar *)local_10->__align;
      *puVar10 = param_1;
      *(int *)(puVar10 + 1) = (int)((long)__n_00 >> 2);
      if (__n_00 != 0) {
        memcpy((void *)(local_10->__align + 5),__src,__n_00);
      }
      plVar11 = *(long **)(this + 0x18);
      plVar1 = plVar8 + 1;
      pcVar12 = *(code **)(*plVar11 + 0x18);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      local_8 = plVar8;
                    /* try { // try from 0010bc2c to 0010bc2f has its CatchHandler @ 0010bf60 */
      (*pcVar12)(&local_20,plVar11,0xc9,&local_10,5000);
      plVar11 = local_8;
      if (local_8 != (long *)0x0) {
        plVar2 = local_8 + 1;
        do {
          lVar6 = *plVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *(int *)plVar2 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar3 = (int *)((long)plVar11 + 0xc);
          do {
            iVar7 = *piVar3;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      __mutex = (pthread_mutex_t *)*local_20;
      local_8 = (long *)((ulong)local_8 & 0xffffffffffffff00);
      local_10 = __mutex;
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010bf04 to 0010bf07 has its CatchHandler @ 0010bf08 */
        std::__throw_system_error(1);
      }
      iVar7 = pthread_mutex_lock(__mutex);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010bf28 to 0010bf2b has its CatchHandler @ 0010bf08 */
        std::__throw_system_error(iVar7);
      }
      local_8 = (long *)CONCAT71(local_8._1_7_,1);
      while (*(char *)((long)__mutex + 0x60) == '\0') {
                    /* try { // try from 0010bca0 to 0010bca3 has its CatchHandler @ 0010bf2c */
        mmi::utils::Condition::wait((unique_lock *)((long)__mutex + 0x30));
      }
      if (((char)local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_10);
      }
      iVar7 = pthread_mutex_lock(__mutex);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010bf44 to 0010bf47 has its CatchHandler @ 0010bf08 */
        std::__throw_system_error(iVar7);
      }
      uVar13 = *(undefined4 *)((long)__mutex + 0x88);
      pthread_mutex_unlock(__mutex);
      if (local_18 != (long *)0x0) {
        plVar11 = local_18 + 1;
        do {
          lVar6 = *plVar11;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar5) {
            *(int *)plVar11 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_18 + 0x10))(local_18);
          piVar3 = (int *)((long)local_18 + 0xc);
          do {
            iVar7 = *piVar3;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*local_18 + 0x18))(local_18);
          }
        }
      }
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar3 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar3;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
  }
  return uVar13;
}

