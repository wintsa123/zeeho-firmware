// 功能：功能未能确认；可见对 mmi::utils::Condition::Condition、std::__throw_system_error 的调用。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::request
// address: 0x10c5a0
// body: available
// range: 0x10c5a0-0x10d82f inclusive
// range: 0x10d864-0x10d86b inclusive
// range: 0x10d8ac-0x10d8b3 inclusive
// range: 0x10d9d4-0x10d9db inclusive
// range: 0x10da00-0x10da03 inclusive
// range: 0x10da1c-0x10da33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d824 to 0x106b40 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d82c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d868 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d8b0 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d9d8 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10da00 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10da1c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010d688) */
/* WARNING: Removing unreachable block (ram,0x0010d6a0) */
/* WARNING: Removing unreachable block (ram,0x0010d75c) */
/* WARNING: Removing unreachable block (ram,0x0010d7d8) */
/* WARNING: Removing unreachable block (ram,0x0010d7e0) */
/* WARNING: Removing unreachable block (ram,0x0010d098) */
/* WARNING: Removing unreachable block (ram,0x0010d0a8) */
/* WARNING: Removing unreachable block (ram,0x0010d038) */
/* WARNING: Removing unreachable block (ram,0x0010d048) */
/* WARNING: Removing unreachable block (ram,0x0010d008) */
/* WARNING: Removing unreachable block (ram,0x0010d018) */
/* WARNING: Removing unreachable block (ram,0x0010cfd8) */
/* WARNING: Removing unreachable block (ram,0x0010cfe8) */
/* WARNING: Removing unreachable block (ram,0x0010cf78) */
/* WARNING: Removing unreachable block (ram,0x0010cf88) */
/* WARNING: Removing unreachable block (ram,0x0010cf48) */
/* WARNING: Removing unreachable block (ram,0x0010cf58) */
/* WARNING: Removing unreachable block (ram,0x0010c7bc) */
/* WARNING: Removing unreachable block (ram,0x0010cdec) */
/* WARNING: Removing unreachable block (ram,0x0010ce08) */
/* WARNING: Removing unreachable block (ram,0x0010cfa8) */
/* WARNING: Removing unreachable block (ram,0x0010cfb8) */
/* WARNING: Removing unreachable block (ram,0x0010ce24) */
/* WARNING: Removing unreachable block (ram,0x0010ce3c) */
/* WARNING: Removing unreachable block (ram,0x0010ce54) */
/* WARNING: Removing unreachable block (ram,0x0010d0c8) */
/* WARNING: Removing unreachable block (ram,0x0010ce6c) */
/* WARNING: Removing unreachable block (ram,0x0010d068) */
/* WARNING: Removing unreachable block (ram,0x0010d078) */
/* WARNING: Removing unreachable block (ram,0x0010d634) */
/* WARNING: Removing unreachable block (ram,0x0010d650) */
/* WARNING: Removing unreachable block (ram,0x0010d704) */
/* WARNING: Removing unreachable block (ram,0x0010d714) */
/* WARNING: Removing unreachable block (ram,0x0010cec0) */
/* WARNING: Removing unreachable block (ram,0x0010ced0) */
/* mmi::datalink::DataLinkManager::request(unsigned char, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned int) */

undefined8 *
mmi::datalink::DataLinkManager::request
          (undefined8 *param_1,long param_2,undefined1 param_3,undefined4 param_4,
          undefined8 *param_5,uint param_6)

