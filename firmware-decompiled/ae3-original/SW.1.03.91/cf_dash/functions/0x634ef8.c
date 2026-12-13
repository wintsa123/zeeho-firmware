// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00634ef8
// address: 0x634ef8
// body: available
// range: 0x634ef8-0x6366fb inclusive
// range: 0x636700-0x636797 inclusive
// range: 0x63679c-0x6367d7 inclusive
// range: 0x6367dc-0x636823 inclusive
// range: 0x636840-0x636847 inclusive
// range: 0x63684c-0x636887 inclusive
// range: 0x6368a8-0x6368b3 inclusive
// range: 0x6368d0-0x6368d7 inclusive
// range: 0x6368dc-0x636917 inclusive
// range: 0x63691c-0x636a0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6366f8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x63678c to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x636794 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6367d4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x636820 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x636844 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x636884 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6368b0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6368d4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006360cc) */
/* WARNING: Removing unreachable block (ram,0x006360dc) */
/* WARNING: Removing unreachable block (ram,0x0063609c) */
/* WARNING: Removing unreachable block (ram,0x006360ac) */
/* WARNING: Removing unreachable block (ram,0x0063606c) */
/* WARNING: Removing unreachable block (ram,0x0063607c) */
/* WARNING: Removing unreachable block (ram,0x00635d9c) */
/* WARNING: Removing unreachable block (ram,0x00635db8) */
/* WARNING: Removing unreachable block (ram,0x00635fac) */
/* WARNING: Removing unreachable block (ram,0x00635fbc) */
/* WARNING: Removing unreachable block (ram,0x00635f7c) */
/* WARNING: Removing unreachable block (ram,0x00635f8c) */
/* WARNING: Removing unreachable block (ram,0x00635eec) */
/* WARNING: Removing unreachable block (ram,0x00635efc) */
/* WARNING: Removing unreachable block (ram,0x00635ebc) */
/* WARNING: Removing unreachable block (ram,0x00635ecc) */
/* WARNING: Removing unreachable block (ram,0x006353a8) */
/* WARNING: Removing unreachable block (ram,0x0063664c) */
/* WARNING: Removing unreachable block (ram,0x006353b8) */
/* WARNING: Removing unreachable block (ram,0x00635d14) */
/* WARNING: Removing unreachable block (ram,0x0063622c) */
/* WARNING: Removing unreachable block (ram,0x0063623c) */
/* WARNING: Removing unreachable block (ram,0x006353cc) */
/* WARNING: Removing unreachable block (ram,0x006353dc) */
/* WARNING: Removing unreachable block (ram,0x006361a8) */
/* WARNING: Removing unreachable block (ram,0x006361b8) */
/* WARNING: Removing unreachable block (ram,0x00635378) */
/* WARNING: Removing unreachable block (ram,0x00635388) */
/* WARNING: Removing unreachable block (ram,0x00635e8c) */
/* WARNING: Removing unreachable block (ram,0x00635e9c) */
/* WARNING: Removing unreachable block (ram,0x00635d24) */
/* WARNING: Removing unreachable block (ram,0x00635d40) */
/* WARNING: Removing unreachable block (ram,0x00635f1c) */
/* WARNING: Removing unreachable block (ram,0x00635f2c) */
/* WARNING: Removing unreachable block (ram,0x00635f4c) */
/* WARNING: Removing unreachable block (ram,0x00635f5c) */
/* WARNING: Removing unreachable block (ram,0x00635d60) */
/* WARNING: Removing unreachable block (ram,0x00635d7c) */
/* WARNING: Removing unreachable block (ram,0x00635fdc) */
/* WARNING: Removing unreachable block (ram,0x00635fec) */
/* WARNING: Removing unreachable block (ram,0x0063600c) */
/* WARNING: Removing unreachable block (ram,0x0063601c) */
/* WARNING: Removing unreachable block (ram,0x0063603c) */
/* WARNING: Removing unreachable block (ram,0x0063604c) */
/* WARNING: Removing unreachable block (ram,0x006360fc) */
/* WARNING: Removing unreachable block (ram,0x0063610c) */
/* WARNING: Removing unreachable block (ram,0x00635e44) */
/* WARNING: Removing unreachable block (ram,0x00635e54) */

