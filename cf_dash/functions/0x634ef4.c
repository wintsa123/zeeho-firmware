// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00634ef4
// address: 0x634ef4
// body: available
// range: 0x634ef4-0x634ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

void FUN_00634ef4(QObject *param_1,QObject *param_2)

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
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined8 *puStack_150;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_148;
  undefined8 *puStack_140;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_138;
  undefined8 *puStack_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_128;
  pthread_mutex_t *ppStack_120;
  char cStack_118;
  pthread_mutex_t *ppStack_110;
  char cStack_108;
  pthread_mutex_t *ppStack_100;
  char cStack_f8;
  pthread_mutex_t *ppStack_f0;
  char cStack_e8;
  pthread_mutex_t *ppStack_e0;
  char cStack_d8;
  pthread_mutex_t *ppStack_d0;
  char cStack_c8;
  QObject *pQStack_c0;
  long *plStack_b8;
  code *pcStack_b0;
  code *pcStack_a8;
  QObject *pQStack_a0;
  long *plStack_98;
  code *pcStack_90;
  code *pcStack_88;
  QObject *pQStack_80;
  long *plStack_78;
  code *pcStack_70;
  code *pcStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  code *pcStack_50;
  code *pcStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  code *pcStack_30;
  code *pcStack_28;
  QObject *pQStack_20;
  long *plStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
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
  uVar11 = QString::fromAscii_helper(&DAT_006e3d08,9);
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  param_1[0x58] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x60) = &QListData::shared_null;
  mmi::settings::defaultSettingsManager();
  plVar16 = *(long **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x10) = puStack_140;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18) = p_Stack_138;
  puStack_140 = (undefined8 *)0x0;
  p_Stack_138 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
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
      p_Var3 = p_Stack_138;
      if (p_Stack_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = p_Stack_138 + 8;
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
          (**(code **)(*(long *)p_Stack_138 + 0x10))(p_Stack_138);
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
  *(undefined8 **)(param_1 + 0x30) = puStack_130;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38) = p_Stack_128;
  puStack_130 = (undefined8 *)0x0;
  p_Stack_128 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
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
      p_Var3 = p_Stack_128;
      if (p_Stack_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = p_Stack_128 + 8;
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
          (**(code **)(*(long *)p_Stack_128 + 0x10))(p_Stack_128);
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
  FUN_00633508(plVar16 + 2,param_1);
  pQStack_20 = (QObject *)
               (**(code **)(*plVar16 + 0x20))(plVar16,&std::_Sp_make_shared_tag::typeinfo);
  plVar17 = *(long **)(param_1 + 0x28);
  *(QObject **)(param_1 + 0x20) = pQStack_20;
  *(long **)(param_1 + 0x28) = plVar16;
  if (plVar17 == (long *)0x0) {
    plVar17 = *(long **)(param_1 + 0x10);
    pcVar13 = *(code **)(*plVar17 + 0x78);
    plStack_18 = plVar16;
LAB_006350f4:
    plVar16 = plStack_18 + 1;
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
      pQStack_20 = *(QObject **)(param_1 + 0x20);
      plStack_18 = *(long **)(param_1 + 0x28);
      pcVar13 = *(code **)(*plVar17 + 0x78);
    }
    else {
      plVar17 = *(long **)(param_1 + 0x10);
      pQStack_20 = *(QObject **)(param_1 + 0x20);
      plStack_18 = *(long **)(param_1 + 0x28);
      pcVar13 = *(code **)(*plVar17 + 0x78);
    }
    if (plStack_18 != (long *)0x0) goto LAB_006350f4;
  }
  (*pcVar13)(plVar17,(function *)&pQStack_20);
  plVar16 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  mmi::settings::defaultSettingsManager();
  (**(code **)(*(long *)pQStack_20 + 0x38))(&puStack_150,pQStack_20,1000);
  plVar16 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  mmi::utils::defaultFutureHolder();
  pQVar6 = pQStack_20;
  p_Var3 = p_Stack_148;
  puVar5 = puStack_150;
  ppVar2 = (pthread_rwlock_t *)((long)pQStack_20 + 8);
  if (p_Stack_148 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_006368ac;
    iStack_168 = *(int *)pQVar6;
    *(int *)pQVar6 = iStack_168 + 1;
  }
  else {
    p_Var1 = p_Stack_148 + 8;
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
      std::__throw_system_error(0x23);
    }
    iStack_168 = *(int *)pQVar6;
    *(int *)pQVar6 = iStack_168 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)((long)pQVar6 + 0x40),&iStack_168);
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
  iVar9 = iStack_168;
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
  plVar16 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  pcStack_8 = pcStack_a8;
  plVar16 = plStack_b8;
  plStack_18 = (long *)CONCAT44(plStack_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*puStack_150;
  cStack_118 = 0;
  plStack_b8 = plStack_18;
  pcStack_b0 = FUN_00632548;
  pcStack_a8 = FUN_00633890;
  pQStack_20 = pQStack_c0;
  plStack_18 = plVar16;
  pcStack_10 = (code *)0x0;
  ppStack_120 = ppVar18;
  pQStack_c0 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar18);
  pcVar13 = pcStack_b0;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  cStack_118 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar5 = *(undefined8 **)((long)ppVar18 + 0x90);
    if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x98)) {
      FUN_00639d98((long)ppVar18 + 0x88,puVar5,&pQStack_c0);
      goto LAB_00635428;
    }
    pQVar6 = (QObject *)*puVar5;
    uVar11 = puVar5[1];
    puVar5[2] = 0;
    *puVar5 = pQStack_c0;
    puVar5[1] = plStack_b8;
    pcVar15 = (code *)puVar5[3];
    pcStack_b0 = (code *)0x0;
    puVar5[2] = pcVar13;
    lVar14 = *(long *)((long)ppVar18 + 0x90);
    puVar5[3] = pcStack_a8;
    *(long *)((long)ppVar18 + 0x90) = lVar14 + 0x20;
    pQStack_c0 = pQVar6;
    plStack_b8 = (long *)uVar11;
    pcStack_a8 = pcVar15;
