// 功能：功能未能确认；可见对 std::__throw_system_error、_M_initialize_map 的调用。
// rea decompile_all
// name: FUN_0013addc
// address: 0x13addc
// body: available
// range: 0x13addc-0x13addf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013b0a4) */
/* WARNING: Removing unreachable block (ram,0x0013b0b4) */
/* WARNING: Removing unreachable block (ram,0x0013af48) */
/* WARNING: Removing unreachable block (ram,0x0013af58) */
/* WARNING: Removing unreachable block (ram,0x0013b008) */
/* WARNING: Removing unreachable block (ram,0x0013b018) */
/* WARNING: Removing unreachable block (ram,0x0013b2c0) */
/* WARNING: Removing unreachable block (ram,0x0013b2d0) */

undefined8 FUN_0013addc(long param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  bool bVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long *plStack_50;
  undefined8 uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  long lStack_30;
  long *plStack_28;
  long lStack_20;
  long lStack_18;
  undefined8 uStack_10;
  long *plStack_8;
  
  if (*(long *)(param_1 + 8) == 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x10);
    iVar13 = pthread_mutex_lock(__mutex);
    if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar13);
    }
    plStack_50 = (long *)0x0;
    uStack_48 = 0;
    lStack_40 = 0;
    uStack_38 = 0;
    *(undefined1 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xc9) = 0;
    lStack_30 = 0;
    plStack_28 = (long *)0x0;
    lStack_20 = 0;
    lStack_18 = 0;
    uStack_10 = 0;
    plStack_8 = (long *)0x0;
    std::_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::
    _M_initialize_map((_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>
                       *)&plStack_50,0);
    lVar16 = *(long *)(param_1 + 0x80);
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    lVar4 = *(long *)(param_1 + 0x90);
    plVar17 = *(long **)(param_1 + 0x98);
    lVar5 = *(long *)(param_1 + 0xa0);
    lVar19 = *(long *)(param_1 + 0xa8);
    uVar15 = *(undefined8 *)(param_1 + 0xb0);
    plVar18 = *(long **)(param_1 + 0xb8);
    *(long *)(param_1 + 0x80) = lStack_40;
    *(undefined8 *)(param_1 + 0x88) = uStack_38;
    *(long *)(param_1 + 0xa0) = lStack_20;
    *(long *)(param_1 + 0x90) = lStack_30;
    *(long **)(param_1 + 0x98) = plStack_28;
    *(long *)(param_1 + 0xa8) = lStack_18;
    *(undefined8 *)(param_1 + 0xb0) = uStack_10;
    *(long **)(param_1 + 0xb8) = plStack_8;
    pvVar6 = *(void **)(param_1 + 0x70);
    uVar8 = *(undefined8 *)(param_1 + 0x78);
    *(long **)(param_1 + 0x70) = plStack_50;
    *(undefined8 *)(param_1 + 0x78) = uStack_48;
    lStack_40 = lVar16;
    uStack_38 = uVar7;
    lStack_30 = lVar4;
    plStack_28 = plVar17;
    lStack_20 = lVar5;
    lStack_18 = lVar19;
    uStack_10 = uVar15;
    plStack_8 = plVar18;
    plStack_50 = pvVar6;
    uStack_48 = uVar8;
    plVar11 = plVar17;
