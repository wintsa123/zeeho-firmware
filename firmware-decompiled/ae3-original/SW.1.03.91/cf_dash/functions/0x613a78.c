// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00613a78
// address: 0x613a78
// body: available
// range: 0x613a78-0x615a83 inclusive
// range: 0x615aa0-0x615adb inclusive
// range: 0x615af8-0x615aff inclusive
// range: 0x615b04-0x615b3f inclusive
// range: 0x615b44-0x615b7f inclusive
// range: 0x615b84-0x615bbf inclusive
// range: 0x615bc4-0x615bff inclusive
// range: 0x615c04-0x615c4b inclusive
// range: 0x615c50-0x615c8b inclusive
// range: 0x615c90-0x615ccb inclusive
// range: 0x615ce8-0x615cef inclusive
// range: 0x615cf4-0x615d2f inclusive
// range: 0x615d50-0x615e17 inclusive
// range: 0x615e38-0x615e73 inclusive
// range: 0x615e90-0x615ec7 inclusive
// range: 0x615f54-0x615f77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x615a80 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615acc to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615ad8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615afc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615b3c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615b7c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615bbc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615bfc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x615c48 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00615528) */
/* WARNING: Removing unreachable block (ram,0x00615538) */
/* WARNING: Removing unreachable block (ram,0x00615498) */
/* WARNING: Removing unreachable block (ram,0x006154a8) */
/* WARNING: Removing unreachable block (ram,0x00615450) */
/* WARNING: Removing unreachable block (ram,0x00615460) */
/* WARNING: Removing unreachable block (ram,0x00615378) */
/* WARNING: Removing unreachable block (ram,0x00615388) */
/* WARNING: Removing unreachable block (ram,0x00615090) */
/* WARNING: Removing unreachable block (ram,0x006150ac) */
/* WARNING: Removing unreachable block (ram,0x006152b8) */
/* WARNING: Removing unreachable block (ram,0x006152c8) */
/* WARNING: Removing unreachable block (ram,0x006141a4) */
/* WARNING: Removing unreachable block (ram,0x006141c0) */
/* WARNING: Removing unreachable block (ram,0x00614124) */
/* WARNING: Removing unreachable block (ram,0x00615228) */
/* WARNING: Removing unreachable block (ram,0x00615238) */
/* WARNING: Removing unreachable block (ram,0x00613e44) */
/* WARNING: Removing unreachable block (ram,0x00613e60) */
/* WARNING: Removing unreachable block (ram,0x00613dc0) */
/* WARNING: Removing unreachable block (ram,0x00614be0) */
/* WARNING: Removing unreachable block (ram,0x00614bf0) */
/* WARNING: Removing unreachable block (ram,0x00614b50) */
/* WARNING: Removing unreachable block (ram,0x00614b60) */
/* WARNING: Removing unreachable block (ram,0x00614e34) */
/* WARNING: Removing unreachable block (ram,0x00614e44) */
/* WARNING: Removing unreachable block (ram,0x00614b80) */
/* WARNING: Removing unreachable block (ram,0x00614b90) */
/* WARNING: Removing unreachable block (ram,0x00614eb8) */
/* WARNING: Removing unreachable block (ram,0x00614ec8) */
/* WARNING: Removing unreachable block (ram,0x00614bb0) */
/* WARNING: Removing unreachable block (ram,0x00614bc0) */
/* WARNING: Removing unreachable block (ram,0x00614d18) */
/* WARNING: Removing unreachable block (ram,0x00614d28) */
/* WARNING: Removing unreachable block (ram,0x006151e0) */
/* WARNING: Removing unreachable block (ram,0x006151f0) */
/* WARNING: Removing unreachable block (ram,0x00615348) */
/* WARNING: Removing unreachable block (ram,0x00615358) */
/* WARNING: Removing unreachable block (ram,0x00614d48) */
/* WARNING: Removing unreachable block (ram,0x00614d58) */
/* WARNING: Removing unreachable block (ram,0x00615270) */
/* WARNING: Removing unreachable block (ram,0x00615280) */
/* WARNING: Removing unreachable block (ram,0x00615300) */
/* WARNING: Removing unreachable block (ram,0x00615310) */
/* WARNING: Removing unreachable block (ram,0x006153c0) */
/* WARNING: Removing unreachable block (ram,0x006153d0) */
/* WARNING: Removing unreachable block (ram,0x006150cc) */
/* WARNING: Removing unreachable block (ram,0x006150e8) */
/* WARNING: Removing unreachable block (ram,0x00615408) */
/* WARNING: Removing unreachable block (ram,0x00615418) */
/* WARNING: Removing unreachable block (ram,0x006154e0) */
/* WARNING: Removing unreachable block (ram,0x006154f0) */
/* WARNING: Removing unreachable block (ram,0x00615570) */
/* WARNING: Removing unreachable block (ram,0x00615580) */