{
  pthread_rwlock_t *__rwlock;
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined1 *puVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  void *__s;
  _Hash_node *p_Var17;
  ulong uVar18;
  long *plVar19;
  code *pcVar20;
  long *plVar21;
  code *pcVar22;
  long lVar23;
  long *plVar24;
  size_t sVar25;
  ulong uVar26;
  pthread_mutex_t *ppVar27;
  ulong uVar28;
  void *pvVar29;
  undefined4 local_b0;
  undefined4 local_98;
  int local_94;
  undefined8 *local_90;
  long *local_88;
  pthread_mutex_t *local_80;
  char local_78;
  pthread_mutex_t *local_70;
  char local_68;
  long *local_60;
  long *local_58;
  code *local_50;
  code *pcStack_48;
  long *local_40;
  long *plStack_38;
  code *local_30;
  code *local_28;
  long *local_20;
  long *local_18;
  code *local_10;
  code *local_8;
  
  this = operator_new(0x20);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00120b68;
  *(undefined8 *)(this + 8) = 0x100000001;
                    /* try { // try from 0010c5fc to 0010c5ff has its CatchHandler @ 0010d9ec */
  plVar9 = operator_new(0xe0);
  plVar9[1] = 0x100000001;
  *plVar9 = (long)&PTR___Sp_counted_ptr_inplace_00120c48;
  plVar9[2] = 0;
  plVar9[3] = 0;
  plVar9[4] = 0;
  plVar9[5] = 0;
  plVar9[6] = 0;
  plVar9[7] = 0;
                    /* try { // try from 0010c63c to 0010c63f has its CatchHandler @ 0010d9e4 */
  mmi::utils::Condition::Condition((Condition *)(plVar9 + 8));
  *(undefined1 *)(plVar9 + 0xe) = 0;
  *(undefined1 *)(plVar9 + 0x12) = 0;
  *(undefined4 *)(plVar9 + 0x13) = 0;
                    /* try { // try from 0010c658 to 0010c65b has its CatchHandler @ 0010d924 */
  puVar10 = operator_new(0x18);
  lVar23 = *plVar9;
  puVar10[1] = 0x100000001;
  *puVar10 = &PTR___Sp_counted_ptr_inplace_00120c80;
  plVar9[0x14] = (long)(puVar10 + 2);
  plVar9[0x15] = (long)puVar10;
  pcVar20 = *(code **)(lVar23 + 0x20);
  puVar10[2] = &PTR_execute_00120a70;
  plVar9[0x16] = 0;
  plVar9[0x17] = 0;
  plVar9[0x18] = 0;
  plVar9[0x19] = 0;
  plVar9[0x1a] = 0;
  plVar9[0x1b] = 0;
  *(long **)(this + 0x18) = plVar9;
  uVar11 = (*pcVar20)(plVar9,&std::_Sp_make_shared_tag::typeinfo);
  pcVar20 = *(code **)(*(long *)this + 0x20);
  *(undefined8 *)(this + 0x10) = uVar11;
  plVar9 = (long *)(*pcVar20)(this,&std::_Sp_make_shared_tag::typeinfo);
  if (*(long *)(param_2 + 0x18) == 0) {
    ppVar27 = (pthread_mutex_t *)*plVar9;
    p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1];
    if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var3 = p_Var2 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar5) {
          *(int *)p_Var3 = *(int *)p_Var3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_50 = (code *)0x0;
    local_58 = (long *)0x0;
    local_60 = (long *)0x0;
    iVar7 = pthread_mutex_lock(ppVar27);
    if (iVar7 != 0) {
LAB_0010d9d8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010d9d8 to 0010d9db has its CatchHandler @ 0010d800 */
      std::__throw_system_error(iVar7);
    }
    if (*(char *)((long)ppVar27 + 0x60) == '\0') {
      plVar12 = *(long **)((long)ppVar27 + 0xb8);
      *(undefined1 *)((long)ppVar27 + 0x60) = 1;
      *(undefined4 *)((long)ppVar27 + 0x88) = 0xfffffff7;
      *(long **)((long)ppVar27 + 0xb8) = local_60;
      plVar21 = *(long **)((long)ppVar27 + 0xc0);
      *(long **)((long)ppVar27 + 0xc0) = local_58;
      pcVar20 = (code *)ppVar27[5].__align;
      ppVar27[5].__align = (long)local_50;
      local_60 = plVar12;
      local_58 = plVar21;
      local_50 = pcVar20;
      pthread_mutex_unlock(ppVar27);
                    /* try { // try from 0010d394 to 0010d3d7 has its CatchHandler @ 0010d800 */
      mmi::utils::Condition::notify_all();
      plVar12 = local_58;
      if (local_60 != local_58) {
        if (local_60[2] != 0) {
          plVar21 = local_60;
          do {
            local_98 = 0xfffffff7;
            (*(code *)plVar21[3])(plVar21,&local_98);
            plVar16 = local_58;
            if (plVar12 == plVar21 + 4) {
              plVar21 = local_60;
              plVar12 = local_58;
              if (local_60 != local_58) {
                do {
                  if ((code *)plVar21[2] != (code *)0x0) {
                    (*(code *)plVar21[2])(plVar21,plVar21,3);
                  }
                  plVar21 = plVar21 + 4;
                } while (plVar16 != plVar21);
                plVar12 = local_60;
              }
              goto LAB_0010d418;
            }
            plVar16 = plVar21 + 6;
            plVar21 = plVar21 + 4;
          } while (*plVar16 != 0);
        }
        local_98 = 0xfffffff7;
                    /* try { // try from 0010d7fc to 0010d7ff has its CatchHandler @ 0010d800 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0010d394 with catch @ 0010d800
                       catch() { ... } // from try @ 0010d7fc with catch @ 0010d800
                       catch() { ... } // from try @ 0010d9d8 with catch @ 0010d800 */
        std::
        vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
        ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                   *)&local_60);
        if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
        }
        goto LAB_0010d818;
      }
