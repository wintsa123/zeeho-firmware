// 功能：功能未能确认；可见对 QTimer::stop、_M_release 的调用。
// rea decompile_all
// name: FUN_00629f6c
// address: 0x629f6c
// body: available
// range: 0x629f6c-0x629f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062abc4) */
/* WARNING: Removing unreachable block (ram,0x0062abd4) */
/* WARNING: Removing unreachable block (ram,0x0062ace4) */
/* WARNING: Removing unreachable block (ram,0x0062acf4) */
/* WARNING: Removing unreachable block (ram,0x0062ac84) */
/* WARNING: Removing unreachable block (ram,0x0062ac94) */
/* WARNING: Removing unreachable block (ram,0x0062ae64) */
/* WARNING: Removing unreachable block (ram,0x0062ae74) */
/* WARNING: Removing unreachable block (ram,0x0062ae04) */
/* WARNING: Removing unreachable block (ram,0x0062ae14) */
/* WARNING: Removing unreachable block (ram,0x0062ada4) */
/* WARNING: Removing unreachable block (ram,0x0062adb4) */
/* WARNING: Removing unreachable block (ram,0x0062ad44) */
/* WARNING: Removing unreachable block (ram,0x0062ad54) */
/* WARNING: Removing unreachable block (ram,0x0062abf4) */
/* WARNING: Removing unreachable block (ram,0x0062ac04) */
/* WARNING: Removing unreachable block (ram,0x0062ab64) */
/* WARNING: Removing unreachable block (ram,0x0062ab74) */
/* WARNING: Removing unreachable block (ram,0x0062a984) */
/* WARNING: Removing unreachable block (ram,0x0062a9a0) */
/* WARNING: Removing unreachable block (ram,0x0062a9b0) */
/* WARNING: Removing unreachable block (ram,0x0062a9d0) */
/* WARNING: Removing unreachable block (ram,0x0062a9ec) */
/* WARNING: Removing unreachable block (ram,0x0062a9fc) */
/* WARNING: Removing unreachable block (ram,0x0062aa1c) */
/* WARNING: Removing unreachable block (ram,0x0062aa38) */
/* WARNING: Removing unreachable block (ram,0x0062aa48) */
/* WARNING: Removing unreachable block (ram,0x0062a01c) */
/* WARNING: Removing unreachable block (ram,0x0062a038) */
/* WARNING: Removing unreachable block (ram,0x0062b400) */
/* WARNING: Removing unreachable block (ram,0x00629fd4) */
/* WARNING: Removing unreachable block (ram,0x0062a938) */
/* WARNING: Removing unreachable block (ram,0x0062a954) */
/* WARNING: Removing unreachable block (ram,0x0062a964) */
/* WARNING: Removing unreachable block (ram,0x0062ac24) */
/* WARNING: Removing unreachable block (ram,0x0062ac34) */
/* WARNING: Removing unreachable block (ram,0x0062ad14) */
/* WARNING: Removing unreachable block (ram,0x0062ad24) */
/* WARNING: Removing unreachable block (ram,0x0062ad74) */
/* WARNING: Removing unreachable block (ram,0x0062ad84) */
/* WARNING: Removing unreachable block (ram,0x0062add4) */
/* WARNING: Removing unreachable block (ram,0x0062ade4) */
/* WARNING: Removing unreachable block (ram,0x0062ae34) */
/* WARNING: Removing unreachable block (ram,0x0062ae44) */
/* WARNING: Removing unreachable block (ram,0x0062ac54) */
/* WARNING: Removing unreachable block (ram,0x0062ac64) */
/* WARNING: Removing unreachable block (ram,0x0062acb4) */
/* WARNING: Removing unreachable block (ram,0x0062acc4) */
/* WARNING: Removing unreachable block (ram,0x0062ab94) */
/* WARNING: Removing unreachable block (ram,0x0062aba4) */
/* WARNING: Removing unreachable block (ram,0x0062aaf8) */
/* WARNING: Removing unreachable block (ram,0x0062ab08) */