void FUN_00613a78(pthread_mutex_t *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *ppVar2;
  int *piVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  __pthread_internal_list *p_Var11;
  QArrayData *pQVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  code *pcVar19;
  long *plVar20;
  pthread_mutex_t *ppVar21;
  pthread_mutex_t *ppVar22;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  undefined8 *local_1c8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1c0;
  undefined8 *local_1b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1b0;
  undefined8 *local_1a8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1a0;
  pthread_mutex_t *local_198;
  char local_190;
  pthread_mutex_t *local_188;
  char local_180;
  pthread_mutex_t *local_178;
  char local_170;
  pthread_mutex_t *local_168;
  char local_160;
  pthread_mutex_t *local_158;
  char local_150;
  pthread_mutex_t *local_148;
  char local_140;
  pthread_mutex_t *local_138;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_130;
  code *local_128;
  code *local_120;
  pthread_mutex_t *local_118;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_110;
  code *local_108;
  code *local_100;
  pthread_mutex_t *local_f8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_f0;
  code *local_e8;
  code *local_e0;
  undefined8 local_d8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d0;
  code *local_c8;
  code *local_c0;
  undefined8 local_b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b0;
  code *local_a8;
  code *local_a0;
  pthread_mutex_t *local_98;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_90;
  code *local_88;
  code *local_80;
  int local_78 [4];
  __pthread_internal_list *ap_Stack_68 [2];
  undefined1 *local_58;
  char local_50;
  undefined1 auStack_48 [16];
  int local_38;
  undefined1 *local_30 [2];
  undefined1 auStack_20 [16];
  undefined2 local_10;
  undefined1 local_e;
  char local_8;
  
  QString::operator=((QString *)(param_1->__size + 0x10),(QString *)((long)param_1 + 0x68));
  QString::operator=((QString *)(param_1->__size + 0x20),(QString *)((long)param_1 + 0x70));
  QString::fromUtf8_helper("",0);
  p_Var11 = *(__pthread_internal_list **)&param_1[1].__data;
  param_1[1].__align = (long)&local_98->__data;
  local_98 = (pthread_mutex_t *)p_Var11;
  if (*(int *)&p_Var11->__prev == 0) {
LAB_00614b00:
    QArrayData::deallocate((QArrayData *)p_Var11,2,8);
  }
  else if (*(int *)&p_Var11->__prev != -1) {
    do {
      iVar9 = *(int *)&p_Var11->__prev + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar6) {
        *(int *)&p_Var11->__prev = iVar9;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 0) goto LAB_00614b00;
  }
  QString::fromUtf8_helper("--",2);
  p_Var11 = (param_1->__data).__list.__prev;
  (param_1->__data).__list.__prev = (__pthread_internal_list *)&local_98->__data;
  local_98 = (pthread_mutex_t *)p_Var11;
  if (*(int *)&p_Var11->__prev == 0) {
LAB_00614b14:
    QArrayData::deallocate((QArrayData *)p_Var11,2,8);
  }
  else if (*(int *)&p_Var11->__prev != -1) {
    do {
      iVar9 = *(int *)&p_Var11->__prev + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar6) {
        *(int *)&p_Var11->__prev = iVar9;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 0) goto LAB_00614b14;
  }
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  QString::fromUtf8_helper("--:--",5);
  pQVar12 = *(QArrayData **)((long)param_1 + 0x58);
  *(__pthread_mutex_s **)((long)param_1 + 0x58) = &local_98->__data;
  local_98 = (pthread_mutex_t *)pQVar12;
  if (*(int *)pQVar12 == 0) {
LAB_00614b3c:
    QArrayData::deallocate(pQVar12,2,8);
  }
  else if (*(int *)pQVar12 != -1) {
    do {
      iVar9 = *(int *)pQVar12;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
      if (bVar6) {
        *(int *)pQVar12 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 + -1 == 0) goto LAB_00614b3c;
  }
  *(undefined4 *)((long)param_1 + 0x48) = 0;
  QString::fromUtf8_helper("--:--",5);
  pQVar12 = *(QArrayData **)&param_1[2].__data;
  *(__pthread_mutex_s **)&param_1[2].__data = &local_98->__data;
  if (*(int *)pQVar12 == 0) {
LAB_00614b28:
    local_98 = (pthread_mutex_t *)pQVar12;
    QArrayData::deallocate(pQVar12,2,8);
  }
  else {
    local_98 = (pthread_mutex_t *)pQVar12;
    if (*(int *)pQVar12 != -1) {
      do {
        iVar9 = *(int *)pQVar12;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
        if (bVar6) {
          *(int *)pQVar12 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 + -1 == 0) goto LAB_00614b28;
    }
  }
  *(undefined1 *)((long)param_1 + 0x40) = 0;
  *(undefined1 *)((long)param_1 + 0x60) = 0;
  *(undefined1 *)((long)param_1 + 0x61) = 0;
  mmi::bt::getClassicBtManagerInstance();
  pcVar19 = *(code **)((long)param_1 + 0x90);
  *(__pthread_mutex_s **)((long)param_1 + 0x88) = &local_98->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)param_1 + 0x90) = local_90;
  local_98 = (pthread_mutex_t *)0x0;
  local_90 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (pcVar19 != (code *)0x0) {
    pcVar18 = pcVar19 + 8;
    do {
      iVar9 = *(int *)pcVar18;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pcVar18,0x10);
      if (bVar6) {
        *(int *)pcVar18 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)pcVar19 + 0x10))(pcVar19);
      pcVar18 = pcVar19 + 0xc;
      do {
        iVar9 = *(int *)pcVar18;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar18,0x10);
        if (bVar6) {
          *(int *)pcVar18 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*(long *)pcVar19 + 0x18))(pcVar19);
      }
      p_Var4 = local_90;
      if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        pcVar19 = (code *)(local_90 + 8);
        do {
          iVar9 = *(int *)pcVar19;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
          if (bVar6) {
            *(int *)pcVar19 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_90 + 0x10))(local_90);
          pcVar19 = (code *)(p_Var4 + 0xc);
          do {
            iVar9 = *(int *)pcVar19;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
            if (bVar6) {
              *(int *)pcVar19 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
          }
        }
      }
    }
  }
  mmi::bt::getClassicBtMusicManagerInstance();
  pcVar19 = *(code **)((long)param_1 + 0x80);
  param_1[3].__align = (long)&local_98->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)param_1 + 0x80) = local_90;
  local_98 = (pthread_mutex_t *)0x0;
  local_90 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (pcVar19 != (code *)0x0) {
    pcVar18 = pcVar19 + 8;
    do {
      iVar9 = *(int *)pcVar18;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pcVar18,0x10);
      if (bVar6) {
        *(int *)pcVar18 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)pcVar19 + 0x10))(pcVar19);
      pcVar18 = pcVar19 + 0xc;
      do {
        iVar9 = *(int *)pcVar18;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar18,0x10);
        if (bVar6) {
          *(int *)pcVar18 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*(long *)pcVar19 + 0x18))(pcVar19);
      }
      p_Var4 = local_90;
      if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        plVar13 = (long *)((long)local_90 + 8);
        do {
          lVar17 = *plVar13;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar6) {
            *(int *)plVar13 = (int)lVar17 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*(long *)local_90 + 0x10))(local_90);
          piVar3 = (int *)((long)p_Var4 + 0xc);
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
            (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
          }
        }
      }
    }
  }
  pcVar19 = operator_new(0x20);
  *(undefined8 *)(pcVar19 + 8) = 0x100000001;
  pcVar18 = *(code **)&param_1[4].__data;
  *(undefined ***)pcVar19 = &PTR_LAB_01004ec0;
  *(undefined ***)(pcVar19 + 0x10) = &PTR_LAB_01004e28;
  *(__pthread_mutex_s **)(pcVar19 + 0x18) = &param_1->__data;
  *(code **)((long)param_1 + 0x98) = pcVar19 + 0x10;
  *(code **)&param_1[4].__data = pcVar19;
  if (pcVar18 != (code *)0x0) {
    pcVar19 = pcVar18 + 8;
    do {
      iVar9 = *(int *)pcVar19;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
      if (bVar6) {
        *(int *)pcVar19 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)pcVar18 + 0x10))(pcVar18);
      pcVar19 = pcVar18 + 0xc;
      do {
        iVar9 = *(int *)pcVar19;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
        if (bVar6) {
          *(int *)pcVar19 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*(long *)pcVar18 + 0x18))(pcVar18);
      }
    }
  }
  pcVar19 = operator_new(0x20);
  *(undefined8 *)(pcVar19 + 8) = 0x100000001;
  pcVar18 = *(code **)((long)param_1 + 0xb0);
  *(undefined ***)pcVar19 = &PTR_LAB_01004ef8;
  *(undefined ***)(pcVar19 + 0x10) = &PTR_LAB_01004e80;
  *(__pthread_mutex_s **)(pcVar19 + 0x18) = &param_1->__data;
  *(code **)((long)param_1 + 0xa8) = pcVar19 + 0x10;
  *(code **)((long)param_1 + 0xb0) = pcVar19;
  if (pcVar18 != (code *)0x0) {
    pcVar19 = pcVar18 + 8;
    do {
      iVar9 = *(int *)pcVar19;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
      if (bVar6) {
        *(int *)pcVar19 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      (**(code **)(*(long *)pcVar18 + 0x10))(pcVar18);
      pcVar19 = pcVar18 + 0xc;
      do {
        iVar9 = *(int *)pcVar19;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar19,0x10);
        if (bVar6) {
          *(int *)pcVar19 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*(long *)pcVar18 + 0x18))(pcVar18);
      }
    }
  }
  pcVar19 = *(code **)((long)param_1 + 0x88);
  if (pcVar19 != (code *)0x0) {
    local_98 = *(pthread_mutex_t **)((long)param_1 + 0x98);
    local_90 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)&param_1[4].__data;
    pcVar18 = (code *)**(undefined8 **)pcVar19;
    if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var4 = local_90 + 8;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
        if (bVar6) {
          *(int *)p_Var4 = *(int *)p_Var4 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 00613dd0 to 00613dd3 has its CatchHandler @ 00615fa4 */
    (*pcVar18)(pcVar19,(function *)&local_98);
    p_Var4 = local_90;
    if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_90 + 8;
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
        (**(code **)(*(long *)local_90 + 0x10))(local_90);
        p_Var1 = p_Var4 + 0xc;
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
          (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
        }
      }
    }
    (**(code **)(*(long *)*(code **)((long)param_1 + 0x88) + 0x40))
              (&local_118,*(code **)((long)param_1 + 0x88));
                    /* try { // try from 00613e24 to 00613e27 has its CatchHandler @ 00615f9c */
    mmi::utils::defaultFutureHolder();
    ppVar22 = local_98;
    p_Var4 = local_110;
    ppVar21 = local_118;
    ppVar2 = (pthread_rwlock_t *)((long)local_98 + 8);
    if (local_110 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) goto LAB_00615d28;
      local_138 = (pthread_mutex_t *)CONCAT44(local_138._4_4_,(ppVar22->__data).__lock);
      (ppVar22->__data).__lock = (ppVar22->__data).__lock + 1;
    }
    else {
      p_Var1 = local_110 + 8;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) {
LAB_00615d28:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d2c to 00615d2f has its CatchHandler @ 00615d30 */
        std::__throw_system_error(0x23);
      }
      local_138 = (pthread_mutex_t *)CONCAT44(local_138._4_4_,(ppVar22->__data).__lock);
      (ppVar22->__data).__lock = (ppVar22->__data).__lock + 1;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 00613e84 to 00613e87 has its CatchHandler @ 00615ef4 */
    plVar13 = (long *)std::__detail::
                      _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                      ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                    *)((long)ppVar22 + 0x40),(int *)&local_138);
    plVar20 = (long *)plVar13[1];
    *plVar13 = (long)&ppVar21->__data;
    plVar13[1] = (long)p_Var4;
    if (plVar20 != (long *)0x0) {
      plVar13 = plVar20 + 1;
      do {
        lVar17 = *plVar13;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar13,0x10);
        if (bVar6) {
          *(int *)plVar13 = (int)lVar17 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar17 == 1) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        piVar3 = (int *)((long)plVar20 + 0xc);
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
          (**(code **)(*plVar20 + 0x18))(plVar20);
        }
      }
    }
    uVar8 = local_138._0_4_;
    pthread_rwlock_unlock(ppVar2);
    if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var4 + 8;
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
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
        p_Var1 = p_Var4 + 0xc;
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
          (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
        }
      }
    }
    if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_90);
    }
    local_d0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_d0._4_4_,uVar8);
    p_Var4 = local_d0;
    ppVar21 = *(pthread_mutex_t **)&local_118->__data;
    local_d8 = local_b8;
    local_d0 = local_b0;
    local_b0 = p_Var4;
    local_f0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
               ((ulong)local_f0 & 0xffffffffffffff00);
    local_c8 = (code *)0x0;
    local_c0 = local_a0;
    local_a8 = FUN_0060ea18;
    local_a0 = FUN_006121d8;
    local_f8 = ppVar21;
    if (ppVar21 == (pthread_mutex_t *)0x0) {
      local_b8 = param_1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615cec to 00615cef has its CatchHandler @ 00615cf0 */
      std::__throw_system_error(1);
    }
    local_b8 = param_1;
    iVar9 = pthread_mutex_lock(ppVar21);
    pcVar19 = local_a8;
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d58 to 00615d5b has its CatchHandler @ 00615cf0 */
      std::__throw_system_error(iVar9);
    }
    local_f0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_f0._1_7_,1);
    if (*(char *)((long)ppVar21 + 0x60) == '\0') {
      plVar13 = *(long **)((long)ppVar21 + 0xd8);
      if (plVar13 == *(long **)((long)ppVar21 + 0xe0)) {
                    /* try { // try from 00615a4c to 00615a4f has its CatchHandler @ 00615ec8 */
        FUN_0060dfe0((long)ppVar21 + 0xd0,plVar13,&local_b8);
      }
      else {
        plVar13[2] = 0;
        ppVar22 = (pthread_mutex_t *)*plVar13;
        p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar13[1];
        *plVar13 = (long)&local_b8->__data;
        plVar13[1] = (long)local_b0;
        pcVar18 = (code *)plVar13[3];
        local_a8 = (code *)0x0;
        plVar13[2] = (long)pcVar19;
        lVar17 = *(long *)((long)ppVar21 + 0xd8);
        plVar13[3] = (long)local_a0;
        *(long *)((long)ppVar21 + 0xd8) = lVar17 + 0x20;
        local_b8 = ppVar22;
        local_b0 = p_Var4;
        local_a0 = pcVar18;
      }
LAB_00613fd0:
      if ((char)local_f0 != '\0') goto LAB_00614f58;
    }
    else {
      if (*(char *)((long)ppVar21 + 0xb0) != '\0') {
        local_98 = (pthread_mutex_t *)&local_88;
        local_50 = 0;
                    /* try { // try from 006155bc to 006155bf has its CatchHandler @ 00615ec8 */
        FUN_0060ee08((function *)&local_98,*(long *)((long)ppVar21 + 0x68),
                     *(long *)((long)ppVar21 + 0x68) + *(long *)((long)ppVar21 + 0x70));
        local_78._0_8_ = ap_Stack_68;
                    /* try { // try from 006155d8 to 006155db has its CatchHandler @ 00615ea8 */
        FUN_0060ee08(local_78,*(long *)((long)ppVar21 + 0x88),
                     *(long *)((long)ppVar21 + 0x88) + *(long *)((long)ppVar21 + 0x90));
        local_58 = (undefined1 *)CONCAT71(local_58._1_7_,*(undefined1 *)((long)ppVar21 + 0xa8));
        local_50 = '\x01';
        if (local_a8 == (code *)0x0) {
                    /* try { // try from 00615ea4 to 00615ea7 has its CatchHandler @ 00615e7c */
          uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006155d8 with catch @ 00615ea8 */
          if (local_98 != (pthread_mutex_t *)&local_88) {
            operator_delete(local_98);
          }
          if ((char)local_f0 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_f8);
          }
          if (local_a8 != (code *)0x0) {
            (*local_a8)(&local_b8,&local_b8,3);
          }
          local_1c0 = local_110;
          if (local_c8 != (code *)0x0) {
            (*local_c8)(&local_d8,&local_d8,3);
            local_1c0 = local_110;
          }
          goto joined_r0x00615ac0;
        }
                    /* try { // try from 00615600 to 00615603 has its CatchHandler @ 00615e7c */
        (*local_a0)(&local_b8,(function *)&local_98);
        if (local_50 != '\0') {
          if ((__pthread_internal_list **)local_78._0_8_ != ap_Stack_68) {
            operator_delete((void *)local_78._0_8_);
          }
          if (local_98 != (pthread_mutex_t *)&local_88) {
            operator_delete(local_98);
          }
        }
        goto LAB_00613fd0;
      }