void FUN_00634ef8(QObject *param_1,QObject *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *ppVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int *piVar4;
  undefined8 *puVar5;
  QObject *pQVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  long *plVar17;
  pthread_mutex_t *ppVar18;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  undefined8 *local_150;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_148;
  undefined8 *local_140;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_138;
  undefined8 *local_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_128;
  pthread_mutex_t *local_120;
  char local_118;
  pthread_mutex_t *local_110;
  char local_108;
  pthread_mutex_t *local_100;
  char local_f8;
  pthread_mutex_t *local_f0;
  char local_e8;
  pthread_mutex_t *local_e0;
  char local_d8;
  pthread_mutex_t *local_d0;
  char local_c8;
  QObject *local_c0;
  long *plStack_b8;
  code *local_b0;
  code *local_a8;
  QObject *local_a0;
  long *plStack_98;
  code *local_90;
  code *local_88;
  QObject *local_80;
  long *plStack_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  long *plStack_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  long *local_38;
  code *local_30;
  code *local_28;
  QObject *local_20;
  long *local_18;
  code *local_10;
  code *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_010082a8;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x40] = (QObject)0x1;
  param_1[0x41] = (QObject)0x1;
  param_1[0x42] = (QObject)0x1;
  param_1[0x43] = (QObject)0x1;
  param_1[0x44] = (QObject)0x1;
  param_1[0x45] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 1;
                    /* try { // try from 00634f68 to 00634f6b has its CatchHandler @ 00636a60 */
  uVar11 = QString::fromAscii_helper(&DAT_006e3d08,9);
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  param_1[0x58] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x60) = &QListData::shared_null;
                    /* try { // try from 00634f8c to 00635067 has its CatchHandler @ 00636a40 */
  mmi::settings::defaultSettingsManager();
  plVar16 = *(long **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x10) = local_140;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18) = local_138;
  local_140 = (undefined8 *)0x0;
  local_138 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (plVar16 != (long *)0x0) {
    plVar17 = plVar16 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
      p_Var3 = local_138;
      if (local_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_138 + 8;
        do {
          iVar9 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_138 + 0x10))(local_138);
          p_Var1 = p_Var3 + 0xc;
          do {
            iVar9 = *(int *)p_Var1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar8) {
              *(int *)p_Var1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
          }
        }
      }
    }
  }
  mmi::audio::defaultAudioEffectManager();
  plVar16 = *(long **)(param_1 + 0x38);
  *(undefined8 **)(param_1 + 0x30) = local_130;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38) = local_128;
  local_130 = (undefined8 *)0x0;
  local_128 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (plVar16 != (long *)0x0) {
    plVar17 = plVar16 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
      p_Var3 = local_128;
      if (local_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_128 + 8;
        do {
          iVar9 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_128 + 0x10))(local_128);
          p_Var1 = p_Var3 + 0xc;
          do {
            iVar9 = *(int *)p_Var1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar8) {
              *(int *)p_Var1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
          }
        }
      }
    }
  }
  plVar16 = operator_new(0x20);
  plVar16[1] = 0x100000001;
  *plVar16 = (long)&PTR_LAB_01005738;
                    /* try { // try from 00635088 to 0063508b has its CatchHandler @ 00636a98 */
  FUN_00633508(plVar16 + 2,param_1);
  local_20 = (QObject *)(**(code **)(*plVar16 + 0x20))(plVar16,&std::_Sp_make_shared_tag::typeinfo);
  plVar17 = *(long **)(param_1 + 0x28);
  *(QObject **)(param_1 + 0x20) = local_20;
  *(long **)(param_1 + 0x28) = plVar16;
  if (plVar17 == (long *)0x0) {
    plVar17 = *(long **)(param_1 + 0x10);
    pcVar13 = *(code **)(*plVar17 + 0x78);
    local_18 = plVar16;
LAB_006350f4:
    plVar16 = local_18 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar8) {
        *(int *)plVar16 = (int)*plVar16 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else {
    plVar16 = plVar17 + 1;
    do {
      lVar14 = *plVar16;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar8) {
        *(int *)plVar16 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar4 = (int *)((long)plVar17 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
      plVar17 = *(long **)(param_1 + 0x10);
      local_20 = *(QObject **)(param_1 + 0x20);
      local_18 = *(long **)(param_1 + 0x28);
      pcVar13 = *(code **)(*plVar17 + 0x78);
    }
    else {
      plVar17 = *(long **)(param_1 + 0x10);
      local_20 = *(QObject **)(param_1 + 0x20);
      local_18 = *(long **)(param_1 + 0x28);
      pcVar13 = *(code **)(*plVar17 + 0x78);
    }
    if (local_18 != (long *)0x0) goto LAB_006350f4;
  }
                    /* try { // try from 00635110 to 00635113 has its CatchHandler @ 00636a48 */
  (*pcVar13)(plVar17,(function *)&local_20);
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar17 = local_18 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
                    /* try { // try from 00635144 to 00635147 has its CatchHandler @ 00636a40 */
  mmi::settings::defaultSettingsManager();
                    /* try { // try from 00635160 to 00635163 has its CatchHandler @ 00636aa8 */
  (**(code **)(*(long *)local_20 + 0x38))(&local_150,local_20,1000);
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar17 = local_18 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
                    /* try { // try from 00635194 to 00635197 has its CatchHandler @ 00636ac8 */
  mmi::utils::defaultFutureHolder();
  pQVar6 = local_20;
  p_Var3 = local_148;
  puVar5 = local_150;
  ppVar2 = (pthread_rwlock_t *)((long)local_20 + 8);
  if (local_148 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_006368ac;
    local_168 = *(int *)pQVar6;
    *(int *)pQVar6 = local_168 + 1;
  }
  else {
    p_Var1 = local_148 + 8;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) {
LAB_006368ac:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006368b0 to 006368b3 has its CatchHandler @ 006368b4 */
      std::__throw_system_error(0x23);
    }
    local_168 = *(int *)pQVar6;
    *(int *)pQVar6 = local_168 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
                    /* try { // try from 00635204 to 00635207 has its CatchHandler @ 00636a10 */
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)((long)pQVar6 + 0x40),&local_168);
  plVar16 = (long *)puVar12[1];
  *puVar12 = puVar5;
  puVar12[1] = p_Var3;
  if (plVar16 != (long *)0x0) {
    plVar17 = plVar16 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  iVar9 = local_168;
  pthread_rwlock_unlock(ppVar2);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var3 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      p_Var1 = p_Var3 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
      }
    }
  }
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar17 = local_18 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar10 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  local_8 = local_a8;
  plVar16 = plStack_b8;
  local_18 = (long *)CONCAT44(local_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*local_150;
  local_118 = 0;
  plStack_b8 = local_18;
  local_b0 = FUN_00632548;
  local_a8 = FUN_00633890;
  local_20 = local_c0;
  local_18 = plVar16;
  local_10 = (code *)0x0;
  local_120 = ppVar18;
  local_c0 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636794 to 00636797 has its CatchHandler @ 00636798 */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar18);
  pcVar13 = local_b0;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636954 to 00636957 has its CatchHandler @ 00636798 */
    std::__throw_system_error(iVar10);
  }
  local_118 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar5 = *(undefined8 **)((long)ppVar18 + 0x90);
    if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x98)) {
                    /* try { // try from 00636698 to 0063669b has its CatchHandler @ 006369f8 */
      FUN_00639d98((long)ppVar18 + 0x88,puVar5,&local_c0);
      goto LAB_00635428;
    }
    pQVar6 = (QObject *)*puVar5;
    uVar11 = puVar5[1];
    puVar5[2] = 0;
    *puVar5 = local_c0;
    puVar5[1] = plStack_b8;
    pcVar15 = (code *)puVar5[3];
    local_b0 = (code *)0x0;
    puVar5[2] = pcVar13;
    lVar14 = *(long *)((long)ppVar18 + 0x90);
    puVar5[3] = local_a8;
    *(long *)((long)ppVar18 + 0x90) = lVar14 + 0x20;
    local_c0 = pQVar6;
    plStack_b8 = (long *)uVar11;
    local_a8 = pcVar15;
