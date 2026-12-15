// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_00108b00
// address: 0x108b00
// body: available
// range: 0x108b00-0x10946f inclusive
// range: 0x10948c-0x1094db inclusive
// range: 0x1094e4-0x1094e7 inclusive
// range: 0x1094f0-0x1094f3 inclusive
// range: 0x109504-0x109513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x109434 to 0x106b40 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10946c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1094d8 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1094e4 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1094f0 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF obj
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109420) */
/* WARNING: Removing unreachable block (ram,0x00108c20) */
/* WARNING: Removing unreachable block (ram,0x00109140) */
/* WARNING: Removing unreachable block (ram,0x00108fa8) */
/* WARNING: Removing unreachable block (ram,0x00108e74) */
/* WARNING: Removing unreachable block (ram,0x00108e8c) */
/* WARNING: Removing unreachable block (ram,0x00108cbc) */
/* WARNING: Removing unreachable block (ram,0x00108ccc) */

long * FUN_00108b00(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *__rwlock;
  uint *puVar2;
  undefined4 uVar3;
  char cVar4;
  long *plVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  undefined8 uVar15;
  void *pvVar16;
  size_t sVar17;
  pthread_mutex_t *__mutex;
  ulong __n;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long lVar18;
  void *local_68;
  void *pvStack_60;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_38;
  void *pvStack_30;
  undefined8 local_28;
  void *local_20;
  long *local_18;
  long local_10;
  char local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00108c38;
  p_Var1 = this + 8;
  iVar7 = *(int *)p_Var1;
  if (iVar7 == 0) goto LAB_00108c38;
  iVar14 = *(int *)p_Var1;
  bVar6 = false;
  if (iVar14 == iVar7) {
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = iVar7 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    bVar6 = cVar4 == '\0';
  }
  while (!bVar6) {
    if (iVar14 == 0) goto LAB_00108c38;
    iVar7 = *(int *)p_Var1;
    bVar6 = false;
    if (iVar7 == iVar14) {
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar14 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
      bVar6 = cVar4 == '\0';
    }
    iVar14 = iVar7;
  }
  if ((*(int *)p_Var1 != 0) &&
     (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
    uVar9 = param_2[1] - *param_2;
    if (uVar9 < 4) {
      local_68 = (void *)0x0;
      pvStack_60 = (void *)0x0;
      local_58 = 0;
      iVar7 = pthread_mutex_lock(__mutex);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001094f0 to 001094f3 has its CatchHandler @ 001094f4 */
        std::__throw_system_error(iVar7);
      }
      if (*(char *)((long)__mutex + 0x60) != '\0') {
        pthread_mutex_unlock(__mutex);
        pvVar11 = pvStack_60;
        for (pvVar12 = local_68; pvVar13 = local_68, pvVar11 != pvVar12;
            pvVar12 = (void *)((long)pvVar12 + 0x20)) {
          if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
            (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
          }
        }
joined_r0x00108c00:
        if (pvVar13 != (void *)0x0) {
          operator_delete(pvVar13);
        }
        goto LAB_00108cfc;
      }
      if (*(char *)((long)__mutex + 0x80) == '\0') {
        *(undefined8 *)((long)__mutex + 0x68) = 0;
        *(undefined8 *)((long)__mutex + 0x70) = 0;
        __mutex[3].__align = 0;
        *(undefined1 *)((long)__mutex + 0x80) = 1;
      }
      else {
        pvVar12 = *(void **)((long)__mutex + 0x68);
        *(undefined8 *)((long)__mutex + 0x68) = 0;
        *(undefined8 *)((long)__mutex + 0x70) = 0;
        __mutex[3].__align = 0;
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
      }
      pvVar12 = *(void **)&__mutex[4].__data;
      pvVar11 = *(void **)((long)__mutex + 0xa8);
      *(undefined1 *)((long)__mutex + 0x60) = 1;
      uVar15 = *(undefined8 *)((long)__mutex + 0xb0);
      __mutex[4].__align = (long)local_68;
      *(void **)((long)__mutex + 0xa8) = pvStack_60;
      *(undefined8 *)((long)__mutex + 0xb0) = local_58;
      local_68 = pvVar12;
      pvStack_60 = pvVar11;
      local_58 = uVar15;
      pthread_mutex_unlock(__mutex);
                    /* try { // try from 0010900c to 0010900f has its CatchHandler @ 001094f4 */
      mmi::utils::Condition::notify_all();
      pvVar11 = pvStack_60;
      pvVar12 = local_68;
      if (local_68 != pvStack_60) {
        do {
          local_8 = '\0';
          if (*(char *)((long)__mutex + 0x80) != '\0') {
            pvVar13 = *(void **)((long)__mutex + 0x68);
            local_20 = (void *)0x0;
            local_18 = (long *)0x0;
            local_10 = 0;
            sVar17 = 0;
            uVar9 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
            pvVar16 = (void *)0x0;
            if (uVar9 != 0) {
                    /* try { // try from 00109178 to 0010917b has its CatchHandler @ 001094f4 */
              pvVar16 = operator_new(uVar9);
              pvVar13 = *(void **)((long)__mutex + 0x68);
              sVar17 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
            }
            local_10 = (long)pvVar16 + uVar9;
            local_20 = pvVar16;
            if (sVar17 != 0) {
              local_18 = pvVar16;
              pvVar16 = memmove(pvVar16,pvVar13,sVar17);
            }
            local_18 = (long *)((long)pvVar16 + sVar17);
            local_8 = '\x01';
          }
          if (*(long *)((long)pvVar12 + 0x10) == 0) {
                    /* try { // try from 0010948c to 0010948f has its CatchHandler @ 00109490 */
            uVar15 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00109040 with catch @ 00109490
                       catch() { ... } // from try @ 0010948c with catch @ 00109490 */
            if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
              operator_delete(local_20);
            }
            std::
            vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
            ::~vector((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                       *)&local_68);
LAB_00109428:
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar15);
          }
                    /* try { // try from 00109040 to 00109043 has its CatchHandler @ 00109490 */
          (**(code **)((long)pvVar12 + 0x18))(pvVar12,&local_20);
          if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
            operator_delete(local_20);
          }
          pvVar13 = pvStack_60;
          pvVar12 = (void *)((long)pvVar12 + 0x20);
        } while (pvVar11 != pvVar12);
        pvVar12 = local_68;
        pvVar11 = pvStack_60;
        if (local_68 != pvStack_60) {
          do {
            if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
              (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
            }
            pvVar12 = (void *)((long)pvVar12 + 0x20);
          } while (pvVar13 != pvVar12);
          pvVar11 = local_68;
        }
      }
    }
    else {
      __n = (ulong)*(uint *)*param_2;
      if (uVar9 < __n + 4) {
        local_50 = (void *)0x0;
        pvStack_48 = (void *)0x0;
        local_40 = 0;
        iVar7 = pthread_mutex_lock(__mutex);
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001094d8 to 001094db has its CatchHandler @ 001094dc */
          std::__throw_system_error(iVar7);
        }
        if (*(char *)((long)__mutex + 0x60) != '\0') {
          pthread_mutex_unlock(__mutex);
          pvVar11 = pvStack_48;
          for (pvVar12 = local_50; pvVar13 = local_50, pvVar11 != pvVar12;
              pvVar12 = (void *)((long)pvVar12 + 0x20)) {
            if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
              (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
            }
          }
          goto joined_r0x00108c00;
        }
        if (*(char *)((long)__mutex + 0x80) == '\0') {
          *(undefined8 *)((long)__mutex + 0x68) = 0;
          *(undefined8 *)((long)__mutex + 0x70) = 0;
          __mutex[3].__align = 0;
          *(undefined1 *)((long)__mutex + 0x80) = 1;
        }
        else {
          pvVar12 = *(void **)((long)__mutex + 0x68);
          *(undefined8 *)((long)__mutex + 0x68) = 0;
          *(undefined8 *)((long)__mutex + 0x70) = 0;
          __mutex[3].__align = 0;
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
        }
        pvVar12 = *(void **)&__mutex[4].__data;
        pvVar11 = *(void **)((long)__mutex + 0xa8);
        *(undefined1 *)((long)__mutex + 0x60) = 1;
        uVar15 = *(undefined8 *)((long)__mutex + 0xb0);
        __mutex[4].__align = (long)local_50;
        *(void **)((long)__mutex + 0xa8) = pvStack_48;
        *(undefined8 *)((long)__mutex + 0xb0) = local_40;
        local_50 = pvVar12;
        pvStack_48 = pvVar11;
        local_40 = uVar15;
        pthread_mutex_unlock(__mutex);
                    /* try { // try from 001091e8 to 001091eb has its CatchHandler @ 001094dc */
        mmi::utils::Condition::notify_all();
        pvVar11 = pvStack_48;
        pvVar12 = local_50;
        if (local_50 != pvStack_48) {
          do {
            local_8 = '\0';
            if (*(char *)((long)__mutex + 0x80) != '\0') {
              pvVar13 = *(void **)((long)__mutex + 0x68);
              local_20 = (void *)0x0;
              local_18 = (long *)0x0;
              local_10 = 0;
              sVar17 = 0;
              uVar9 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
              pvVar16 = (void *)0x0;
              if (uVar9 != 0) {
                    /* try { // try from 001092a8 to 001092ab has its CatchHandler @ 001094dc */
                pvVar16 = operator_new(uVar9);
                pvVar13 = *(void **)((long)__mutex + 0x68);
                sVar17 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
              }
              local_10 = (long)pvVar16 + uVar9;
              local_20 = pvVar16;
              if (sVar17 != 0) {
                local_18 = pvVar16;
                pvVar16 = memmove(pvVar16,pvVar13,sVar17);
              }
              local_18 = (long *)((long)pvVar16 + sVar17);
              local_8 = '\x01';
            }
            if (*(long *)((long)pvVar12 + 0x10) == 0) {
                    /* try { // try from 00109438 to 0010943b has its CatchHandler @ 0010943c */
              uVar15 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0010921c with catch @ 0010943c
                       catch() { ... } // from try @ 00109438 with catch @ 0010943c */
              if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
                operator_delete(local_20);
              }
              std::
              vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
              ::~vector((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                         *)&local_50);
              goto LAB_00109428;
            }
                    /* try { // try from 0010921c to 0010921f has its CatchHandler @ 0010943c */
            (**(code **)((long)pvVar12 + 0x18))(pvVar12,&local_20);
            if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
              operator_delete(local_20);
            }
            pvVar13 = pvStack_48;
            pvVar12 = (void *)((long)pvVar12 + 0x20);
          } while (pvVar11 != pvVar12);
          pvVar12 = local_50;
          pvVar11 = pvStack_48;
          if (local_50 != pvStack_48) {
            do {
              if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
              }
              pvVar12 = (void *)((long)pvVar12 + 0x20);
            } while (pvVar13 != pvVar12);
            pvVar11 = local_50;
          }
        }
      }
      else {
        lVar18 = 0;
        pvVar12 = (void *)0x0;
        if (__n != 0) {
                    /* try { // try from 00109110 to 00109113 has its CatchHandler @ 00109518 */
          pvVar12 = operator_new(__n);
          memset(pvVar12,0,__n);
          lVar18 = (long)pvVar12 + __n;
          memcpy(pvVar12,(void *)(*param_2 + 4),__n);
        }
        local_38 = (void *)0x0;
        pvStack_30 = (void *)0x0;
        local_28 = 0;
        iVar7 = pthread_mutex_lock(__mutex);
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001094e4 to 001094e7 has its CatchHandler @ 001094e8 */
          std::__throw_system_error(iVar7);
        }
        if (*(char *)((long)__mutex + 0x60) != '\0') {
          pthread_mutex_unlock(__mutex);
          pvVar13 = pvStack_30;
          for (pvVar11 = local_38; pvVar11 != pvVar13; pvVar11 = (void *)((long)pvVar11 + 0x20)) {
            if (*(code **)((long)pvVar11 + 0x10) != (code *)0x0) {
              (**(code **)((long)pvVar11 + 0x10))(pvVar11,pvVar11,3);
            }
          }
          if (local_38 != (void *)0x0) {
            operator_delete(local_38);
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          goto LAB_00108cfc;
        }
        if (*(char *)((long)__mutex + 0x80) == '\0') {
          *(void **)((long)__mutex + 0x68) = pvVar12;
          *(long *)((long)__mutex + 0x70) = lVar18;
          __mutex[3].__align = lVar18;
          *(undefined1 *)((long)__mutex + 0x80) = 1;
        }
        else {
          pvVar11 = *(void **)((long)__mutex + 0x68);
          *(void **)((long)__mutex + 0x68) = pvVar12;
          *(long *)((long)__mutex + 0x70) = lVar18;
          __mutex[3].__align = lVar18;
          if (pvVar11 != (void *)0x0) {
            operator_delete(pvVar11);
          }
        }
        pvVar12 = *(void **)&__mutex[4].__data;
        pvVar11 = *(void **)((long)__mutex + 0xa8);
        *(undefined1 *)((long)__mutex + 0x60) = 1;
        uVar15 = *(undefined8 *)((long)__mutex + 0xb0);
        __mutex[4].__align = (long)local_38;
        *(void **)((long)__mutex + 0xa8) = pvStack_30;
        *(undefined8 *)((long)__mutex + 0xb0) = local_28;
        local_38 = pvVar12;
        pvStack_30 = pvVar11;
        local_28 = uVar15;
        pthread_mutex_unlock(__mutex);
                    /* try { // try from 00108ee8 to 00108eeb has its CatchHandler @ 00109514 */
        mmi::utils::Condition::notify_all();
        pvVar11 = pvStack_30;
        pvVar12 = local_38;
        if (local_38 != pvStack_30) {
          do {
            local_8 = '\0';
            if (*(char *)((long)__mutex + 0x80) != '\0') {
              pvVar13 = *(void **)((long)__mutex + 0x68);
              local_20 = (void *)0x0;
              local_18 = (long *)0x0;
              local_10 = 0;
              sVar17 = 0;
              uVar9 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
              pvVar16 = (void *)0x0;
              if (uVar9 != 0) {
                    /* try { // try from 00109160 to 00109163 has its CatchHandler @ 001094fc */
                pvVar16 = operator_new(uVar9);
                pvVar13 = *(void **)((long)__mutex + 0x68);
                sVar17 = *(long *)((long)__mutex + 0x70) - (long)pvVar13;
              }
              local_10 = (long)pvVar16 + uVar9;
              local_20 = pvVar16;
              if (sVar17 != 0) {
                local_18 = pvVar16;
                pvVar16 = memmove(pvVar16,pvVar13,sVar17);
              }
              local_18 = (long *)((long)pvVar16 + sVar17);
              local_8 = '\x01';
            }
            if (*(long *)((long)pvVar12 + 0x10) == 0) {
                    /* try { // try from 001093f4 to 001093f7 has its CatchHandler @ 001093f8 */
              uVar15 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00108f1c with catch @ 001093f8
                       catch() { ... } // from try @ 001093f4 with catch @ 001093f8 */
              if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
                operator_delete(local_20);
              }
              std::
              vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
              ::~vector((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                         *)&local_38);
              goto LAB_00109428;
            }
                    /* try { // try from 00108f1c to 00108f1f has its CatchHandler @ 001093f8 */
            (**(code **)((long)pvVar12 + 0x18))(pvVar12,&local_20);
            if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
              operator_delete(local_20);
            }
            pvVar13 = pvStack_30;
            pvVar12 = (void *)((long)pvVar12 + 0x20);
          } while (pvVar11 != pvVar12);
          pvVar12 = local_38;
          pvVar11 = pvStack_30;
          if (local_38 != pvStack_30) {
            do {
              if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
              }
              pvVar12 = (void *)((long)pvVar12 + 0x20);
            } while (pvVar13 != pvVar12);
            pvVar11 = local_38;
          }
        }
      }
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
  }