LAB_00635360:
    if (ppStack_120 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_120);
    }
  }
  else {
    if (*(char *)((long)ppVar18 + 0x6c) == '\0') goto LAB_00635360;
    uStack_40 = *(QObject **)((long)ppVar18 + 100);
    plStack_38 = (long *)CONCAT71(plStack_38._1_7_,1);
    if (pcStack_b0 == (code *)0x0) {
      uVar11 = std::__throw_bad_function_call();
      if (cStack_118 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_120);
      }
      if (pcStack_b0 != (code *)0x0) {
        (*pcStack_b0)(&pQStack_c0,&pQStack_c0,3);
      }
      if (pcStack_10 != (code *)0x0) {
        (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
      }
      goto LAB_0063673c;
    }
    (*pcStack_a8)(&pQStack_c0,&uStack_40);
LAB_00635428:
    if (cStack_118 != '\0') goto LAB_00635360;
  }
  if (pcStack_b0 != (code *)0x0) {
    (*pcStack_b0)(&pQStack_c0,&pQStack_c0,3);
  }
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
  }
  pcStack_8 = pcStack_88;
  plVar16 = plStack_98;
  plStack_18 = (long *)CONCAT44(plStack_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*puStack_150;
  cStack_108 = 0;
  plStack_98 = plStack_18;
  pcStack_90 = FUN_00632590;
  pcStack_88 = FUN_00633db0;
  pQStack_20 = pQStack_a0;
  plStack_18 = plVar16;
  pcStack_10 = (code *)0x0;
  ppStack_110 = ppVar18;
  pQStack_a0 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar18);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar9);
  }
  cStack_108 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)&ppVar18[4].__data,(function *)&pQStack_a0);
    if (cStack_108 != '\0') goto LAB_00635778;
  }
  else {
    iVar9 = *(int *)((long)ppVar18 + 0x70);
    if (iVar9 != 0) {
      iStack_164 = iVar9;
      if (pcStack_90 == (code *)0x0) {
        uVar11 = std::__throw_bad_function_call();
        if (cStack_108 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_110);
        }
        if (pcStack_90 != (code *)0x0) {
          (*pcStack_90)(&pQStack_a0,&pQStack_a0,3);
        }
        if (pcStack_10 != (code *)0x0) {
          (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
        }
        goto LAB_0063673c;
      }
      (*pcStack_88)(&pQStack_a0,&iStack_164);
      if (cStack_108 == '\0') goto LAB_006354e4;
    }
LAB_00635778:
    if (ppStack_110 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_110);
    }
  }