void FUN_00629f6c(QObject *param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  QArrayData *pQVar7;
  int iVar8;
  code *pcVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var10;
  void *pvVar11;
  void *pvVar12;
  long lStack_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_8;
  
  *(undefined ***)param_1 = &PTR_LAB_01008138;
  FUN_00629938();
  if (*(long *)(param_1 + 0x140) != 0) {
    QTimer::stop();
  }
  lStack_10 = *(long *)(param_1 + 0x28);
  if (lStack_10 != 0) {
    p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
    plVar6 = *(long **)(param_1 + 0x38);
    pcVar9 = *(code **)(*plVar6 + 8);
    *(undefined8 *)(lStack_10 + 8) = 0;
    if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      (*pcVar9)(plVar6,&lStack_10);
    }
    else {
      p_Var10 = p_Stack_8 + 8;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var10,0x10);
        if (bVar4) {
          *(int *)p_Var10 = *(int *)p_Var10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      (*pcVar9)(plVar6,&lStack_10);
    }
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
    }
  }
  plVar6 = *(long **)(param_1 + 0x68);
  lStack_10 = *(long *)(param_1 + 0x78);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x80);
  pcVar9 = *(code **)(*plVar6 + 0x30);
  if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*pcVar9)(plVar6,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      plVar6 = (long *)((long)p_Stack_8 + 8);
      p_Var10 = p_Stack_8;
      goto LAB_0062a7c0;
    }
  }
  else {
    plVar1 = (long *)((long)p_Stack_8 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar9)(plVar6,&lStack_10);
    plVar6 = (long *)((long)p_Stack_8 + 8);
    p_Var10 = p_Stack_8;
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0062a7c0:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
        piVar2 = (int *)((long)p_Var10 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)p_Var10 + 0x18))(p_Var10);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x88);
  lStack_10 = *(long *)(param_1 + 0x98);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xa0);
  pcVar9 = *(code **)(*plVar6 + 0x28);
  if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*pcVar9)(plVar6,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      plVar6 = (long *)((long)p_Stack_8 + 8);
      p_Var10 = p_Stack_8;
      goto LAB_0062a094;
    }
  }
  else {
    plVar1 = (long *)((long)p_Stack_8 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar9)(plVar6,&lStack_10);
    plVar6 = (long *)((long)p_Stack_8 + 8);
    p_Var10 = p_Stack_8;
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0062a094:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
        piVar2 = (int *)((long)p_Var10 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)p_Var10 + 0x18))(p_Var10);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 200);
  lStack_10 = *(long *)(param_1 + 0xd8);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe0);
  pcVar9 = *(code **)(*plVar6 + 8);
  if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*pcVar9)(plVar6,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      plVar6 = (long *)((long)p_Stack_8 + 8);
      p_Var10 = p_Stack_8;
      goto LAB_0062a0f8;
    }
  }
  else {
    plVar1 = (long *)((long)p_Stack_8 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar9)(plVar6,&lStack_10);
    plVar6 = (long *)((long)p_Stack_8 + 8);
    p_Var10 = p_Stack_8;
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0062a0f8:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
        piVar2 = (int *)((long)p_Var10 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)p_Var10 + 0x18))(p_Var10);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x48);
  lStack_10 = *(long *)(param_1 + 0x58);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x60);
  pcVar9 = *(code **)(*plVar6 + 0x40);
  if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*pcVar9)(plVar6,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      plVar6 = (long *)((long)p_Stack_8 + 8);
      p_Var10 = p_Stack_8;
      goto LAB_0062a15c;
    }
  }
  else {
    plVar1 = (long *)((long)p_Stack_8 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar9)(plVar6,&lStack_10);
    plVar6 = (long *)((long)p_Stack_8 + 8);
    p_Var10 = p_Stack_8;
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0062a15c:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
        piVar2 = (int *)((long)p_Var10 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)p_Var10 + 0x18))(p_Var10);
        }
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xe8);
  lStack_10 = *(long *)(param_1 + 0xf8);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x100);
  pcVar9 = *(code **)(*plVar6 + 0x30);
  if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*pcVar9)(plVar6,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      plVar6 = (long *)((long)p_Stack_8 + 8);
      p_Var10 = p_Stack_8;
      goto LAB_0062a1c0;
    }
  }
  else {
    plVar1 = (long *)((long)p_Stack_8 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar9)(plVar6,&lStack_10);
    plVar6 = (long *)((long)p_Stack_8 + 8);
    p_Var10 = p_Stack_8;
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0062a1c0:
      do {
        lVar5 = *plVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
        piVar2 = (int *)((long)p_Var10 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*(long *)p_Var10 + 0x18))(p_Var10);
        }
      }
    }
  }
  FUN_0062f428(param_1 + 0x2e0);
  plVar6 = *(long **)(param_1 + 0x2d0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x2c0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  FUN_0062f4c0(param_1 + 0x278);
  pvVar11 = *(void **)(param_1 + 0x240);
  pvVar12 = *(void **)(param_1 + 0x248);
  if (pvVar11 != pvVar12) {
    do {
      if (*(void **)((long)pvVar11 + 0x40) != (void *)((long)pvVar11 + 0x50)) {
        operator_delete(*(void **)((long)pvVar11 + 0x40));
      }
      if (*(void **)((long)pvVar11 + 0x20) != (void *)((long)pvVar11 + 0x30)) {
        operator_delete(*(void **)((long)pvVar11 + 0x20));
      }
      pvVar11 = (void *)((long)pvVar11 + 0x68);
    } while (pvVar12 != pvVar11);
    pvVar12 = *(void **)(param_1 + 0x240);
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pQVar7 = *(QArrayData **)(param_1 + 0x1a0);
  if (*(int *)pQVar7 == 0) {
LAB_0062a820:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x198);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a2d0;
LAB_0062a838:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 400);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a850;
LAB_0062a2f8:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 400);
        goto LAB_0062a850;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x188);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a320;