LAB_00635360:
    if (local_120 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_120);
    }
  }
  else {
    if (*(char *)((long)ppVar18 + 0x6c) == '\0') goto LAB_00635360;
    local_40 = *(QObject **)((long)ppVar18 + 100);
    local_38 = (long *)CONCAT71(local_38._1_7_,1);
    if (local_b0 == (code *)0x0) {
                    /* try { // try from 006369f4 to 006369f7 has its CatchHandler @ 006369f8 */
      uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00635424 with catch @ 006369f8
                       catch() { ... } // from try @ 00636698 with catch @ 006369f8
                       catch() { ... } // from try @ 006369f4 with catch @ 006369f8 */
      if (local_118 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_120);
      }
      if (local_b0 != (code *)0x0) {
        (*local_b0)(&local_c0,&local_c0,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      goto LAB_0063673c;
    }
                    /* try { // try from 00635424 to 00635427 has its CatchHandler @ 006369f8 */
    (*local_a8)(&local_c0,&local_40);
LAB_00635428:
    if (local_118 != '\0') goto LAB_00635360;
  }
  if (local_b0 != (code *)0x0) {
    (*local_b0)(&local_c0,&local_c0,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  local_8 = local_88;
  plVar16 = plStack_98;
  local_18 = (long *)CONCAT44(local_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*local_150;
  local_108 = 0;
  plStack_98 = local_18;
  local_90 = FUN_00632590;
  local_88 = FUN_00633db0;
  local_20 = local_a0;
  local_18 = plVar16;
  local_10 = (code *)0x0;
  local_110 = ppVar18;
  local_a0 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636844 to 00636847 has its CatchHandler @ 00636848 */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar18);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636960 to 00636963 has its CatchHandler @ 00636848 */
    std::__throw_system_error(iVar9);
  }
  local_108 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 006354d8 to 006354db has its CatchHandler @ 0063696c */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)&ppVar18[4].__data,(function *)&local_a0);
    if (local_108 != '\0') goto LAB_00635778;
  }
  else {
    iVar9 = *(int *)((long)ppVar18 + 0x70);
    if (iVar9 != 0) {
      local_164 = iVar9;
      if (local_90 == (code *)0x0) {
                    /* try { // try from 00636968 to 0063696b has its CatchHandler @ 0063696c */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006354d8 with catch @ 0063696c
                       catch() { ... } // from try @ 00635768 with catch @ 0063696c
                       catch() { ... } // from try @ 00636968 with catch @ 0063696c */
        if (local_108 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_110);
        }
        if (local_90 != (code *)0x0) {
          (*local_90)(&local_a0,&local_a0,3);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        goto LAB_0063673c;
      }
                    /* try { // try from 00635768 to 0063576b has its CatchHandler @ 0063696c */
      (*local_88)(&local_a0,&local_164);
      if (local_108 == '\0') goto LAB_006354e4;
    }
LAB_00635778:
    if (local_110 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_110);
    }
  }