LAB_006354e4:
  if (pcStack_90 != (code *)0x0) {
    (*pcStack_90)(&pQStack_a0,&pQStack_a0,3);
  }
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
  }
  mmi::settings::defaultSettingsManager();
  (**(code **)(*(long *)pQStack_20 + 0x48))(&puStack_140,pQStack_20,1000);
  plVar16 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  mmi::utils::defaultFutureHolder();
  pQVar6 = pQStack_20;
  p_Var3 = p_Stack_138;
  puVar5 = puStack_140;
  ppVar2 = (pthread_rwlock_t *)(pQStack_20 + 8);
  if (p_Stack_138 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(ppVar2);
    if (iVar9 == 0x23) goto LAB_0063681c;
    iStack_160 = *(int *)pQVar6;
    *(int *)pQVar6 = iStack_160 + 1;
  }
  else {
    p_Var1 = p_Stack_138 + 8;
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
      std::__throw_system_error(0x23);
    }
    iStack_160 = *(int *)pQVar6;
    *(int *)pQVar6 = iStack_160 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar8) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(pQVar6 + 0x40),&iStack_160);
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
  iVar9 = iStack_160;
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
  plVar16 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
  pcStack_8 = pcStack_68;
  plVar16 = plStack_78;
  plStack_18 = (long *)CONCAT44(plStack_18._4_4_,iVar9);
  ppVar18 = (pthread_mutex_t *)*puStack_140;
  cStack_f8 = 0;
  plStack_78 = plStack_18;
  pcStack_70 = FUN_006325d8;
  pcStack_68 = FUN_00634170;
  pQStack_20 = pQStack_80;
  plStack_18 = plVar16;
  pcStack_10 = (code *)0x0;
  ppStack_100 = ppVar18;
  pQStack_80 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar18);
  pcVar13 = pcStack_70;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  cStack_f8 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar5 = *(undefined8 **)((long)ppVar18 + 0x80);
    if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x88)) {
      std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
      ::_M_realloc_insert<std::function<void(bool_const&)>>
                ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                  *)(ppVar18 + 3),puVar5,&pQStack_80);
LAB_006357bc:
      if (cStack_f8 != '\0') goto LAB_00635730;
    }
    else {
      pQVar6 = (QObject *)*puVar5;
      plVar16 = (long *)puVar5[1];
      puVar5[2] = 0;
      *puVar5 = pQStack_80;
      puVar5[1] = plStack_78;
      pcVar15 = (code *)puVar5[3];
      pcStack_70 = (code *)0x0;
      puVar5[2] = pcVar13;
      lVar14 = *(long *)((long)ppVar18 + 0x80);
      puVar5[3] = pcStack_68;
      *(long *)((long)ppVar18 + 0x80) = lVar14 + 0x20;
      pQStack_80 = pQVar6;
      plStack_78 = plVar16;
      pcStack_68 = pcVar15;
LAB_00635730:
      if (ppStack_100 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(ppStack_100);
      }
    }
    if (pcStack_70 != (code *)0x0) {
      (*pcStack_70)(&pQStack_80,&pQStack_80,3);
    }
    if (pcStack_10 != (code *)0x0) {
      (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
    }
    pcStack_8 = pcStack_48;
    plVar16 = plStack_58;
    plStack_18 = (long *)CONCAT44(plStack_18._4_4_,iVar9);
    ppVar18 = (pthread_mutex_t *)*puStack_140;
    cStack_e8 = 0;
    plStack_58 = plStack_18;
    pcStack_50 = FUN_00632620;
    pcStack_48 = FUN_00634550;
    pQStack_20 = uStack_60;
    plStack_18 = plVar16;
    pcStack_10 = (code *)0x0;
    ppStack_f0 = ppVar18;
    uStack_60 = param_1;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(ppVar18);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar9);
    }
    cStack_e8 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar18 + 0x90),(function *)&uStack_60);
      if (cStack_e8 != '\0') goto LAB_00635ad8;
    }
    else {
      iVar9 = *(int *)((long)ppVar18 + 100);
      if (iVar9 != 0) {
        iStack_15c = iVar9;
        if (pcStack_50 == (code *)0x0) {
          uVar11 = std::__throw_bad_function_call();
          if (cStack_e8 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_f0);
          }
          if (pcStack_50 != (code *)0x0) {
            (*pcStack_50)(&uStack_60,&uStack_60,3);
          }
          if (pcStack_10 != (code *)0x0) {
            (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
          }
          goto LAB_00636730;
        }
        (*pcStack_48)(&uStack_60,&iStack_15c);
        if (cStack_e8 == '\0') goto LAB_00635878;
      }
LAB_00635ad8:
      if (ppStack_f0 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(ppStack_f0);
      }
    }