LAB_0062a868:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x180);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a880;
LAB_0062a348:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x180);
        goto LAB_0062a880;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x178);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a370;
LAB_0062a898:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x170);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a8b0;
LAB_0062a398:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x170);
        goto LAB_0062a8b0;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x168);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a3c0;
LAB_0062a8c8:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x160);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a8e0;
LAB_0062a3e8:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x160);
        goto LAB_0062a8e0;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x138);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a410;
LAB_0062a8f8:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x128);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a910;
LAB_0062a438:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x128);
        goto LAB_0062a910;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x120);
    iVar8 = *(int *)pQVar7;
  }
  else {
    if (*(int *)pQVar7 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x1a0);
        goto LAB_0062a820;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x198);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a838;
LAB_0062a2d0:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x198);
        goto LAB_0062a838;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 400);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a2f8;
LAB_0062a850:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x188);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a868;
LAB_0062a320:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x188);
        goto LAB_0062a868;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x180);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a348;
LAB_0062a880:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x178);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a898;
LAB_0062a370:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x178);
        goto LAB_0062a898;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x170);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a398;
LAB_0062a8b0:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x168);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a8c8;
LAB_0062a3c0:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x168);
        goto LAB_0062a8c8;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x160);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a3e8;
LAB_0062a8e0:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x138);
    iVar8 = *(int *)pQVar7;
    if (iVar8 == 0) goto LAB_0062a8f8;
LAB_0062a410:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) {
        pQVar7 = *(QArrayData **)(param_1 + 0x138);
        goto LAB_0062a8f8;
      }
    }
    pQVar7 = *(QArrayData **)(param_1 + 0x128);
    iVar8 = *(int *)pQVar7;
    if (iVar8 != 0) goto LAB_0062a438;
LAB_0062a910:
    QArrayData::deallocate(pQVar7,2,8);
    pQVar7 = *(QArrayData **)(param_1 + 0x120);
    iVar8 = *(int *)pQVar7;
  }
  if (iVar8 != 0) {
    if (iVar8 == -1) goto LAB_0062a47c;
    do {
      iVar8 = *(int *)pQVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
      if (bVar4) {
        *(int *)pQVar7 = iVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar8 + -1 != 0) goto LAB_0062a47c;
    pQVar7 = *(QArrayData **)(param_1 + 0x120);
  }
  QArrayData::deallocate(pQVar7,2,8);
LAB_0062a47c:
  plVar6 = *(long **)(param_1 + 0x110);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x100);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xf0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xe0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xd0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xc0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xb0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0xa0);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x90);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x80);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x70);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x60);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x50);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x40);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x30);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x20);
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  QObject::~QObject(param_1);
  return;
}