LAB_006354e4:
  if (local_90 != (code *)0x0) {
    (*local_90)(&local_a0,&local_a0,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
                    /* try { // try from 00635518 to 0063551b has its CatchHandler @ 00636ac8 */
  mmi::settings::defaultSettingsManager();
                    /* try { // try from 00635534 to 00635537 has its CatchHandler @ 00636a2c */
  (**(code **)(*(long *)local_20 + 0x48))(&local_140,local_20,1000);
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar17 = local_18 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
                    /* try { // try from 0063556c to 0063556f has its CatchHandler @ 00636a6c */
  mmi::utils::defaultFutureHolder();
  pQVar6 = local_20;
  p_Var3 = local_138;
  puVar5 = local_140;
  ppVar2 = (pthread_rwlock_t *)(local_20 + 8);
  if (local_138 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_0063681c;
    local_160 = *(int *)pQVar6;
    *(int *)pQVar6 = local_160 + 1;
  }
  else {
    p_Var1 = local_138 + 8;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) {
LAB_0063681c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636820 to 00636823 has its CatchHandler @ 00636824 */
      std::__throw_system_error(0x23);
    }
    local_160 = *(int *)pQVar6;
    *(int *)pQVar6 = local_160 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
                    /* try { // try from 006355d4 to 006355d7 has its CatchHandler @ 00636aac */
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(pQVar6 + 0x40),&local_160);
  plVar16 = (long *)puVar12[1];
  *puVar12 = puVar5;
  puVar12[1] = p_Var3;
  if (plVar16 != (long *)0x0) {
    plVar17 = plVar16 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar9 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  iVar9 = local_160;
  pthread_rwlock_unlock(ppVar2);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var3 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      p_Var1 = p_Var3 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
      }
    }
  }
  plVar16 = local_18;
  if (local_18 != (long *)0x0) {
    plVar17 = local_18 + 1;
    do {
      lVar14 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar10 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  local_8 = local_68;
  plVar16 = plStack_78;
  local_18 = (long *)CONCAT44(local_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*local_140;
  local_f8 = 0;
  plStack_78 = local_18;
  local_70 = FUN_006325d8;
  local_68 = FUN_00634170;
  local_20 = local_80;
  local_18 = plVar16;
  local_10 = (code *)0x0;
  local_100 = ppVar18;
  local_80 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006368d4 to 006368d7 has its CatchHandler @ 006368d8 */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar18);
  pcVar13 = local_70;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636964 to 00636967 has its CatchHandler @ 006368d8 */
    std::__throw_system_error(iVar10);
  }
  local_f8 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar5 = *(undefined8 **)((long)ppVar18 + 0x80);
    if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x88)) {
                    /* try { // try from 006366a4 to 006366a7 has its CatchHandler @ 00636988 */
      std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
      ::_M_realloc_insert<std::function<void(bool_const&)>>
                ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                  *)(ppVar18 + 3),puVar5,&local_80);
