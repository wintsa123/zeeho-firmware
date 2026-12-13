// 功能：调用 DebugMessageController::debugChanged 处理状态变化。
// rea decompile_all
// name: FUN_005fd158
// address: 0x5fd158
// body: available
// range: 0x5fd158-0x5fd9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005fd6d0) */
/* WARNING: Removing unreachable block (ram,0x005fd6c0) */
/* WARNING: Removing unreachable block (ram,0x005fd214) */
/* WARNING: Removing unreachable block (ram,0x005fd1ac) */
/* WARNING: Removing unreachable block (ram,0x005fd7fc) */
/* WARNING: Removing unreachable block (ram,0x005fd80c) */
/* WARNING: Removing unreachable block (ram,0x005fd874) */
/* WARNING: Removing unreachable block (ram,0x005fd884) */
/* WARNING: Removing unreachable block (ram,0x005fd8a4) */
/* WARNING: Removing unreachable block (ram,0x005fd8b4) */
/* WARNING: Removing unreachable block (ram,0x005fd8e8) */
/* WARNING: Removing unreachable block (ram,0x005fd8f8) */
/* WARNING: Removing unreachable block (ram,0x005fd7b8) */
/* WARNING: Removing unreachable block (ram,0x005fd7c8) */
/* WARNING: Removing unreachable block (ram,0x005fd82c) */
/* WARNING: Removing unreachable block (ram,0x005fd83c) */
/* WARNING: Removing unreachable block (ram,0x005fd408) */
/* WARNING: Removing unreachable block (ram,0x005fd418) */
/* WARNING: Removing unreachable block (ram,0x005fd6e0) */
/* WARNING: Removing unreachable block (ram,0x005fd6f0) */
/* WARNING: Removing unreachable block (ram,0x005fd3bc) */
/* WARNING: Removing unreachable block (ram,0x005fd3cc) */

void FUN_005fd158(DebugMessageController *param_1)