LAB_00635878:
    if (pcStack_50 != (code *)0x0) {
      (*pcStack_50)(&uStack_60,&uStack_60,3);
    }
    if (pcStack_10 != (code *)0x0) {
      (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
    }
    param_1[0x43] = (QObject)0x0;
    (**(code **)(**(long **)(param_1 + 0x30) + 0x28))(&puStack_130,*(long **)(param_1 + 0x30));
    mmi::utils::defaultFutureHolder();
    pQVar6 = pQStack_20;
    p_Var3 = p_Stack_128;
    puVar5 = puStack_130;
    ppVar2 = (pthread_rwlock_t *)(pQStack_20 + 8);
    if (p_Stack_128 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      iVar9 = pthread_rwlock_wrlock(ppVar2);
      if (iVar9 == 0x23) goto LAB_00636880;
      iStack_158 = *(int *)pQVar6;
      *(int *)pQVar6 = iStack_158 + 1;
    }
    else {
      p_Var1 = p_Stack_128 + 8;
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
        std::__throw_system_error(0x23);
      }
      iStack_158 = *(int *)pQVar6;
      *(int *)pQVar6 = iStack_158 + 1;
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    puVar12 = (undefined8 *)
              std::__detail::
              _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                            *)(pQVar6 + 0x40),&iStack_158);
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
    iVar9 = iStack_158;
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
    plVar16 = plStack_18;
    if (plStack_18 != (long *)0x0) {
      plVar17 = plStack_18 + 1;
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
        (**(code **)(*plStack_18 + 0x10))(plStack_18);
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
    pcStack_8 = pcStack_28;
    plVar16 = plStack_38;
    plStack_18 = (long *)CONCAT44(plStack_18._4_4_,iVar9);
    ppVar18 = (pthread_mutex_t *)*puStack_130;
    cStack_d8 = 0;
    plStack_38 = plStack_18;
    pcStack_30 = FUN_00632668;
    pcStack_28 = FUN_00634910;
    pQStack_20 = uStack_40;
    plStack_18 = plVar16;
    pcStack_10 = (code *)0x0;
    ppStack_e0 = ppVar18;
    uStack_40 = param_1;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar10 = pthread_mutex_lock(ppVar18);
    pcVar13 = pcStack_30;
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar10);
    }
    cStack_d8 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
      puVar5 = *(undefined8 **)((long)ppVar18 + 0x80);
      if (puVar5 == *(undefined8 **)((long)ppVar18 + 0x88)) {
        std::
        vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>::
        _M_realloc_insert<std::function<void(bool_const&)>>
                  ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                    *)(ppVar18 + 3),puVar5,&uStack_40);
LAB_00635b1c:
        if (cStack_d8 != '\0') goto LAB_00635a90;
      }
      else {
        puVar5[2] = 0;
        pQVar6 = (QObject *)*puVar5;
        plVar16 = (long *)puVar5[1];
        *puVar5 = uStack_40;
        puVar5[1] = plStack_38;
        pcVar15 = (code *)puVar5[3];
        pcStack_30 = (code *)0x0;
        puVar5[2] = pcVar13;
        lVar14 = *(long *)((long)ppVar18 + 0x80);
        puVar5[3] = pcStack_28;
        *(long *)((long)ppVar18 + 0x80) = lVar14 + 0x20;
        uStack_40 = pQVar6;
        plStack_38 = plVar16;
        pcStack_28 = pcVar15;
LAB_00635a90:
        if (ppStack_e0 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(ppStack_e0);
        }
      }
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(&uStack_40,&uStack_40,3);
      }
      if (pcStack_10 != (code *)0x0) {
        (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
      }
      plStack_38 = (long *)CONCAT44(plStack_38._4_4_,iVar9);
      plVar16 = plStack_38;
      ppVar18 = (pthread_mutex_t *)*puStack_130;
      cStack_c8 = 0;
      uStack_40 = pQStack_20;
      plStack_38 = plStack_18;
      pcStack_30 = (code *)0x0;
      pcStack_28 = pcStack_8;
      plStack_18 = plVar16;
      pcStack_10 = FUN_006326b0;
      pcStack_8 = FUN_00634c20;
      ppStack_d0 = ppVar18;
      pQStack_20 = param_1;
      if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      iVar9 = pthread_mutex_lock(ppVar18);
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar9);
      }
      cStack_c8 = '\x01';
      if (*(char *)((long)ppVar18 + 0x60) == '\0') {
        std::
        vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
        ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                  ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                    *)((long)ppVar18 + 0x90),(function *)&pQStack_20);