LAB_006357bc:
      if (local_f8 != '\0') goto LAB_00635730;
    }
    else {
      pQVar6 = (QObject *)*puVar5;
      plVar16 = (long *)puVar5[1];
      puVar5[2] = 0;
      *puVar5 = local_80;
      puVar5[1] = plStack_78;
      pcVar15 = (code *)puVar5[3];
      local_70 = (code *)0x0;
      puVar5[2] = pcVar13;
      lVar14 = *(long *)((long)ppVar18 + 0x80);
      puVar5[3] = local_68;
      *(long *)((long)ppVar18 + 0x80) = lVar14 + 0x20;
      local_80 = pQVar6;
      plStack_78 = plVar16;
      local_68 = pcVar15;
LAB_00635730:
      if (local_100 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_100);
      }
    }
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,&local_80,3);
    }
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)&local_20,(function *)&local_20,3);
    }
    local_8 = local_48;
    plVar16 = plStack_58;
    local_18 = (long *)CONCAT44(local_18._4_4_,iVar9);
    ppVar18 = (pthread_mutex_t *)*local_140;
    local_e8 = 0;
    plStack_58 = local_18;
    local_50 = FUN_00632620;
    local_48 = FUN_00634550;
    local_20 = local_60;
    local_18 = plVar16;
    local_10 = (code *)0x0;
    local_f0 = ppVar18;
    local_60 = param_1;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006366f8 to 006366fb has its CatchHandler @ 006366fc */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(ppVar18);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0063695c to 0063695f has its CatchHandler @ 006366fc */
      std::__throw_system_error(iVar9);
    }
    local_e8 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 0063586c to 0063586f has its CatchHandler @ 006369c0 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar18 + 0x90),(function *)&local_60);
      if (local_e8 != '\0') goto LAB_00635ad8;
    }
    else {
      iVar9 = *(int *)((long)ppVar18 + 100);
      if (iVar9 != 0) {
        local_15c = iVar9;
        if (local_50 == (code *)0x0) {
                    /* try { // try from 006369bc to 006369bf has its CatchHandler @ 006369c0 */
          uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0063586c with catch @ 006369c0
                       catch() { ... } // from try @ 00635ac8 with catch @ 006369c0
                       catch() { ... } // from try @ 006369bc with catch @ 006369c0 */
          if (local_e8 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_f0);
          }
          if (local_50 != (code *)0x0) {
            (*local_50)(&local_60,&local_60,3);
          }
          if (local_10 != (code *)0x0) {
            (*local_10)((function *)&local_20,(function *)&local_20,3);
          }
          goto LAB_00636730;
        }
                    /* try { // try from 00635ac8 to 00635acb has its CatchHandler @ 006369c0 */
        (*local_48)(&local_60,&local_15c);
        if (local_e8 == '\0') goto LAB_00635878;
      }