LAB_00108cfc:
  do {
    iVar7 = *(int *)p_Var1;
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 == 1) {
    (**(code **)(*(long *)this + 0x10))(this);
    p_Var1 = this + 0xc;
    do {
      iVar7 = *(int *)p_Var1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*(long *)this + 0x18))(this);
    }
  }
LAB_00108c38:
  mmi::utils::defaultFutureHolder();
  pvVar12 = local_20;
  uVar3 = *(undefined4 *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)((long)local_20 + 8);
  iVar7 = pthread_rwlock_wrlock(__rwlock);
  if (iVar7 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010946c to 0010946f has its CatchHandler @ 00109470 */
    std::__throw_system_error(0x23);
  }
  FUN_001077f8((long)pvVar12 + 0x40,uVar3);
  uVar8 = pthread_rwlock_unlock(__rwlock);
  plVar5 = local_18;
  plVar10 = (long *)(ulong)uVar8;
  if (local_18 != (long *)0x0) {
    plVar10 = local_18 + 1;
    do {
      lVar18 = *plVar10;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar6) {
        *(int *)plVar10 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      puVar2 = (uint *)((long)plVar5 + 0xc);
      do {
        uVar8 = *puVar2;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = uVar8 - 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar10 = (long *)(ulong)uVar8;
      if (uVar8 == 1) {
        plVar10 = (long *)(**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  return plVar10;
}