LAB_0010d418:
      if (plVar12 != (long *)0x0) {
        operator_delete(plVar12);
      }
    }
    else {
      pthread_mutex_unlock(ppVar27);
      plVar21 = local_58;
      for (plVar12 = local_60; plVar12 != plVar21; plVar12 = plVar12 + 4) {
        if ((code *)plVar12[2] != (code *)0x0) {
          (*(code *)plVar12[2])(plVar12,plVar12,3);
        }
      }
      if (local_60 != (long *)0x0) {
        operator_delete(local_60);
      }
    }
    if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var3 = p_Var2 + 8;
      do {
        iVar7 = *(int *)p_Var3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar5) {
          *(int *)p_Var3 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        p_Var3 = p_Var2 + 0xc;
        do {
          iVar7 = *(int *)p_Var3;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
          if (bVar5) {
            *(int *)p_Var3 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2);
        }
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
                    /* try { // try from 0010d490 to 0010d493 has its CatchHandler @ 0010d91c */
    plVar12 = operator_new(0x20);
    plVar12[1] = 0x100000001;
    *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_00120c10;
    lVar23 = *plVar9;
    plVar9 = (long *)plVar9[1];
    if (plVar9 == (long *)0x0) {
      plVar12[2] = lVar23;
      plVar12[3] = 0;
      param_1[1] = plVar12;
      *param_1 = plVar12 + 2;
    }
    else {
      plVar21 = plVar9 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar5) {
          *(int *)plVar21 = (int)*plVar21 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar12[2] = lVar23;
      plVar12[3] = (long)plVar9;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar5) {
          *(int *)plVar21 = (int)*plVar21 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      do {
        lVar23 = *plVar21;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar5) {
          *(int *)plVar21 = (int)lVar23 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar23 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
      pcVar20 = *(code **)(*plVar12 + 0x20);
      param_1[1] = plVar12;
      if (pcVar20 ==
          std::
          _Sp_counted_ptr_inplace<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>
          ::_M_get_deleter) {
        *param_1 = plVar12 + 2;
      }
      else {
        uVar11 = (*pcVar20)(plVar12,&std::_Sp_make_shared_tag::typeinfo);
        *param_1 = uVar11;
      }
    }
    goto LAB_0010cda0;
  }
  plVar12 = (long *)*param_5;
  if (30000 < param_6) {
    param_6 = 30000;
  }
  if (param_6 < 100) {
    param_6 = 100;
  }
  if (plVar12 == (long *)0x0) {
    uVar28 = 0xd;
    sVar25 = 0;
    pvVar29 = (void *)0x0;
    local_b0 = 0;
  }
  else {
    pvVar29 = (void *)*plVar12;
    sVar25 = plVar12[1] - (long)pvVar29;
    local_b0 = (undefined4)sVar25;
    uVar28 = sVar25 + 0xd;
  }
                    /* try { // try from 0010c714 to 0010c717 has its CatchHandler @ 0010d91c */
  plVar12 = operator_new(0x28);
  plVar12[2] = 0;
  plVar12[3] = 0;
  *plVar12 = (long)&PTR___Sp_counted_ptr_inplace_00120ba0;
  plVar12[1] = 0x100000001;
  plVar12[4] = 0;
  if (uVar28 == 0) {
    lVar23 = 0;
    pcVar20 = std::
              _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
              ::_M_get_deleter;
  }
  else {
                    /* try { // try from 0010ce90 to 0010ce93 has its CatchHandler @ 0010da24 */
    __s = operator_new(uVar28);
    lVar23 = (long)__s + uVar28;
    plVar12[2] = (long)__s;
    plVar12[4] = lVar23;
    memset(__s,0,uVar28);
    pcVar20 = *(code **)(*plVar12 + 0x20);
  }
  plVar12[3] = lVar23;
  local_20 = (long *)(*pcVar20)(plVar12,&std::_Sp_make_shared_tag::typeinfo);
  puVar13 = (undefined1 *)*local_20;
  *puVar13 = param_3;
  *(undefined4 *)(puVar13 + 1) = param_4;
  *(uint *)(puVar13 + 5) = param_6;
  *(undefined4 *)(puVar13 + 9) = local_b0;
  if (sVar25 != 0) {
    memcpy((void *)(*local_20 + 0xd),pvVar29,sVar25);
  }
  plVar14 = *(long **)(param_2 + 0x18);
  plVar21 = plVar12 + 1;
  pcVar20 = *(code **)(*plVar14 + 0x18);
  plVar16 = plVar12 + 1;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
    if (bVar5) {
      *(int *)plVar16 = (int)*plVar16 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_18 = plVar12;
                    /* try { // try from 0010c7d8 to 0010c7db has its CatchHandler @ 0010da04 */
  (*pcVar20)(&local_90,plVar14,0xcb,&local_20,param_6 + 2000);
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar14 = local_18 + 1;
    do {
      lVar23 = *plVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
                    /* try { // try from 0010c80c to 0010c80f has its CatchHandler @ 0010d964 */
  mmi::utils::defaultFutureHolder();
  plVar14 = local_20;
  plVar16 = local_88;
  puVar10 = local_90;
  __rwlock = (pthread_rwlock_t *)(local_20 + 1);
  if (local_88 == (long *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_0010d828;
    iVar7 = (int)*plVar14;
    *(int *)plVar14 = iVar7 + 1;
  }
  else {
    plVar24 = local_88 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)*plVar24 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_0010d828:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010d82c to 0010d82f has its CatchHandler @ 0010d830 */
      std::__throw_system_error(0x23);
    }
    iVar7 = (int)*plVar14;
    *(int *)plVar14 = iVar7 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)*plVar24 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar28 = plVar14[9];
  uVar18 = (ulong)iVar7;
  uVar26 = 0;
  if (uVar28 != 0) {
    uVar26 = uVar18 / uVar28;
  }
  uVar26 = uVar18 - uVar26 * uVar28;
  plVar24 = *(long **)(plVar14[8] + uVar26 * 8);
  if (plVar24 != (long *)0x0) {
    iVar8 = (int)((long *)*plVar24)[1];
    plVar15 = (long *)*plVar24;
    do {
      plVar19 = plVar15;
      if (iVar7 == iVar8) {
        lVar23 = *plVar24;
        if (lVar23 != 0) goto LAB_0010c8cc;
        break;
      }
      plVar15 = (long *)*plVar19;
      if (plVar15 == (long *)0x0) break;
      iVar8 = *(int *)(plVar15 + 1);
      uVar6 = 0;
      if (uVar28 != 0) {
        uVar6 = (ulong)(long)iVar8 / uVar28;
      }
      plVar24 = plVar19;
    } while (uVar26 == (long)iVar8 - uVar6 * uVar28);
  }
                    /* try { // try from 0010d5b8 to 0010d5df has its CatchHandler @ 0010d98c */
  p_Var17 = operator_new(0x20);
  *(undefined8 *)p_Var17 = 0;
  *(int *)(p_Var17 + 8) = iVar7;
  *(undefined8 *)(p_Var17 + 0x10) = 0;
  *(undefined8 *)(p_Var17 + 0x18) = 0;
  lVar23 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)(plVar14 + 8),uVar26,uVar18,p_Var17);