joined_r0x00635cdc:
        if (cStack_c8 == '\0') goto LAB_00635bd8;
      }
      else {
        iVar9 = *(int *)((long)ppVar18 + 100);
        if (iVar9 != 0) {
          iStack_154 = iVar9;
          if (pcStack_10 == (code *)0x0) {
            uVar11 = std::__throw_bad_function_call();
            if (cStack_c8 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_d0);
            }
            if (pcStack_10 != (code *)0x0) {
              (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
            }
            if (pcStack_30 != (code *)0x0) {
              (*pcStack_30)(&uStack_40,&uStack_40,3);
            }
            goto LAB_0063680c;
          }
          (*pcStack_8)((function *)&pQStack_20,&iStack_154);
          goto joined_r0x00635cdc;
        }
      }
      if (ppStack_d0 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(ppStack_d0);
      }
LAB_00635bd8:
      if (pcStack_10 != (code *)0x0) {
        (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
      }
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(&uStack_40,&uStack_40,3);
      }
      p_Var3 = p_Stack_128;
      if (p_Stack_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = p_Stack_128 + 8;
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
          (**(code **)(*(long *)p_Stack_128 + 0x10))(p_Stack_128);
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
      p_Var3 = p_Stack_138;
      if (p_Stack_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = p_Stack_138 + 8;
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
          (**(code **)(*(long *)p_Stack_138 + 0x10))(p_Stack_138);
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
      if (p_Stack_148 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var3 = p_Stack_148 + 8;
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
          (**(code **)(*(long *)p_Stack_148 + 0x10))(p_Stack_148);
          p_Var3 = p_Stack_148 + 0xc;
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
            (**(code **)(*(long *)p_Stack_148 + 0x18))(p_Stack_148);
          }
        }
      }
      return;
    }
    if (*(char *)((long)ppVar18 + 0x62) == '\0') goto LAB_00635a90;
    uStack_60._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar18 + 0x61));
    if (pcStack_30 != (code *)0x0) {
      (*pcStack_28)(&uStack_40,&uStack_60);
      goto LAB_00635b1c;
    }
    uVar11 = std::__throw_bad_function_call();
    if (cStack_d8 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_e0);
    }
    if (pcStack_30 != (code *)0x0) {
      (*pcStack_30)(&uStack_40,&uStack_40,3);
    }
    if (pcStack_10 != (code *)0x0) {
      (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
    }
LAB_0063680c:
    if (p_Stack_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_128);
    }
  }
  else {
    if (*(char *)((long)ppVar18 + 0x62) == '\0') goto LAB_00635730;
    uStack_40._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar18 + 0x61));
    if (pcStack_70 != (code *)0x0) {
      (*pcStack_68)(&pQStack_80,&uStack_40);
      goto LAB_006357bc;
    }
    uVar11 = std::__throw_bad_function_call();
    if (cStack_f8 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_100);
    }
    if (pcStack_70 != (code *)0x0) {
      (*pcStack_70)(&pQStack_80,&pQStack_80,3);
    }
    if (pcStack_10 != (code *)0x0) {
      (*pcStack_10)((function *)&pQStack_20,(function *)&pQStack_20,3);
    }
  }
LAB_00636730:
  if (p_Stack_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_138);
  }
LAB_0063673c:
  if (p_Stack_148 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_148);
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

