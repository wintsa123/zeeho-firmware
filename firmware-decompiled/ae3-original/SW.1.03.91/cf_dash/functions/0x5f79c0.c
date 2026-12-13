// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_005f79c0
// address: 0x5f79c0
// body: available
// range: 0x5f79c0-0x5f7f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f7f34 to 0x42e010 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f7be4) */
/* WARNING: Removing unreachable block (ram,0x005f7dd4) */
/* WARNING: Removing unreachable block (ram,0x005f7de4) */
/* WARNING: Removing unreachable block (ram,0x005f7df4) */
/* WARNING: Removing unreachable block (ram,0x005f7dc4) */
/* WARNING: Removing unreachable block (ram,0x005f7b00) */
/* WARNING: Removing unreachable block (ram,0x005f7b10) */
/* WARNING: Removing unreachable block (ram,0x005f7c98) */
/* WARNING: Removing unreachable block (ram,0x005f7ca8) */
/* WARNING: Removing unreachable block (ram,0x005f7cb8) */
/* WARNING: Removing unreachable block (ram,0x005f7c50) */
/* WARNING: Removing unreachable block (ram,0x005f7c60) */

long * FUN_005f79c0(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  void *pvVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong uVar17;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar16 = (undefined8 *)param_2[1];
  puVar7 = (undefined8 *)*param_2;
  puVar11 = (undefined8 *)*param_1;
  uVar17 = (long)puVar16 - (long)puVar7;
  uVar13 = (long)uVar17 >> 4;
  if ((ulong)(param_1[2] - (long)puVar11 >> 4) < uVar13) {
    puVar11 = (undefined8 *)0x0;
    if (uVar13 != 0) {
      if (0xfffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar11 = operator_new(uVar17);
    }
    if (puVar7 != puVar16) {
      puVar10 = puVar11;
      do {
        lVar5 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = lVar5;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        puVar7 = puVar7 + 2;
        puVar10 = puVar10 + 2;
      } while (puVar16 != puVar7);
    }
    pvVar9 = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
    if (pvVar9 != pvVar12) {
      do {
        plVar8 = *(long **)((long)pvVar9 + 8);
        if (plVar8 != (long *)0x0) {
          plVar15 = plVar8 + 1;
          do {
            lVar5 = *plVar15;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar15,0x10);
            if (bVar4) {
              *(int *)plVar15 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            piVar1 = (int *)((long)plVar8 + 0xc);
            do {
              iVar2 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
        pvVar9 = (void *)((long)pvVar9 + 0x10);
      } while (pvVar12 != pvVar9);
      pvVar12 = (void *)*param_1;
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete(pvVar12);
    }
    lVar5 = (long)puVar11 + uVar17;
    *param_1 = (long)puVar11;
    param_1[2] = lVar5;
    goto LAB_005f7b54;
  }
  puVar10 = (undefined8 *)param_1[1];
  lVar5 = (long)puVar10 - (long)puVar11;
  uVar14 = lVar5 >> 4;
  if (uVar14 < uVar13) {
    if (0 < lVar5) {
      do {
        plVar8 = (long *)puVar7[1];
        *puVar11 = *puVar7;
        plVar15 = (long *)puVar11[1];
        if (plVar8 != plVar15) {
          if (plVar8 == (long *)0x0) {
            if (plVar15 != (long *)0x0) {
              plVar6 = plVar15 + 1;
              goto LAB_005f7d3c;
            }
          }
          else {
            plVar15 = plVar8 + 1;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar15,0x10);
              if (bVar4) {
                *(int *)plVar15 = (int)*plVar15 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            plVar15 = (long *)puVar11[1];
            plVar6 = plVar15 + 1;
            if (plVar15 != (long *)0x0) {
LAB_005f7d3c:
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
                (**(code **)(*plVar15 + 0x10))(plVar15);
                piVar1 = (int *)((long)plVar15 + 0xc);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 == 1) {
                  (**(code **)(*plVar15 + 0x18))(plVar15);
                }
              }
            }
          }
          puVar11[1] = plVar8;
        }
        puVar7 = puVar7 + 2;
        puVar11 = puVar11 + 2;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      puVar11 = (undefined8 *)*param_1;
      puVar10 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)*param_2;
      puVar16 = (undefined8 *)param_2[1];
      lVar5 = (long)puVar10 - (long)puVar11;
    }
    puVar7 = (undefined8 *)((long)puVar7 + lVar5);
    if (puVar7 != puVar16) {
      do {
        lVar5 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = lVar5;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        puVar7 = puVar7 + 2;
        puVar10 = puVar10 + 2;
      } while (puVar7 != puVar16);
      goto LAB_005f7b48;
    }
  }
  else {
    if (0 < (long)uVar17) {
      do {
        plVar8 = (long *)puVar7[1];
        *puVar11 = *puVar7;
        plVar15 = (long *)puVar11[1];
        if (plVar8 != plVar15) {
          if (plVar8 == (long *)0x0) {
            if (plVar15 != (long *)0x0) {
              plVar6 = plVar15 + 1;
              goto LAB_005f7a7c;
            }
          }
          else {
            plVar15 = plVar8 + 1;
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar15,0x10);
              if (bVar4) {
                *(int *)plVar15 = (int)*plVar15 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            plVar15 = (long *)puVar11[1];
            plVar6 = plVar15 + 1;
            if (plVar15 != (long *)0x0) {
LAB_005f7a7c:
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
                (**(code **)(*plVar15 + 0x10))(plVar15);
                piVar1 = (int *)((long)plVar15 + 0xc);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 == 1) {
                  (**(code **)(*plVar15 + 0x18))(plVar15);
                }
              }
            }
          }
          puVar11[1] = plVar8;
        }
        puVar7 = puVar7 + 2;
        puVar11 = puVar11 + 2;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      puVar10 = (undefined8 *)param_1[1];
    }
    for (; puVar11 != puVar10; puVar11 = puVar11 + 2) {
      plVar8 = (long *)puVar11[1];
      if (plVar8 != (long *)0x0) {
        plVar15 = plVar8 + 1;
        do {
          lVar5 = *plVar15;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar4) {
            *(int *)plVar15 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar1 = (int *)((long)plVar8 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
    }
LAB_005f7b48:
    puVar11 = (undefined8 *)*param_1;
  }
  lVar5 = (long)puVar11 + uVar17;
LAB_005f7b54:
  param_1[1] = lVar5;
  return param_1;
}