LAB_00614f58:
      if (local_f8 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_f8);
      }
    }
    if (local_a8 != (code *)0x0) {
      (*local_a8)(&local_b8,&local_b8,3);
    }
    if (local_c8 != (code *)0x0) {
      (*local_c8)(&local_d8,&local_d8,3);
    }
    p_Var4 = local_b0;
    ppVar22 = *(pthread_mutex_t **)&local_118->__data;
    local_b8 = (pthread_mutex_t *)CONCAT44(local_b8._4_4_,uVar8);
    ppVar21 = local_b8;
    local_b8 = local_98;
    local_b0 = local_90;
    local_98 = ppVar21;
    local_90 = p_Var4;
    local_d0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
               ((ulong)local_d0 & 0xffffffffffffff00);
    local_a8 = (code *)0x0;
    local_a0 = local_80;
    local_88 = FUN_0060ea60;
    local_80 = FUN_006100d0;
    local_d8 = ppVar22;
    if (ppVar22 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615bfc to 00615bff has its CatchHandler @ 00615c00 */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(ppVar22);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d5c to 00615d5f has its CatchHandler @ 00615c00 */
      std::__throw_system_error(iVar9);
    }
    local_d0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_d0._1_7_,1);
    if (*(char *)((long)ppVar22 + 0x60) == '\0') {
                    /* try { // try from 0061408c to 0061408f has its CatchHandler @ 00615de4 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar22 + 0xe8),(function *)&local_98);
LAB_00614090:
      if ((char)local_d0 != '\0') goto LAB_00615108;
    }
    else {
      iVar9 = *(int *)((long)ppVar22 + 0xb8);
      if (iVar9 != 0) {
        local_1e4 = iVar9;
        if (local_88 == (code *)0x0) {
                    /* try { // try from 00615de0 to 00615de3 has its CatchHandler @ 00615de4 */
          uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0061408c with catch @ 00615de4
                       catch() { ... } // from try @ 00614f90 with catch @ 00615de4
                       catch() { ... } // from try @ 00615de0 with catch @ 00615de4 */
          if ((char)local_d0 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_d8);
          }
          if (local_88 != (code *)0x0) {
            (*local_88)((function *)&local_98,(function *)&local_98,3);
          }
          local_1c0 = local_110;
          if (local_a8 != (code *)0x0) {
            (*local_a8)(&local_b8,&local_b8,3);
            local_1c0 = local_110;
          }
          goto joined_r0x00615ac0;
        }
                    /* try { // try from 00614f90 to 00614f93 has its CatchHandler @ 00615de4 */
        (*local_80)((function *)&local_98,&local_1e4);
        goto LAB_00614090;
      }