LAB_00635ad8:
      if (local_f0 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_f0);
      }
    }
LAB_00635878:
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,&local_60,3);
    }
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)&local_20,(function *)&local_20,3);
    }
    param_1[0x43] = (QObject)0x0;
                    /* try { // try from 006358c0 to 006358c3 has its CatchHandler @ 00636a6c */
    (**(code **)(**(long **)(param_1 + 0x30) + 0x28))(&local_130,*(long **)(param_1 + 0x30));
                    /* try { // try from 006358c8 to 006358cb has its CatchHandler @ 00636a74 */
    mmi::utils::defaultFutureHolder();
    pQVar6 = local_20;
    p_Var3 = local_128;
    puVar5 = local_130;
    ppVar2 = (pthread_rwlock_t *)(local_20 + 8);
    if (local_128 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) goto LAB_00636880;
      local_158 = *(int *)pQVar6;
      *(int *)pQVar6 = local_158 + 1;
    }
    else {
      p_Var1 = local_128 + 8;
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) {
LAB_00636880:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636884 to 00636887 has its CatchHandler @ 00636888 */
        std::__throw_system_error(0x23);
      }
      local_158 = *(int *)pQVar6;
      *(int *)pQVar6 = local_158 + 1;
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
                    /* try { // try from 00635930 to 00635933 has its CatchHandler @ 00636a7c */
    puVar12 = (undefined8 *)
              std::__detail::
              _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                            *)(pQVar6 + 0x40),&local_158);
    plVar16 = (long *)puVar12[1];
    *puVar12 = puVar5;
    puVar12[1] = p_Var3;
    if (plVar16 != (long *)0x0) {
      plVar17 = plVar16 + 1;
      do {
        lVar14 = *plVar17;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar8) {
          *(int *)plVar17 = (int)lVar14 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar14 == 1) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar4 = (int *)((long)plVar16 + 0xc);
        do {
          iVar9 = *piVar4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar8) {
            *piVar4 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
    iVar9 = local_158;
    pthread_rwlock_unlock(ppVar2);
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var3 + 8;
      do {
        iVar10 = *(int *)p_Var1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        p_Var1 = p_Var3 + 0xc;
        do {
          iVar10 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar10 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
        }
      }
    }
    plVar16 = local_18;
    if (local_18 != (long *)0x0) {
      plVar17 = local_18 + 1;
      do {
        lVar14 = *plVar17;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar8) {
          *(int *)plVar17 = (int)lVar14 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar14 == 1) {
        (**(code **)(*local_18 + 0x10))(local_18);
        piVar4 = (int *)((long)plVar16 + 0xc);
        do {
          iVar10 = *piVar4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar8) {
            *piVar4 = iVar10 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
    local_8 = local_28;
    plVar16 = local_38;
    local_18 = (long *)CONCAT44(local_18._4_4_,iVar9);
    ppVar18 = (pthread_mutex_t *)*local_130;
    local_d8 = 0;
    local_38 = local_18;
    local_30 = FUN_00632668;
    local_28 = FUN_00634910;
    local_20 = local_40;
    local_18 = plVar16;
    local_10 = (code *)0x0;
    local_e0 = ppVar18;
    local_40 = param_1;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006367d4 to 006367d7 has its CatchHandler @ 006367d8 */
      std::__throw_system_error(1);
    }
    iVar10 = pthread_mutex_lock(ppVar18);
    pcVar13 = local_30;
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636958 to 0063695b has its CatchHandler @ 006367d8 */
      std::__throw_system_error(iVar10);
    }
    local_d8 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
      puVar5 = *(undefined8 **)((long)ppVar18 + 0x80);
      if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x88)) {
                    /* try { // try from 006366b0 to 006366b3 has its CatchHandler @ 006369dc */
        std::
        vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>::
        _M_realloc_insert<std::function<void(bool_const&)>>
                  ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                    *)(ppVar18 + 3),puVar5,&local_40);