joined_r0x0013aef4:
    plVar11 = plVar11 + 1;
    if (plVar11 < plVar18) {
      lVar21 = *plVar11;
      lVar1 = lVar21 + 0x200;
      do {
        while (plVar20 = *(long **)(lVar21 + 8), plVar20 == (long *)0x0) {
LAB_0013af30:
          lVar21 = lVar21 + 0x10;
          if (lVar1 == lVar21) goto joined_r0x0013aef4;
        }
        plVar2 = plVar20 + 1;
        do {
          lVar12 = *plVar2;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar10) {
            *(int *)plVar2 = (int)lVar12 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar12 != 1) goto LAB_0013af30;
        (**(code **)(*plVar20 + 0x10))(plVar20);
        piVar3 = (int *)((long)plVar20 + 0xc);
        do {
          iVar13 = *piVar3;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar10) {
            *piVar3 = iVar13 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar13 != 1) goto LAB_0013af30;
        lVar21 = lVar21 + 0x10;
        (**(code **)(*plVar20 + 0x18))(plVar20);
      } while (lVar1 != lVar21);
      goto joined_r0x0013aef4;
    }
    if (plVar17 != plVar18) {
joined_r0x0013afc8:
      if (lVar16 != lVar4) {
        do {
          plVar17 = *(long **)(lVar16 + 8);
          if (plVar17 != (long *)0x0) {
            plVar18 = plVar17 + 1;
            do {
              lVar1 = *plVar18;
              cVar9 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(plVar18,0x10);
              if (bVar10) {
                *(int *)plVar18 = (int)lVar1 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            if ((int)lVar1 == 1) {
              (**(code **)(*plVar17 + 0x10))(plVar17);
              piVar3 = (int *)((long)plVar17 + 0xc);
              do {
                iVar13 = *piVar3;
                cVar9 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar10) {
                  *piVar3 = iVar13 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if (iVar13 == 1) goto code_r0x0013b03c;
            }
          }
          lVar16 = lVar16 + 0x10;
          if (lVar4 == lVar16) break;
        } while( true );
      }
      goto joined_r0x0013b060;
    }
    for (; lVar16 != lVar5; lVar16 = lVar16 + 0x10) {
      plVar17 = *(long **)(lVar16 + 8);
      if (plVar17 != (long *)0x0) {
        plVar18 = plVar17 + 1;
        do {
          lVar19 = *plVar18;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar10) {
            *(int *)plVar18 = (int)lVar19 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar19 == 1) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          piVar3 = (int *)((long)plVar17 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
    }
LAB_0013b0f4:
    if (plStack_50 != (void *)0x0) {
      plVar17 = plStack_8 + 1;
      for (plVar18 = plStack_28; plVar18 < plVar17; plVar18 = plVar18 + 1) {
        operator_delete((void *)*plVar18);
      }
      operator_delete(plStack_50);
    }
    *(long *)(param_1 + 0xc0) = (long)param_2;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all();
    puVar14 = operator_new(8);
    *puVar14 = 0;
    plStack_50 = operator_new(0x20);
    plStack_50[2] = 0x30;
    plStack_50[3] = 1;
    *plStack_50 = (long)&PTR___State_impl_001cd038;
    plStack_50[1] = param_1;
    std::thread::_M_start_thread
              (puVar14,(_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>
                        *)&plStack_50,pthread_create);
    if (plStack_50 != (long *)0x0) {
      (**(code **)(*plStack_50 + 8))();
    }
    *(undefined8 **)(param_1 + 8) = puVar14;
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:startThread end");
    uVar15 = 0;
  }
  else {
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:startThread Thread is exist");
    uVar15 = 0xffffffff;
  }
  return uVar15;
code_r0x0013b03c:
  lVar16 = lVar16 + 0x10;
  (**(code **)(*plVar17 + 0x18))(plVar17);
  goto joined_r0x0013afc8;
joined_r0x0013b060:
  if (lVar5 != lVar19) {
    do {
      plVar17 = *(long **)(lVar19 + 8);
      if (plVar17 != (long *)0x0) {
        plVar18 = plVar17 + 1;
        do {
          lVar16 = *plVar18;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar10) {
            *(int *)plVar18 = (int)lVar16 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar16 == 1) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          piVar3 = (int *)((long)plVar17 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) goto code_r0x0013b0d8;
        }
      }
      lVar19 = lVar19 + 0x10;
      if (lVar5 == lVar19) break;
    } while( true );
  }
  goto LAB_0013b0f4;
code_r0x0013b0d8:
  lVar19 = lVar19 + 0x10;
  (**(code **)(*plVar17 + 0x18))(plVar17);
  goto joined_r0x0013b060;
}

