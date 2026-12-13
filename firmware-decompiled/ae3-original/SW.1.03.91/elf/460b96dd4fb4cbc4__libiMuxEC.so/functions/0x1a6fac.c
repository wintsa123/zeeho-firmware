// 功能：功能未能确认；可见对 std::__throw_system_error、imux_log 的调用。
// rea decompile_all
// name: FUN_001a6fac
// address: 0x1a6fac
// body: available
// range: 0x1a6fac-0x1a6faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a740c) */
/* WARNING: Removing unreachable block (ram,0x001a741c) */
/* WARNING: Removing unreachable block (ram,0x001a742c) */
/* WARNING: Removing unreachable block (ram,0x001a7550) */
/* WARNING: Removing unreachable block (ram,0x001a7560) */
/* WARNING: Removing unreachable block (ram,0x001a73dc) */
/* WARNING: Removing unreachable block (ram,0x001a73ec) */
/* WARNING: Removing unreachable block (ram,0x001a73cc) */
/* WARNING: Removing unreachable block (ram,0x001a74a8) */
/* WARNING: Removing unreachable block (ram,0x001a74b8) */
/* WARNING: Removing unreachable block (ram,0x001a732c) */
/* WARNING: Removing unreachable block (ram,0x001a733c) */

undefined8 FUN_001a6fac(long param_1,undefined2 param_2,undefined8 *param_3)

{
  pthread_mutex_t *__mutex;
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  long *plVar10;
  imuxTcp *this;
  _Rb_tree_node_base *p_Var11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  ushort uVar13;
  undefined8 *puVar14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *p_Var16;
  long *plVar17;
  long *plVar18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined8 uStack_20;
  long *plStack_18;
  undefined8 uStack_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x1b8);
  puVar14 = param_3;
  iVar8 = pthread_mutex_lock(__mutex);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  if (0xffef < *(ulong *)(param_1 + 0x210)) {
    imux_log(6,"[%s]line = %d occur error","start_connect",0x151);
    pthread_mutex_unlock(__mutex);
    return 0xffffffff;
  }
  p_Var16 = *(_Rb_tree_node_base **)(param_1 + 0x1f8);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x1f0);
  uVar13 = *(ushort *)(param_1 + 0x1b4);
  if (p_Var16 == (_Rb_tree_node_base *)0x0) goto LAB_001a705c;