LAB_00615108:
      if (local_d8 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_d8);
      }
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
    if (local_a8 != (code *)0x0) {
      (*local_a8)(&local_b8,&local_b8,3);
    }
    p_Var4 = local_110;
    if (local_110 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_110 + 8;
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
        (**(code **)(*(long *)local_110 + 0x10))(local_110);
        p_Var1 = p_Var4 + 0xc;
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
          (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
        }
      }
    }
  }
  pcVar19 = (code *)param_1[3].__align;
  if (pcVar19 == (code *)0x0) goto LAB_00614a7c;
  local_98 = *(pthread_mutex_t **)((long)param_1 + 0xa8);
  local_90 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)param_1 + 0xb0);
  pcVar18 = (code *)**(undefined8 **)pcVar19;
  if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var4 = local_90 + 8;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
      if (bVar6) {
        *(int *)p_Var4 = *(int *)p_Var4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 00614134 to 00614137 has its CatchHandler @ 00615f80 */
  (*pcVar18)(pcVar19,(function *)&local_98);
  p_Var4 = local_90;
  if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_90 + 8;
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
      (**(code **)(*(long *)local_90 + 0x10))(local_90);
      p_Var1 = p_Var4 + 0xc;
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
        (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
      }
    }
  }
  (**(code **)(*(long *)param_1[3].__align + 0x68))(&local_1c8,(code *)param_1[3].__align);
                    /* try { // try from 00614184 to 00614187 has its CatchHandler @ 00615f78 */
  mmi::utils::defaultFutureHolder();
  ppVar21 = local_98;
  p_Var4 = local_1c0;
  puVar7 = local_1c8;
  ppVar2 = (pthread_rwlock_t *)((long)local_98 + 8);
  if (local_1c0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_00615cc4;
    local_1e0 = (ppVar21->__data).__lock;
    (ppVar21->__data).__lock = local_1e0 + 1;
  }
  else {
    p_Var1 = local_1c0 + 8;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) {
LAB_00615cc4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615cc8 to 00615ccb has its CatchHandler @ 00615ccc */
      std::__throw_system_error(0x23);
    }
    local_1e0 = (ppVar21->__data).__lock;
    (ppVar21->__data).__lock = local_1e0 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 006141e4 to 006141e7 has its CatchHandler @ 00615ed0 */
  puVar14 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)((long)ppVar21 + 0x40),&local_1e0);
  plVar13 = (long *)puVar14[1];
  *puVar14 = puVar7;
  puVar14[1] = p_Var4;
  if (plVar13 != (long *)0x0) {
    plVar20 = plVar13 + 1;
    do {
      lVar17 = *plVar20;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar6) {
        *(int *)plVar20 = (int)lVar17 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      piVar3 = (int *)((long)plVar13 + 0xc);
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
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
  iVar9 = local_1e0;
  pthread_rwlock_unlock(ppVar2);
  if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var4 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      p_Var1 = p_Var4 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
      }
    }
  }
  p_Var4 = local_90;
  if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_90 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)local_90 + 0x10))(local_90);
      p_Var1 = p_Var4 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
      }
    }
  }
  local_a0 = local_120;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_b0._4_4_,iVar9);
  p_Var4 = local_b0;
  ppVar21 = (pthread_mutex_t *)*local_1c8;
  local_b8 = local_138;
  local_b0 = p_Stack_130;
  p_Stack_130 = p_Var4;
  local_190 = 0;
  local_128 = FUN_0060eaa8;
  local_120 = FUN_006130a8;
  local_a8 = (code *)0x0;
  local_198 = ppVar21;
  local_138 = param_1;
  if (ppVar21 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615c88 to 00615c8b has its CatchHandler @ 00615c8c */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar21);
  pcVar19 = local_128;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d50 to 00615d53 has its CatchHandler @ 00615c8c */
    std::__throw_system_error(iVar10);
  }
  local_190 = '\x01';
  if (*(char *)((long)ppVar21 + 0x60) == '\0') {
    plVar13 = *(long **)((long)ppVar21 + 0x120);
    if (plVar13 == *(long **)((long)ppVar21 + 0x128)) {
                    /* try { // try from 00615a58 to 00615a5b has its CatchHandler @ 00615f34 */
      FUN_00618318(ppVar21 + 7,plVar13,&local_138);
    }
    else {
      plVar13[2] = 0;
      ppVar22 = (pthread_mutex_t *)*plVar13;
      p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar13[1];
      *plVar13 = (long)&local_138->__data;
      plVar13[1] = (long)p_Stack_130;
      pcVar18 = (code *)plVar13[3];
      local_128 = (code *)0x0;
      plVar13[2] = (long)pcVar19;
      lVar17 = *(long *)((long)ppVar21 + 0x120);
      plVar13[3] = (long)local_120;
      *(long *)((long)ppVar21 + 0x120) = lVar17 + 0x20;
      local_138 = ppVar22;
      p_Stack_130 = p_Var4;
      local_120 = pcVar18;
    }
LAB_00614350:
    if (local_190 != '\0') goto LAB_00614fa0;
  }
  else {
    if (*(char *)((long)ppVar21 + 0xf8) != '\0') {
      local_98 = (pthread_mutex_t *)&local_88;
      local_8 = 0;
                    /* try { // try from 00615654 to 00615657 has its CatchHandler @ 00615f34 */
      FUN_0060ee08((function *)&local_98,*(long *)((long)ppVar21 + 0x68),
                   *(long *)((long)ppVar21 + 0x68) + *(long *)((long)ppVar21 + 0x70));
      local_78._0_8_ = ap_Stack_68;
                    /* try { // try from 00615670 to 00615673 has its CatchHandler @ 00615e74 */
      FUN_0060ee08(local_78,*(long *)((long)ppVar21 + 0x88),
                   *(long *)((long)ppVar21 + 0x88) + *(long *)((long)ppVar21 + 0x90));
      local_58 = auStack_48;
                    /* try { // try from 0061568c to 0061568f has its CatchHandler @ 00615e34 */
      FUN_0060ee08(&local_58,*(long *)((long)ppVar21 + 0xa8),
                   *(long *)((long)ppVar21 + 0xa8) + *(long *)((long)ppVar21 + 0xb0));
      local_38 = ppVar21[5].__data.__lock;
      local_30[0] = auStack_20;
                    /* try { // try from 006156b0 to 006156b3 has its CatchHandler @ 00615f58 */
      FUN_0060ee08(local_30,*(long *)((long)ppVar21 + 0xd0),
                   *(long *)((long)ppVar21 + 0xd0) + *(long *)((long)ppVar21 + 0xd8));
      local_10 = *(undefined2 *)ppVar21[6].__size;
      local_e = *(undefined1 *)((long)ppVar21 + 0xf2);
      local_8 = '\x01';
      if (local_128 == (code *)0x0) {
                    /* try { // try from 00615f54 to 00615f57 has its CatchHandler @ 00615f3c */
        uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006156b0 with catch @ 00615f58 */
        if (local_58 != auStack_48) {
          operator_delete(local_58);
        }
        if ((__pthread_internal_list **)local_78._0_8_ != ap_Stack_68) {
          operator_delete((void *)local_78._0_8_);
        }
        if (local_98 != (pthread_mutex_t *)&local_88) {
          operator_delete(local_98);
        }
        if (local_190 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_198);
        }
        if (local_128 != (code *)0x0) {
          (*local_128)(&local_138,&local_138,3);
        }
        if (local_a8 != (code *)0x0) {
          (*local_a8)(&local_b8,&local_b8,3);
        }
        goto joined_r0x00615ac0;
      }
                    /* try { // try from 006156e0 to 006156e3 has its CatchHandler @ 00615f3c */
      (*local_120)(&local_138,(function *)&local_98);
      if (local_8 != '\0') {
        if (local_30[0] != auStack_20) {
          operator_delete(local_30[0]);
        }
        if (local_58 != auStack_48) {
          operator_delete(local_58);
        }
        if ((__pthread_internal_list **)local_78._0_8_ != ap_Stack_68) {
          operator_delete((void *)local_78._0_8_);
        }
        if (local_98 != (pthread_mutex_t *)&local_88) {
          operator_delete(local_98);
        }
      }
      goto LAB_00614350;
    }