{
  long *plVar1;
  int *piVar2;
  DebugMessageController DVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  code *pcVar12;
  long *local_10;
  long *local_8;
  
  DVar3 = param_1[0x10];
  plVar8 = *(long **)(param_1 + 0x18);
  param_1[0x10] = (DebugMessageController)((byte)DVar3 ^ 1);
  if ((DebugMessageController)((byte)DVar3 ^ 1) == (DebugMessageController)0x0) {
    if ((plVar8 == (long *)0x0) || (plVar11 = *(long **)(param_1 + 0x28), plVar11 == (long *)0x0))
    goto LAB_005fd25c;
    local_8 = *(long **)(param_1 + 0x30);
    pcVar12 = *(code **)(*plVar8 + 8);
    if (local_8 != (long *)0x0) {
      plVar9 = local_8 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar5) {
          *(int *)plVar9 = (int)*plVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_10 = plVar11;
                    /* try { // try from 005fd2bc to 005fd2bf has its CatchHandler @ 005fd9e0 */
    (*pcVar12)(plVar8,&local_10);
    plVar8 = local_8;
    if (local_8 != (long *)0x0) {
      plVar11 = local_8 + 1;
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
        (**(code **)(*local_8 + 0x10))(local_8);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    plVar8 = *(long **)(param_1 + 0x38);
    local_10 = *(long **)(param_1 + 0x48);
    local_8 = *(long **)(param_1 + 0x50);
    pcVar12 = *(code **)(*plVar8 + 0x80);
    if (local_8 != (long *)0x0) {
      plVar11 = local_8 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
                    /* try { // try from 005fd330 to 005fd333 has its CatchHandler @ 005fd9d8 */
    (*pcVar12)(plVar8,&local_10);
    plVar8 = local_8;
    if (local_8 == (long *)0x0) goto LAB_005fd25c;
    plVar11 = local_8 + 1;
    do {
      lVar6 = *plVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar5) {
        *(int *)plVar11 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 != 1) goto LAB_005fd25c;
    (**(code **)(*local_8 + 0x10))(local_8);
    piVar2 = (int *)((long)plVar8 + 0xc);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    if (plVar8 == (long *)0x0) {
      mmi::four_g::defaultFourGManager();
      plVar8 = *(long **)(param_1 + 0x20);
      *(long **)(param_1 + 0x18) = local_10;
      *(long **)(param_1 + 0x20) = local_8;
      local_10 = (long *)0x0;
      local_8 = (long *)0x0;
      if (plVar8 != (long *)0x0) {
        plVar11 = plVar8 + 1;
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
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar2 = (int *)((long)plVar8 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
          plVar8 = local_8;
          if (local_8 != (long *)0x0) {
            plVar11 = local_8 + 1;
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
              (**(code **)(*local_8 + 0x10))(local_8);
              piVar2 = (int *)((long)plVar8 + 0xc);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
          }
        }
      }
      puVar10 = operator_new(0x20);
      puVar10[1] = 0x100000001;
      plVar8 = *(long **)(param_1 + 0x30);
      *puVar10 = &PTR_LAB_01004700;
      puVar10[2] = &PTR_LAB_010046b8;
      puVar10[3] = param_1;
      *(undefined8 **)(param_1 + 0x28) = puVar10 + 2;
      *(undefined8 **)(param_1 + 0x30) = puVar10;
      if (plVar8 != (long *)0x0) {
        plVar11 = plVar8 + 1;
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
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar2 = (int *)((long)plVar8 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
      mmi::settings::defaultSettingsManager();
      plVar8 = *(long **)(param_1 + 0x40);
      *(long **)(param_1 + 0x38) = local_10;
      *(long **)(param_1 + 0x40) = local_8;
      local_10 = (long *)0x0;
      local_8 = (long *)0x0;
      if (plVar8 != (long *)0x0) {
        plVar11 = plVar8 + 1;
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
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar2 = (int *)((long)plVar8 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
          plVar8 = local_8;
          if (local_8 != (long *)0x0) {
            plVar11 = local_8 + 1;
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
              (**(code **)(*local_8 + 0x10))(local_8);
              piVar2 = (int *)((long)plVar8 + 0xc);
              do {
                iVar7 = *piVar2;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
          }
        }
      }
      plVar11 = operator_new(0x20);
      plVar11[1] = 0x100000001;
      plVar9 = *(long **)(param_1 + 0x50);
      plVar8 = plVar11 + 2;
      *plVar11 = (long)&PTR_LAB_01004738;
      plVar11[2] = (long)&PTR_LAB_01004668;
      plVar11[3] = (long)param_1;
      *(long **)(param_1 + 0x48) = plVar8;
      *(long **)(param_1 + 0x50) = plVar11;
      if (plVar9 != (long *)0x0) {
        plVar8 = plVar9 + 1;
        do {
          lVar6 = *plVar8;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
          if (bVar5) {
            *(int *)plVar8 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar2 = (int *)((long)plVar9 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
        plVar8 = *(long **)(param_1 + 0x48);
        plVar11 = *(long **)(param_1 + 0x50);
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0x48);
      plVar11 = *(long **)(param_1 + 0x50);
    }
    plVar9 = *(long **)(param_1 + 0x38);
    pcVar12 = *(code **)(*plVar9 + 0x78);
    if (plVar11 != (long *)0x0) {
      plVar1 = plVar11 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_10 = plVar8;
    local_8 = plVar11;
                    /* try { // try from 005fd1bc to 005fd1bf has its CatchHandler @ 005fd9dc */
    (*pcVar12)(plVar9,&local_10);
    plVar8 = local_8;
    if (local_8 != (long *)0x0) {
      plVar11 = local_8 + 1;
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
        (**(code **)(*local_8 + 0x10))(local_8);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    puVar10 = *(undefined8 **)(param_1 + 0x18);
    local_10 = *(long **)(param_1 + 0x28);
    local_8 = *(long **)(param_1 + 0x30);
    pcVar12 = *(code **)*puVar10;
    if (local_8 != (long *)0x0) {
      plVar8 = local_8 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = (int)*plVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
                    /* try { // try from 005fd224 to 005fd227 has its CatchHandler @ 005fd9b8 */
    (*pcVar12)(puVar10,&local_10);
    plVar8 = local_8;
    if (local_8 == (long *)0x0) goto LAB_005fd25c;
    plVar11 = local_8 + 1;
    do {
      lVar6 = *plVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar5) {
        *(int *)plVar11 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 != 1) goto LAB_005fd25c;
    (**(code **)(*local_8 + 0x10))(local_8);
    piVar2 = (int *)((long)plVar8 + 0xc);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (iVar7 == 1) {
    (**(code **)(*plVar8 + 0x18))(plVar8);
  }
LAB_005fd25c:
  DebugMessageController::debugChanged(param_1);
  return;
}