LAB_00635b1c:
        if (local_d8 != '\0') goto LAB_00635a90;
      }
      else {
        puVar5[2] = 0;
        pQVar6 = (QObject *)*puVar5;
        plVar16 = (long *)puVar5[1];
        *puVar5 = local_40;
        puVar5[1] = local_38;
        pcVar15 = (code *)puVar5[3];
        local_30 = (code *)0x0;
        puVar5[2] = pcVar13;
        lVar14 = *(long *)((long)ppVar18 + 0x80);
        puVar5[3] = local_28;
        *(long *)((long)ppVar18 + 0x80) = lVar14 + 0x20;
        local_40 = pQVar6;
        local_38 = plVar16;
        local_28 = pcVar15;
LAB_00635a90:
        if (local_e0 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(local_e0);
        }
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      local_38 = (long *)CONCAT44(local_38._4_4_,iVar9);
      plVar16 = local_38;
      ppVar18 = (pthread_mutex_t *)*local_130;
      local_c8 = 0;
      local_40 = local_20;
      local_38 = local_18;
      local_30 = (code *)0x0;
      local_28 = local_8;
      local_18 = plVar16;
      local_10 = FUN_006326b0;
      local_8 = FUN_00634c20;
      local_d0 = ppVar18;
      local_20 = param_1;
      if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636914 to 00636917 has its CatchHandler @ 00636918 */
        std::__throw_system_error(1);
      }
      iVar9 = pthread_mutex_lock(ppVar18);
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00636950 to 00636953 has its CatchHandler @ 00636918 */
        std::__throw_system_error(iVar9);
      }
      local_c8 = '\x01';
      if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 00635bcc to 00635bcf has its CatchHandler @ 006369a4 */
        std::
        vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
        ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                  ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                    *)((long)ppVar18 + 0x90),(function *)&local_20);