LAB_00614fa0:
    if (local_198 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_198);
    }
  }
  if (local_128 != (code *)0x0) {
    (*local_128)(&local_138,&local_138,3);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(&local_b8,&local_b8,3);
  }
  p_Var4 = local_90;
  local_80 = local_100;
  local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar9);
  ppVar21 = local_98;
  ppVar22 = (pthread_mutex_t *)*local_1c8;
  local_180 = 0;
  local_98 = local_118;
  local_90 = local_110;
  local_118 = ppVar21;
  local_110 = p_Var4;
  local_108 = FUN_0060eaf0;
  local_100 = FUN_006103a8;
  local_88 = (code *)0x0;
  local_188 = ppVar22;
  if (ppVar22 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615c48 to 00615c4b has its CatchHandler @ 00615c4c */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar22);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d60 to 00615d63 has its CatchHandler @ 00615c4c */
    std::__throw_system_error(iVar9);
  }
  local_180 = '\x01';
  if (*(char *)((long)ppVar22 + 0x60) == '\0') {
                    /* try { // try from 00614408 to 0061440b has its CatchHandler @ 00615dc8 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar22 + 0x130),(function *)&local_118);
LAB_0061440c:
    if (local_180 != '\0') goto LAB_00615120;
  }
  else {
    iVar9 = *(int *)((long)ppVar22 + 0x100);
    if (iVar9 != 0) {
      local_1dc = iVar9;
      if (local_108 == (code *)0x0) {
                    /* try { // try from 00615dc4 to 00615dc7 has its CatchHandler @ 00615dc8 */
        uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00614408 with catch @ 00615dc8
                       catch() { ... } // from try @ 00614fd8 with catch @ 00615dc8
                       catch() { ... } // from try @ 00615dc4 with catch @ 00615dc8 */
        if (local_180 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_188);
        }
        if (local_108 != (code *)0x0) {
          (*local_108)(&local_118,&local_118,3);
        }
        if (local_88 != (code *)0x0) {
          (*local_88)((function *)&local_98,(function *)&local_98,3);
        }
        goto joined_r0x00615ac0;
      }
                    /* try { // try from 00614fd8 to 00614fdb has its CatchHandler @ 00615dc8 */
      (*local_100)(&local_118,&local_1dc);
      goto LAB_0061440c;
    }