LAB_001a7018:
  p_Var11 = p_Var16;
  p_Var15 = p_Var1;
  do {
    while (p_Var9 = p_Var11, puVar14 = (undefined8 *)(ulong)*(ushort *)(p_Var9 + 0x20),
          uVar13 <= *(ushort *)(p_Var9 + 0x20)) {
      p_Var11 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
      p_Var15 = p_Var9;
      if (*(_Rb_tree_node_base **)(p_Var9 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_001a7038;
    }
    p_Var11 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
  } while (*(_Rb_tree_node_base **)(p_Var9 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_001a7038:
  if (p_Var15 == p_Var1) goto LAB_001a705c;
  if (uVar13 < *(ushort *)(p_Var15 + 0x20)) goto LAB_001a705c;
  do {
    uVar13 = uVar13 + 1;
    *(ushort *)(param_1 + 0x1b4) = uVar13;
    if (p_Var16 != (_Rb_tree_node_base *)0x0) goto LAB_001a7018;
LAB_001a705c:
    iVar8 = (int)puVar14;
    bVar7 = uVar13 == 0;
    uVar13 = 0;
  } while (bVar7);
  p_Var19 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x120);
  if (p_Var19 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)std::__throw_bad_weak_ptr();
    goto LAB_001a76d8;
  }
  p_Var12 = p_Var19 + 8;
  iVar3 = *(int *)p_Var12;
  if (iVar3 == 0) goto LAB_001a7720;
  iVar8 = *(int *)p_Var12;
  bVar7 = false;
  if (iVar8 == iVar3) {
    cVar5 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
    if (bVar7) {
      *(int *)p_Var12 = iVar3 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
    bVar7 = cVar5 == '\0';
  }
  while (!bVar7) {
LAB_001a76d8:
    if (iVar8 == 0) {
LAB_001a7720:
      uVar20 = std::__throw_bad_weak_ptr();
      pthread_mutex_unlock(__mutex);
      if (p_Var19 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var19);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar20);
    }
    iVar3 = *(int *)p_Var12;
    bVar7 = false;
    if (iVar3 == iVar8) {
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar7) {
        *(int *)p_Var12 = iVar8 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar7 = cVar5 == '\0';
    }
    iVar8 = iVar3;
  }
  uVar20 = *(undefined8 *)(param_1 + 0x118);
  plVar10 = operator_new(0x1f8);
  plStack_18 = (long *)param_3[1];
  plVar10[1] = 0x100000001;
  uStack_20 = *param_3;
  *plVar10 = (long)&PTR___Sp_counted_ptr_inplace_00346880;
  uVar4 = *(undefined2 *)(param_1 + 0x1b4);
  if (plStack_18 != (long *)0x0) {
    plVar17 = plStack_18 + 1;
    do {
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar7) {
        *(int *)plVar17 = (int)*plVar17 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  uStack_10 = uVar20;
  p_Stack_8 = p_Var19;
  CarbitECSDK::imuxTcp::imuxTcp((imuxTcp *)(plVar10 + 2),uVar4,param_2,&uStack_10,&uStack_20);
  plVar17 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar18 = plStack_18 + 1;
    do {
      lVar6 = *plVar18;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar7) {
        *(int *)plVar18 = (int)lVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
      piVar2 = (int *)((long)plVar17 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  p_Var19 = p_Stack_8;
  if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var12 = p_Stack_8 + 8;
    do {
      iVar8 = *(int *)p_Var12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar7) {
        *(int *)p_Var12 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar8 == 1) {
      (**(code **)(*(long *)p_Stack_8 + 0x10))(p_Stack_8);
      p_Var12 = p_Var19 + 0xc;
      do {
        iVar8 = *(int *)p_Var12;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
        if (bVar7) {
          *(int *)p_Var12 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*(long *)p_Var19 + 0x18))(p_Var19);
      }
    }
  }
  this = (imuxTcp *)(**(code **)(*plVar10 + 0x20))(plVar10,&std::_Sp_make_shared_tag::typeinfo);
  if (*(_Rb_tree_node_base **)(param_1 + 0x1f8) == (_Rb_tree_node_base *)0x0) {
    p_Var16 = p_Var1;
LAB_001a71e8:
    p_Var11 = operator_new(0x38);
    *(undefined2 *)(p_Var11 + 0x20) = *(undefined2 *)(param_1 + 0x1b4);
    *(undefined8 *)(p_Var11 + 0x28) = 0;
    *(undefined8 *)(p_Var11 + 0x30) = 0;
    auVar21 = std::
              _Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
              ::_M_get_insert_hint_unique_pos
                        ((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
                          *)(param_1 + 0x1e8),p_Var16,p_Var11 + 0x20);
    p_Var15 = auVar21._8_8_;
    p_Var16 = auVar21._0_8_;
    if (p_Var15 != (_Rb_tree_node_base *)0x0) {
      bVar7 = p_Var16 != (_Rb_tree_node_base *)0x0 || p_Var15 == p_Var1;
      if (p_Var16 == (_Rb_tree_node_base *)0x0 && p_Var15 != p_Var1) {
        bVar7 = *(ushort *)(p_Var11 + 0x20) < *(ushort *)(p_Var15 + 0x20);
      }
      std::_Rb_tree_insert_and_rebalance(bVar7,p_Var11,p_Var15,p_Var1);
      *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x210) + 1;
      goto LAB_001a7254;
    }
    plVar17 = *(long **)(p_Var11 + 0x30);
    if (plVar17 != (long *)0x0) {
      plVar18 = plVar17 + 1;
      do {
        lVar6 = *plVar18;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar18,0x10);
        if (bVar7) {
          *(int *)plVar18 = (int)lVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        piVar2 = (int *)((long)plVar17 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    operator_delete(p_Var11);
    plVar17 = *(long **)(p_Var16 + 0x30);
    *(imuxTcp **)(p_Var16 + 0x28) = this;
    p_Var11 = p_Var16;
  }
  else {
    p_Var16 = *(_Rb_tree_node_base **)(param_1 + 0x1f8);
    p_Var11 = p_Var1;
    do {
      while (p_Var15 = p_Var16, *(ushort *)(param_1 + 0x1b4) <= *(ushort *)(p_Var15 + 0x20)) {
        p_Var16 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
        p_Var11 = p_Var15;
        if (*(_Rb_tree_node_base **)(p_Var15 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_001a71d0;
      }
      p_Var16 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var15 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_001a71d0:
    p_Var16 = p_Var11;
    if ((p_Var11 == p_Var1) || (*(ushort *)(param_1 + 0x1b4) < *(ushort *)(p_Var11 + 0x20)))
    goto LAB_001a71e8;
LAB_001a7254:
    plVar17 = *(long **)(p_Var11 + 0x30);
    *(imuxTcp **)(p_Var11 + 0x28) = this;
  }
  if (plVar10 != plVar17) {
    plVar17 = plVar10 + 1;
    do {
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar7) {
        *(int *)plVar17 = (int)*plVar17 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    plVar18 = *(long **)(p_Var11 + 0x30);
    plVar17 = plVar18 + 1;
    if (plVar18 != (long *)0x0) {
      do {
        lVar6 = *plVar17;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar7) {
          *(int *)plVar17 = (int)lVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        piVar2 = (int *)((long)plVar18 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar18 + 0x18))(plVar18);
          *(long **)(p_Var11 + 0x30) = plVar10;
          goto LAB_001a72ac;
        }
      }
    }
    *(long **)(p_Var11 + 0x30) = plVar10;
  }
LAB_001a72ac:
  pthread_mutex_unlock(__mutex);
  iVar8 = CarbitECSDK::imuxTcp::connect(this);
  uVar20 = 0;
  if (iVar8 < 0) {
    imux_log(6,"failed to connect client dport=%d",param_2);
    CarbitECSDK::imuxTcp::kill(this);
    uVar20 = 0xffffffff;
  }
  plVar17 = plVar10 + 1;
  do {
    lVar6 = *plVar17;
    cVar5 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
    if (bVar7) {
      *(int *)plVar17 = (int)lVar6 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if ((int)lVar6 == 1) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    piVar2 = (int *)((long)plVar10 + 0xc);
    do {
      iVar8 = *piVar2;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar8 == 1) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  return uVar20;
}