LAB_0010c8cc:
  plVar14 = *(long **)(lVar23 + 0x18);
  *(undefined8 **)(lVar23 + 0x10) = puVar10;
  *(long **)(lVar23 + 0x18) = plVar16;
  if (plVar14 != (long *)0x0) {
    plVar24 = plVar14 + 1;
    do {
      lVar23 = *plVar24;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar1 = (int *)((long)plVar14 + 0xc);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
  }
  pthread_rwlock_unlock(__rwlock);
  if (plVar16 != (long *)0x0) {
    plVar14 = plVar16 + 1;
    do {
      lVar23 = *plVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar14 = local_18 + 1;
    do {
      lVar23 = *plVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  puVar10 = local_90;
  lVar23 = *plVar9;
  plVar16 = (long *)plVar9[1];
  if (plVar16 != (long *)0x0) {
    plVar14 = plVar16 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)*plVar14 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    piVar1 = (int *)((long)plVar16 + 0xc);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_50 = (code *)0x0;
                    /* try { // try from 0010c9b4 to 0010c9b7 has its CatchHandler @ 0010d8ec */
  plVar24 = operator_new(0x18);
  plVar14 = local_58;
  *plVar24 = lVar23;
  ppVar27 = (pthread_mutex_t *)*puVar10;
  local_78 = 0;
  local_60 = local_40;
  local_58 = plStack_38;
  local_50 = (code *)0x0;
  pcStack_48 = local_28;
  plStack_38 = plVar14;
  plVar24[1] = (long)plVar16;
  *(int *)(plVar24 + 2) = iVar7;
  local_30 = (code *)&LAB_001076c8;
  local_28 = FUN_00108b00;
  local_80 = ppVar27;
  local_40 = plVar24;
  if (ppVar27 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010d8b0 to 0010d8b3 has its CatchHandler @ 0010d8b4 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar27);
  pcVar20 = local_30;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010da1c to 0010da1f has its CatchHandler @ 0010d8b4 */
    std::__throw_system_error(iVar8);
  }
  local_78 = '\x01';
  if (*(char *)((long)ppVar27 + 0x60) == '\0') {
    puVar10 = *(undefined8 **)((long)ppVar27 + 0xa8);
    if (puVar10 == *(undefined8 **)((long)ppVar27 + 0xb0)) {
                    /* try { // try from 0010d6fc to 0010d6ff has its CatchHandler @ 0010d9dc */
      std::
      vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
      ::
      _M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                ((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                  *)(ppVar27 + 4),puVar10,&local_40);
    }
    else {
      puVar10[2] = 0;
      plVar14 = (long *)*puVar10;
      plVar24 = (long *)puVar10[1];
      *puVar10 = local_40;
      puVar10[1] = plStack_38;
      pcVar22 = (code *)puVar10[3];
      local_30 = (code *)0x0;
      puVar10[2] = pcVar20;
      lVar23 = *(long *)((long)ppVar27 + 0xa8);
      puVar10[3] = local_28;
      *(long *)((long)ppVar27 + 0xa8) = lVar23 + 0x20;
      local_40 = plVar14;
      plStack_38 = plVar24;
      local_28 = pcVar22;
    }
LAB_0010ca74:
    if (local_78 != '\0') goto LAB_0010cc04;
  }
  else {
    if (*(char *)((long)ppVar27 + 0x80) != '\0') {
      pvVar29 = *(void **)((long)ppVar27 + 0x68);
      local_20 = (long *)0x0;
      local_18 = (long *)0x0;
      local_10 = (code *)0x0;
      sVar25 = 0;
      local_8 = (code *)((ulong)local_8 & 0xffffffffffffff00);
      uVar28 = *(long *)((long)ppVar27 + 0x70) - (long)pvVar29;
      plVar14 = (long *)0x0;
      if (uVar28 != 0) {
                    /* try { // try from 0010d7e4 to 0010d7e7 has its CatchHandler @ 0010d9dc */
        plVar14 = operator_new(uVar28);
        pvVar29 = *(void **)((long)ppVar27 + 0x68);
        sVar25 = *(long *)((long)ppVar27 + 0x70) - (long)pvVar29;
      }
      local_10 = (code *)((long)plVar14 + uVar28);
      local_20 = plVar14;
      if (sVar25 != 0) {
        local_18 = plVar14;
        plVar14 = memmove(plVar14,pvVar29,sVar25);
      }
      local_18 = (long *)((long)plVar14 + sVar25);
      local_8 = (code *)CONCAT71(local_8._1_7_,1);
      if (local_30 == (code *)0x0) {
                    /* try { // try from 0010d9d4 to 0010d9d7 has its CatchHandler @ 0010d9a8 */
        iVar7 = std::__throw_bad_function_call();
        goto LAB_0010d9d8;
      }
                    /* try { // try from 0010d598 to 0010d59b has its CatchHandler @ 0010d9a8 */
      (*local_28)(&local_40,&local_20);
      if (((char)local_8 != '\0') && (local_20 != (long *)0x0)) {
        operator_delete(local_20);
      }
      goto LAB_0010ca74;
    }
LAB_0010cc04:
    if (local_80 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_80);
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(&local_60,&local_60,3);
  }
  if (plVar16 != (long *)0x0) {
    plVar14 = plVar16 + 1;
    do {
      lVar23 = *plVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  lVar23 = *plVar9;
  plVar16 = (long *)plVar9[1];
  if (plVar16 != (long *)0x0) {
    plVar14 = plVar16 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)*plVar14 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    piVar1 = (int *)((long)plVar16 + 0xc);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_30 = (code *)0x0;
                    /* try { // try from 0010cb20 to 0010cb23 has its CatchHandler @ 0010d96c */
  plVar24 = operator_new(0x18);
  plVar14 = plStack_38;
  *plVar24 = lVar23;
  ppVar27 = (pthread_mutex_t *)*local_90;
  local_68 = 0;
  local_40 = local_20;
  plStack_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = plVar14;
  plVar24[1] = (long)plVar16;
  *(int *)(plVar24 + 2) = iVar7;
  local_10 = (code *)&LAB_00107598;
  local_8 = FUN_001086a8;
  local_70 = ppVar27;
  local_20 = plVar24;
  if (ppVar27 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010d868 to 0010d86b has its CatchHandler @ 0010d86c */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar27);
  pcVar20 = local_10;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0010da00 to 0010da03 has its CatchHandler @ 0010d86c */
    std::__throw_system_error(iVar7);
  }
  local_68 = '\x01';
  if (*(char *)((long)ppVar27 + 0x60) == '\0') {
    puVar10 = *(undefined8 **)((long)ppVar27 + 0xc0);
    if (puVar10 == (undefined8 *)ppVar27[5].__align) {
                    /* try { // try from 0010d738 to 0010d73b has its CatchHandler @ 0010da34 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar27 + 0xb8),puVar10,&local_20);
    }
    else {
      puVar10[2] = 0;
      plVar14 = (long *)*puVar10;
      plVar24 = (long *)puVar10[1];
      *puVar10 = local_20;
      puVar10[1] = local_18;
      pcVar22 = (code *)puVar10[3];
      local_10 = (code *)0x0;
      puVar10[2] = pcVar20;
      lVar23 = *(long *)((long)ppVar27 + 0xc0);
      puVar10[3] = local_8;
      *(long *)((long)ppVar27 + 0xc0) = lVar23 + 0x20;
      local_20 = plVar14;
      local_18 = plVar24;
      local_8 = pcVar22;
    }
LAB_0010cc40:
    if (local_68 != '\0') goto LAB_0010ce74;
  }
  else {
    iVar7 = *(int *)((long)ppVar27 + 0x88);
    if (iVar7 != 0) {
      local_94 = iVar7;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 0010da20 to 0010da23 has its CatchHandler @ 0010da34 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0010ce90 with catch @ 0010da24 */
        operator_delete(plVar12);
LAB_0010d818:
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 0010cc3c to 0010cc3f has its CatchHandler @ 0010da34 */
      (*local_8)(&local_20,&local_94);
      goto LAB_0010cc40;
    }
LAB_0010ce74:
    if (local_70 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_70);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (plVar16 != (long *)0x0) {
    plVar14 = plVar16 + 1;
    do {
      lVar23 = *plVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar5) {
        *(int *)plVar14 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar1 = (int *)((long)plVar16 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0010cca8 to 0010ccab has its CatchHandler @ 0010d964 */
  plVar16 = operator_new(0x20);
  plVar16[1] = 0x100000001;
  plVar14 = plVar16 + 2;
  *plVar16 = (long)&PTR___Sp_counted_ptr_inplace_00120c10;
  lVar23 = *plVar9;
  plVar9 = (long *)plVar9[1];
  if (plVar9 == (long *)0x0) {
    plVar16[2] = lVar23;
    plVar16[3] = 0;
    param_1[1] = plVar16;
  }
  else {
    plVar24 = plVar9 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)*plVar24 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar16[2] = lVar23;
    plVar16[3] = (long)plVar9;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)*plVar24 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    do {
      lVar23 = *plVar24;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar24,0x10);
      if (bVar5) {
        *(int *)plVar24 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    pcVar20 = *(code **)(*plVar16 + 0x20);
    param_1[1] = plVar16;
    if (pcVar20 !=
        std::
        _Sp_counted_ptr_inplace<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>
        ::_M_get_deleter) {
      plVar14 = (long *)(*pcVar20)(plVar16,&std::_Sp_make_shared_tag::typeinfo);
    }
  }
  *param_1 = plVar14;
  if (local_88 != (long *)0x0) {
    plVar9 = local_88 + 1;
    do {
      lVar23 = *plVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar5) {
        *(int *)plVar9 = (int)lVar23 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*local_88 + 0x10))(local_88);
      piVar1 = (int *)((long)local_88 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*local_88 + 0x18))(local_88);
      }
    }
  }
  do {
    lVar23 = *plVar21;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
    if (bVar5) {
      *(int *)plVar21 = (int)lVar23 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar23 == 1) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    piVar1 = (int *)((long)plVar12 + 0xc);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
LAB_0010cda0:
  p_Var2 = this + 8;
  do {
    iVar7 = *(int *)p_Var2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
    if (bVar5) {
      *(int *)p_Var2 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 == 1) {
    (**(code **)(*(long *)this + 0x10))(this);
    p_Var2 = this + 0xc;
    do {
      iVar7 = *(int *)p_Var2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar5) {
        *(int *)p_Var2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*(long *)this + 0x18))(this);
    }
  }
  return param_1;
}