LAB_00615120:
    if (local_188 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_188);
    }
  }
  if (local_108 != (code *)0x0) {
    (*local_108)(&local_118,&local_118,3);
  }
  if (local_88 != (code *)0x0) {
    (*local_88)((function *)&local_98,(function *)&local_98,3);
  }
                    /* try { // try from 00614458 to 0061445b has its CatchHandler @ 00615f78 */
  (**(code **)(*(long *)param_1[3].__align + 0x60))(&local_1b8,(code *)param_1[3].__align);
                    /* try { // try from 00614460 to 00614463 has its CatchHandler @ 00615eec */
  mmi::utils::defaultFutureHolder();
  ppVar21 = local_98;
  p_Var4 = local_1b0;
  puVar7 = local_1b8;
  ppVar2 = (pthread_rwlock_t *)((long)local_98 + 8);
  if (local_1b0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_00615ad4;
    local_1d8 = (ppVar21->__data).__lock;
    (ppVar21->__data).__lock = local_1d8 + 1;
  }
  else {
    p_Var1 = local_1b0 + 8;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) {
LAB_00615ad4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615ad8 to 00615adb has its CatchHandler @ 00615adc */
      std::__throw_system_error(0x23);
    }
    local_1d8 = (ppVar21->__data).__lock;
    (ppVar21->__data).__lock = local_1d8 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 006144d0 to 006144d3 has its CatchHandler @ 00615e18 */
  puVar14 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)((long)ppVar21 + 0x40),&local_1d8);
  plVar13 = (long *)puVar14[1];
  *puVar14 = puVar7;
  puVar14[1] = p_Var4;
  if (plVar13 != (long *)0x0) {
    plVar20 = plVar13 + 1;
    do {
      lVar17 = *plVar20;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar6) {
        *(int *)plVar20 = (int)lVar17 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      piVar3 = (int *)((long)plVar13 + 0xc);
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
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
  iVar9 = local_1d8;
  pthread_rwlock_unlock(ppVar2);
  if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
  }
  p_Var4 = local_90;
  if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_90 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)local_90 + 0x10))(local_90);
      p_Var1 = p_Var4 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
      }
    }
  }
  local_80 = local_e0;
  local_90 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_90._4_4_,iVar9);
  p_Var4 = local_90;
  ppVar21 = (pthread_mutex_t *)*local_1b8;
  local_98 = local_f8;
  local_90 = local_f0;
  local_f0 = p_Var4;
  local_170 = 0;
  local_e8 = FUN_0060eb38;
  local_e0 = FUN_00610680;
  local_88 = (code *)0x0;
  local_178 = ppVar21;
  local_f8 = param_1;
  if (ppVar21 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615b3c to 00615b3f has its CatchHandler @ 00615b40 */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar21);
  pcVar19 = local_e8;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d64 to 00615d67 has its CatchHandler @ 00615b40 */
    std::__throw_system_error(iVar10);
  }
  local_170 = '\x01';
  if (*(char *)((long)ppVar21 + 0x60) == '\0') {
    plVar13 = *(long **)((long)ppVar21 + 0x88);
    if (plVar13 == *(long **)((long)ppVar21 + 0x90)) {
                    /* try { // try from 00615a64 to 00615a67 has its CatchHandler @ 00615dac */
      FUN_00618508((long)ppVar21 + 0x80,plVar13,&local_f8);
    }
    else {
      plVar13[2] = 0;
      ppVar22 = (pthread_mutex_t *)*plVar13;
      p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar13[1];
      *plVar13 = (long)&local_f8->__data;
      plVar13[1] = (long)local_f0;
      pcVar18 = (code *)plVar13[3];
      local_e8 = (code *)0x0;
      plVar13[2] = (long)pcVar19;
      lVar17 = *(long *)((long)ppVar21 + 0x88);
      plVar13[3] = (long)local_e0;
      *(long *)((long)ppVar21 + 0x88) = lVar17 + 0x20;
      local_f8 = ppVar22;
      local_f0 = p_Var4;
      local_e0 = pcVar18;
    }
LAB_00614614:
    if (local_170 != '\0') {
LAB_00615138:
      if (local_178 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_178);
      }
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(&local_f8,&local_f8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
    p_Var4 = local_90;
    local_80 = local_c0;
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar9);
    ppVar21 = local_98;
    ppVar22 = (pthread_mutex_t *)*local_1b8;
    local_160 = 0;
    local_98 = local_d8;
    local_90 = local_d0;
    local_d8 = ppVar21;
    local_d0 = p_Var4;
    local_c8 = FUN_0060eb80;
    local_c0 = FUN_00610978;
    local_88 = (code *)0x0;
    local_168 = ppVar22;
    if (ppVar22 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615bbc to 00615bbf has its CatchHandler @ 00615bc0 */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(ppVar22);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d54 to 00615d57 has its CatchHandler @ 00615bc0 */
      std::__throw_system_error(iVar9);
    }
    local_160 = '\x01';
    if (*(char *)((long)ppVar22 + 0x60) == '\0') {
                    /* try { // try from 006146c8 to 006146cb has its CatchHandler @ 00615e00 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar22 + 0x98),(function *)&local_d8);
LAB_006146cc:
      if (local_160 != '\0') goto LAB_00615150;
    }
    else {
      iVar9 = *(int *)((long)ppVar22 + 0x6c);
      if (iVar9 != 0) {
        local_1d4 = iVar9;
        if (local_c8 == (code *)0x0) {
                    /* try { // try from 00615dfc to 00615dff has its CatchHandler @ 00615e00 */
          uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006146c8 with catch @ 00615e00
                       catch() { ... } // from try @ 00615030 with catch @ 00615e00
                       catch() { ... } // from try @ 00615dfc with catch @ 00615e00 */
          if (local_160 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_168);
          }
          if (local_c8 != (code *)0x0) {
            (*local_c8)(&local_d8,&local_d8,3);
          }
          if (local_88 != (code *)0x0) {
            (*local_88)((function *)&local_98,(function *)&local_98,3);
          }
          goto LAB_00615aac;
        }
                    /* try { // try from 00615030 to 00615033 has its CatchHandler @ 00615e00 */
        (*local_c0)(&local_d8,&local_1d4);
        goto LAB_006146cc;
      }