joined_r0x00635cdc:
        if (local_c8 == '\0') goto LAB_00635bd8;
      }
      else {
        iVar9 = *(int *)((long)ppVar18 + 100);
        if (iVar9 != 0) {
          local_154 = iVar9;
          if (local_10 == (code *)0x0) {
                    /* try { // try from 006369a0 to 006369a3 has its CatchHandler @ 006369a4 */
            uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00635bcc with catch @ 006369a4
                       catch() { ... } // from try @ 00635cd4 with catch @ 006369a4
                       catch() { ... } // from try @ 006369a0 with catch @ 006369a4 */
            if (local_c8 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_d0);
            }
            if (local_10 != (code *)0x0) {
              (*local_10)((function *)&local_20,(function *)&local_20,3);
            }
            if (local_30 != (code *)0x0) {
              (*local_30)(&local_40,&local_40,3);
            }
            goto LAB_0063680c;
          }
                    /* try { // try from 00635cd4 to 00635cd7 has its CatchHandler @ 006369a4 */
          (*local_8)((function *)&local_20,&local_154);
          goto joined_r0x00635cdc;
        }
      }
      if (local_d0 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_d0);
      }
LAB_00635bd8:
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      p_Var3 = local_128;
      if (local_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_128 + 8;
        do {
          iVar9 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_128 + 0x10))(local_128);
          p_Var1 = p_Var3 + 0xc;
          do {
            iVar9 = *(int *)p_Var1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar8) {
              *(int *)p_Var1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
          }
        }
      }
      p_Var3 = local_138;
      if (local_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_138 + 8;
        do {
          iVar9 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_138 + 0x10))(local_138);
          p_Var1 = p_Var3 + 0xc;
          do {
            iVar9 = *(int *)p_Var1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar8) {
              *(int *)p_Var1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
          }
        }
      }
      if (local_148 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var3 = local_148 + 8;
        do {
          iVar9 = *(int *)p_Var3;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
          if (bVar8) {
            *(int *)p_Var3 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*(long *)local_148 + 0x10))(local_148);
          p_Var3 = local_148 + 0xc;
          do {
            iVar9 = *(int *)p_Var3;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
            if (bVar8) {
              *(int *)p_Var3 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*(long *)local_148 + 0x18))(local_148);
          }
        }
      }
      return;
    }
    if (*(char *)((long)ppVar18 + 0x62) == '\0') goto LAB_00635a90;
    local_60._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar18 + 0x61));
    if (local_30 != (code *)0x0) {
                    /* try { // try from 00635b18 to 00635b1b has its CatchHandler @ 006369dc */
      (*local_28)(&local_40,&local_60);
      goto LAB_00635b1c;
    }
                    /* try { // try from 006369d8 to 006369db has its CatchHandler @ 006369dc */
    uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00635b18 with catch @ 006369dc
                       catch() { ... } // from try @ 006366b0 with catch @ 006369dc
                       catch() { ... } // from try @ 006369d8 with catch @ 006369dc */
    if (local_d8 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_e0);
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(&local_40,&local_40,3);
    }
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)&local_20,(function *)&local_20,3);
    }
LAB_0063680c:
    if (local_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_128);
    }
  }
  else {
    if (*(char *)((long)ppVar18 + 0x62) == '\0') goto LAB_00635730;
    local_40._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar18 + 0x61));
    if (local_70 != (code *)0x0) {
                    /* try { // try from 006357b8 to 006357bb has its CatchHandler @ 00636988 */
      (*local_68)(&local_80,&local_40);
      goto LAB_006357bc;
    }
                    /* try { // try from 00636984 to 00636987 has its CatchHandler @ 00636988 */
    uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006357b8 with catch @ 00636988
                       catch() { ... } // from try @ 006366a4 with catch @ 00636988
                       catch() { ... } // from try @ 00636984 with catch @ 00636988 */
    if (local_f8 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_100);
    }
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,&local_80,3);
    }
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)&local_20,(function *)&local_20,3);
    }
  }
LAB_00636730:
  if (local_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_138);
  }
LAB_0063673c:
  if (local_148 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_148);
  }
  FUN_005bfc08(param_1 + 0x60);
  QString::~QString((QString *)(param_1 + 0x50));
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18));
  }
  QObject::~QObject(param_1);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar11);
}

