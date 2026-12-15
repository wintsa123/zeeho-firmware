// 功能：功能未能确认；可见对 CarbitECSDK::ECHandler::stop、_M_erase 的调用。
// rea decompile_all
// name: FUN_00302c54
// address: 0x302c54
// body: available
// range: 0x302c54-0x302c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0030305c) */
/* WARNING: Removing unreachable block (ram,0x0030306c) */
/* WARNING: Removing unreachable block (ram,0x00302df4) */
/* WARNING: Removing unreachable block (ram,0x00302e04) */
/* WARNING: Removing unreachable block (ram,0x00302d38) */
/* WARNING: Removing unreachable block (ram,0x00302d48) */
/* WARNING: Removing unreachable block (ram,0x00302e90) */
/* WARNING: Removing unreachable block (ram,0x00302ea0) */
/* WARNING: Removing unreachable block (ram,0x00302f90) */

void FUN_00302c54(ECHandler *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar15;
  undefined8 *puVar14;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  
  *(undefined ***)param_1 = &PTR_loopEvent_004ae640;
  CarbitECSDK::ECHandler::stop(param_1);
  std::
  _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
  ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
              *)(param_1 + 0x170),*(_Rb_tree_node **)(param_1 + 0x180));
  if (*(code **)(param_1 + 0x128) != (code *)0x0) {
    (**(code **)(param_1 + 0x128))(param_1 + 0x118,param_1 + 0x118,3);
  }
  if (*(code **)(param_1 + 0x108) != (code *)0x0) {
    (**(code **)(param_1 + 0x108))(param_1 + 0xf8,param_1 + 0xf8,3);
  }
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 200));
  lVar6 = *(long *)(param_1 + 0x68);
  plVar13 = *(long **)(param_1 + 0x70);
  plVar19 = *(long **)(param_1 + 0x90);
  lVar17 = *(long *)(param_1 + 0x58);
  lVar7 = *(long *)(param_1 + 0x78);
  lVar18 = *(long *)(param_1 + 0x80);
  plVar3 = plVar13;
joined_r0x00302ce8:
  plVar3 = plVar3 + 1;
  if (plVar3 < plVar19) {
    lVar12 = *plVar3;
    lVar1 = lVar12 + 0x200;
    do {
      while (plVar16 = *(long **)(lVar12 + 8), plVar16 == (long *)0x0) {
LAB_00302d20:
        lVar12 = lVar12 + 0x10;
        if (lVar1 == lVar12) goto joined_r0x00302ce8;
      }
      plVar2 = plVar16 + 1;
      do {
        lVar10 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar10 != 1) goto LAB_00302d20;
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar5 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar5 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar5 != 1) goto LAB_00302d20;
      lVar12 = lVar12 + 0x10;
      (**(code **)(*plVar16 + 0x18))(plVar16);
    } while (lVar1 != lVar12);
    goto joined_r0x00302ce8;
  }
  if (plVar13 != plVar19) {
joined_r0x00302db4:
    if (lVar17 != lVar6) {
      do {
        plVar13 = *(long **)(lVar17 + 8);
        if (plVar13 != (long *)0x0) {
          plVar3 = plVar13 + 1;
          do {
            lVar1 = *plVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar9) {
              *(int *)plVar3 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar4 = (int *)((long)plVar13 + 0xc);
            do {
              iVar5 = *piVar4;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar9) {
                *piVar4 = iVar5 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar5 == 1) goto code_r0x00302e28;
          }
        }
        lVar17 = lVar17 + 0x10;
        if (lVar6 == lVar17) break;
      } while( true );
    }
    goto joined_r0x00302e4c;
  }
  for (; lVar17 != lVar7; lVar17 = lVar17 + 0x10) {
    plVar13 = *(long **)(lVar17 + 8);
    if (plVar13 != (long *)0x0) {
      plVar3 = plVar13 + 1;
      do {
        lVar18 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar18 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar18 == 1) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        piVar4 = (int *)((long)plVar13 + 0xc);
        do {
          iVar5 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar5 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar5 == 1) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
    }
  }
LAB_00302ee0:
  pvVar11 = *(void **)(param_1 + 0x48);
  if (pvVar11 != (void *)0x0) {
    lVar17 = *(long *)(param_1 + 0x90);
    puVar14 = *(undefined8 **)(param_1 + 0x70);
    if (*(undefined8 **)(param_1 + 0x70) < (undefined8 *)(lVar17 + 8U)) {
      do {
        puVar15 = puVar14 + 1;
        operator_delete((void *)*puVar14);
        puVar14 = puVar15;
      } while (puVar15 < (undefined8 *)(lVar17 + 8U));
      pvVar11 = *(void **)(param_1 + 0x48);
    }
    operator_delete(pvVar11);
  }
  CarbitECSDK::ECLoop::~ECLoop((ECLoop *)param_1);
  plVar13 = *(long **)(param_1 + 0x40);
  if (plVar13 != (long *)0x0) {
    piVar4 = (int *)((long)plVar13 + 0xc);
    do {
      iVar5 = *piVar4;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar9) {
        *piVar4 = iVar5 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar5 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00302fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar13 + 0x18))();
      return;
    }
  }
  return;
code_r0x00302e28:
  lVar17 = lVar17 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x00302db4;
joined_r0x00302e4c:
  if (lVar7 != lVar18) {
    do {
      plVar13 = *(long **)(lVar18 + 8);
      if (plVar13 != (long *)0x0) {
        plVar3 = plVar13 + 1;
        do {
          lVar17 = *plVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar9) {
            *(int *)plVar3 = (int)lVar17 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar4 = (int *)((long)plVar13 + 0xc);
          do {
            iVar5 = *piVar4;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar9) {
              *piVar4 = iVar5 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar5 == 1) goto code_r0x00302ec4;
        }
      }
      lVar18 = lVar18 + 0x10;
      if (lVar7 == lVar18) break;
    } while( true );
  }
  goto LAB_00302ee0;
code_r0x00302ec4:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x00302e4c;
}