LAB_00615150:
      if (local_168 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_168);
      }
    }
    if (local_c8 != (code *)0x0) {
      (*local_c8)(&local_d8,&local_d8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
                    /* try { // try from 00614718 to 0061471b has its CatchHandler @ 00615eec */
    (**(code **)(*(long *)param_1[3].__align + 0x70))(&local_1a8,(code *)param_1[3].__align);
                    /* try { // try from 00614720 to 00614723 has its CatchHandler @ 00615f10 */
    mmi::utils::defaultFutureHolder();
    ppVar21 = local_98;
    p_Var4 = local_1a0;
    puVar7 = local_1a8;
    ppVar2 = (pthread_rwlock_t *)((long)local_98 + 8);
    if (local_1a0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) goto LAB_00615a7c;
      local_1d0 = (ppVar21->__data).__lock;
      (ppVar21->__data).__lock = local_1d0 + 1;
    }
    else {
      p_Var1 = local_1a0 + 8;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) {
LAB_00615a7c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615a80 to 00615a83 has its CatchHandler @ 00615a84 */
        std::__throw_system_error(0x23);
      }
      local_1d0 = (ppVar21->__data).__lock;
      (ppVar21->__data).__lock = local_1d0 + 1;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 00614790 to 00614793 has its CatchHandler @ 00615f18 */
    puVar14 = (undefined8 *)
              std::__detail::
              _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                            *)((long)ppVar21 + 0x40),&local_1d0);
    plVar13 = (long *)puVar14[1];
    *puVar14 = puVar7;
    puVar14[1] = p_Var4;
    if (plVar13 != (long *)0x0) {
      plVar20 = plVar13 + 1;
      do {
        lVar17 = *plVar20;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar6) {
          *(int *)plVar20 = (int)lVar17 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar17 == 1) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        piVar3 = (int *)((long)plVar13 + 0xc);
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
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
    }
    iVar9 = local_1d0;
    pthread_rwlock_unlock(ppVar2);
    if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var4 + 8;
      do {
        iVar10 = *(int *)p_Var1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
        p_Var1 = p_Var4 + 0xc;
        do {
          iVar10 = *(int *)p_Var1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar6) {
            *(int *)p_Var1 = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
        }
      }
    }
    p_Var4 = local_90;
    if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_90 + 8;
      do {
        iVar10 = *(int *)p_Var1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)local_90 + 0x10))(local_90);
        p_Var1 = p_Var4 + 0xc;
        do {
          iVar10 = *(int *)p_Var1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar6) {
            *(int *)p_Var1 = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)p_Var4 + 0x18))(p_Var4);
        }
      }
    }
    local_80 = local_a0;
    local_90 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_90._4_4_,iVar9);
    p_Var4 = local_90;
    ppVar21 = (pthread_mutex_t *)*local_1a8;
    local_98 = local_b8;
    local_90 = local_b0;
    local_b0 = p_Var4;
    local_150 = 0;
    local_a8 = FUN_0060ebc8;
    local_a0 = FUN_00610c50;
    local_88 = (code *)0x0;
    local_158 = ppVar21;
    if (ppVar21 == (pthread_mutex_t *)0x0) {
      local_b8 = param_1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615b7c to 00615b7f has its CatchHandler @ 00615b80 */
      std::__throw_system_error(1);
    }
    local_b8 = param_1;
    iVar10 = pthread_mutex_lock(ppVar21);
    pcVar19 = local_a8;
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d68 to 00615d6b has its CatchHandler @ 00615b80 */
      std::__throw_system_error(iVar10);
    }
    local_150 = '\x01';
    if (*(char *)((long)ppVar21 + 0x60) == '\0') {
      plVar13 = *(long **)((long)ppVar21 + 0x88);
      if (plVar13 == *(long **)((long)ppVar21 + 0x90)) {
                    /* try { // try from 00615a70 to 00615a73 has its CatchHandler @ 00615d90 */
        FUN_0060e828((long)ppVar21 + 0x80,plVar13,&local_b8);
      }
      else {
        plVar13[2] = 0;
        ppVar22 = (pthread_mutex_t *)*plVar13;
        p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar13[1];
        *plVar13 = (long)&local_b8->__data;
        plVar13[1] = (long)local_b0;
        pcVar18 = (code *)plVar13[3];
        local_a8 = (code *)0x0;
        plVar13[2] = (long)pcVar19;
        lVar17 = *(long *)((long)ppVar21 + 0x88);
        plVar13[3] = (long)local_a0;
        *(long *)((long)ppVar21 + 0x88) = lVar17 + 0x20;
        local_b8 = ppVar22;
        local_b0 = p_Var4;
        local_a0 = pcVar18;
      }
LAB_006148f4:
      if (local_150 != '\0') {
LAB_00615168:
        if (local_158 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(local_158);
        }
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,&local_b8,3);
      }
      if (local_88 != (code *)0x0) {
        (*local_88)((function *)&local_98,(function *)&local_98,3);
      }
      p_Var4 = local_b0;
      ppVar22 = (pthread_mutex_t *)*local_1a8;
      local_b8 = (pthread_mutex_t *)CONCAT44(local_b8._4_4_,iVar9);
      ppVar21 = local_b8;
      local_b8 = local_98;
      local_b0 = local_90;
      local_98 = ppVar21;
      local_90 = p_Var4;
      local_140 = 0;
      local_a8 = (code *)0x0;
      local_a0 = local_80;
      local_88 = FUN_0060ec10;
      local_80 = FUN_00610fe8;
      local_148 = ppVar22;
      if (ppVar22 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615afc to 00615aff has its CatchHandler @ 00615b00 */
        std::__throw_system_error(1);
      }
      iVar9 = pthread_mutex_lock(ppVar22);
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00615d6c to 00615d6f has its CatchHandler @ 00615b00 */
        std::__throw_system_error(iVar9);
      }
      local_140 = '\x01';
      if (*(char *)((long)ppVar22 + 0x60) == '\0') {
                    /* try { // try from 006149b0 to 006149b3 has its CatchHandler @ 00615d74 */
        std::
        vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
        ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                  ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                    *)((long)ppVar22 + 0x98),(function *)&local_98);
LAB_006149b4:
        if (local_140 != '\0') goto LAB_00615180;
      }
      else {
        iVar9 = *(int *)((long)ppVar22 + 0x6c);
        if (iVar9 != 0) {
          local_1cc = iVar9;
          if (local_88 == (code *)0x0) {
                    /* try { // try from 00615d70 to 00615d73 has its CatchHandler @ 00615d74 */
            uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006149b0 with catch @ 00615d74
                       catch() { ... } // from try @ 00615088 with catch @ 00615d74
                       catch() { ... } // from try @ 00615d70 with catch @ 00615d74 */
            if (local_140 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_148);
            }
            if (local_88 != (code *)0x0) {
              (*local_88)((function *)&local_98,(function *)&local_98,3);
            }
            if (local_a8 != (code *)0x0) {
              (*local_a8)(&local_b8,&local_b8,3);
            }
            goto LAB_00615aa0;
          }
                    /* try { // try from 00615088 to 0061508b has its CatchHandler @ 00615d74 */
          (*local_80)((function *)&local_98,&local_1cc);
          goto LAB_006149b4;
        }
LAB_00615180:
        if (local_148 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(local_148);
        }
      }
      if (local_88 != (code *)0x0) {
        (*local_88)((function *)&local_98,(function *)&local_98,3);
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,&local_b8,3);
      }
      if (local_1a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var4 = local_1a0 + 8;
        do {
          iVar9 = *(int *)p_Var4;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
          if (bVar6) {
            *(int *)p_Var4 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_1a0 + 0x10))(local_1a0);
          p_Var4 = local_1a0 + 0xc;
          do {
            iVar9 = *(int *)p_Var4;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar6) {
              *(int *)p_Var4 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)local_1a0 + 0x18))(local_1a0);
          }
        }
      }
      if (local_1b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var4 = local_1b0 + 8;
        do {
          iVar9 = *(int *)p_Var4;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
          if (bVar6) {
            *(int *)p_Var4 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_1b0 + 0x10))(local_1b0);
          p_Var4 = local_1b0 + 0xc;
          do {
            iVar9 = *(int *)p_Var4;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar6) {
              *(int *)p_Var4 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)local_1b0 + 0x18))(local_1b0);
          }
        }
      }
      if (local_1c0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var4 = local_1c0 + 8;
        do {
          iVar9 = *(int *)p_Var4;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
          if (bVar6) {
            *(int *)p_Var4 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_1c0 + 0x10))(local_1c0);
          p_Var4 = local_1c0 + 0xc;
          do {
            iVar9 = *(int *)p_Var4;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar6) {
              *(int *)p_Var4 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)local_1c0 + 0x18))(local_1c0);
          }
        }
      }
LAB_00614a7c:
      local_98 = (pthread_mutex_t *)QFileSystemWatcher::fileChanged;
      local_90 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      puVar15 = operator_new(0x18);
      *puVar15 = 1;
      *(__pthread_mutex_s **)(puVar15 + 4) = &param_1->__data;
      *(undefined8 *)(puVar15 + 2) = 0x60eee0;
      QObject::connectImpl
                ((Connection *)&local_b8,(code **)((long)param_1 + 0xb8),(function *)&local_98,
                 (code **)((long)param_1 + 0xb8),0,puVar15,1,0,&QFileSystemWatcher::staticMetaObject
                );
      QMetaObject::Connection::~Connection((Connection *)&local_b8);
      return;
    }
    if (*(char *)((long)ppVar21 + 0x68) == '\0') goto LAB_00615168;
    local_d8._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar21 + 100));
    if (local_a8 != (code *)0x0) {
                    /* try { // try from 00615060 to 00615063 has its CatchHandler @ 00615d90 */
      (*local_a0)(&local_b8,&local_d8);
      goto LAB_006148f4;
    }
                    /* try { // try from 00615d8c to 00615d8f has its CatchHandler @ 00615d90 */
    uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00615060 with catch @ 00615d90
                       catch() { ... } // from try @ 00615a70 with catch @ 00615d90
                       catch() { ... } // from try @ 00615d8c with catch @ 00615d90 */
    if (local_150 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_158);
    }
    if (local_a8 != (code *)0x0) {
      (*local_a8)(&local_b8,&local_b8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
LAB_00615aa0:
    if (local_1a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1a0);
    }
  }
  else {
    if (*(char *)((long)ppVar21 + 0x68) == '\0') goto LAB_00615138;
    local_b8._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar21 + 100));
    if (local_e8 != (code *)0x0) {
                    /* try { // try from 00615008 to 0061500b has its CatchHandler @ 00615dac */
      (*local_e0)(&local_f8,&local_b8);
      goto LAB_00614614;
    }
                    /* try { // try from 00615da8 to 00615dab has its CatchHandler @ 00615dac */
    uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00615008 with catch @ 00615dac
                       catch() { ... } // from try @ 00615a64 with catch @ 00615dac
                       catch() { ... } // from try @ 00615da8 with catch @ 00615dac */
    if (local_170 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_178);
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(&local_f8,&local_f8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
  }
LAB_00615aac:
  if (local_1b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1b0);
  }
joined_r0x00615ac0:
  if (local_1c0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1c0);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar16);
}

