// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064ff3c
// address: 0x64ff3c
// body: available
// range: 0x64ff3c-0x64ff3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0065025c) */
/* WARNING: Removing unreachable block (ram,0x0065026c) */
/* WARNING: Removing unreachable block (ram,0x0065022c) */
/* WARNING: Removing unreachable block (ram,0x0065023c) */

void FUN_0064ff3c(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  QArrayData *pQStack_60;
  QArrayData *pQStack_58;
  long lStack_50;
  long *plStack_48;
  char *pcStack_40;
  int iStack_38;
  char acStack_30 [16];
  char *pcStack_20;
  int iStack_18;
  char acStack_10 [16];
  
  plVar17 = (long *)*param_1;
  pcStack_40 = acStack_30;
  FUN_0064b740(&pcStack_40,*param_2,*param_2 + param_2[1]);
  pcStack_20 = acStack_10;
  FUN_0064b740(&pcStack_20,param_2[4],param_2[4] + param_2[5]);
  mmi::utils::defaultFutureHolder();
  iVar2 = (int)plVar17[2];
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)(lStack_50 + 8));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  lVar12 = *(long *)(lStack_50 + 0x40);
  uVar3 = *(ulong *)(lStack_50 + 0x48);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = (ulong)(long)iVar2 / uVar3;
  }
  lVar14 = (long)iVar2 - uVar6 * uVar3;
  plVar16 = *(long **)(lVar12 + lVar14 * 8);
  if (plVar16 != (long *)0x0) {
    iVar8 = (int)((long *)*plVar16)[1];
    plVar18 = (long *)*plVar16;
    plVar15 = plVar16;
LAB_00650010:
    plVar11 = plVar18;
    if (iVar2 == iVar8) {
      plVar18 = (long *)*plVar15;
      lVar9 = *plVar18;
      if (plVar16 == plVar15) {
        if (lVar9 == 0) {
          plVar16 = plVar15;
        }
        else {
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
          }
          lVar13 = (long)*(int *)(lVar9 + 8) - uVar6 * uVar3;
          if (lVar14 == lVar13) goto LAB_00650050;
          *(long **)(lVar12 + lVar13 * 8) = plVar15;
          plVar16 = *(long **)(lVar12 + lVar14 * 8);
        }
        if (plVar16 == (long *)(lStack_50 + 0x50)) {
          *(long *)(lStack_50 + 0x50) = lVar9;
        }
        *(undefined8 *)(lVar12 + lVar14 * 8) = 0;
        lVar9 = *plVar18;
      }
      else if (lVar9 != 0) {
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
        }
        lVar13 = (long)*(int *)(lVar9 + 8) - uVar6 * uVar3;
        if (lVar14 != lVar13) {
          *(long **)(lVar12 + lVar13 * 8) = plVar15;
          lVar9 = *plVar18;
        }
      }
LAB_00650050:
      plVar16 = (long *)plVar18[3];
      *plVar15 = lVar9;
      if (plVar16 != (long *)0x0) {
        plVar15 = plVar16 + 1;
        do {
          lVar12 = *plVar15;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar5) {
            *(int *)plVar15 = (int)lVar12 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          piVar1 = (int *)((long)plVar16 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
      }
      operator_delete(plVar18);
      *(long *)(lStack_50 + 0x58) = *(long *)(lStack_50 + 0x58) + -1;
    }
    else {
      plVar18 = (long *)*plVar11;
      if (plVar18 != (long *)0x0) goto code_r0x0064fff0;
    }
  }
LAB_0065009c:
  pthread_rwlock_unlock((pthread_rwlock_t *)(lStack_50 + 8));
  if (plStack_48 != (long *)0x0) {
    plVar16 = plStack_48 + 1;
    do {
      lVar12 = *plVar16;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar5) {
        *(int *)plVar16 = (int)lVar12 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar12 == 1) {
      (**(code **)(*plStack_48 + 0x10))(plStack_48);
      piVar1 = (int *)((long)plStack_48 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plStack_48 + 0x18))(plStack_48);
      }
    }
  }
  pcVar7 = pcStack_40;
  if (((*plVar17 == 0) || (piVar1 = (int *)(*plVar17 + 4), *piVar1 == 0)) ||
     (lVar12 = plVar17[1], lVar12 == 0)) goto LAB_006501f0;
  if (*piVar1 == 0) {
    lVar12 = 0;
  }
  if (pcStack_40 != (char *)0x0 && iStack_38 == -1) {
    sVar10 = strlen(pcStack_40);
    iStack_38 = (int)sVar10;
  }
  QString::fromUtf8_helper(pcVar7,iStack_38);
  FUN_0064c288(lVar12,&pQStack_58);
  if (*(int *)pQStack_58 == 0) {
LAB_00650168:
    QArrayData::deallocate(pQStack_58,2,8);
  }
  else if (*(int *)pQStack_58 != -1) {
    do {
      iVar2 = *(int *)pQStack_58;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar5) {
        *(int *)pQStack_58 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00650168;
  }
  pcVar7 = pcStack_20;
  if ((*plVar17 == 0) || (*(int *)(*plVar17 + 4) == 0)) {
    lVar12 = 0;
  }
  else {
    lVar12 = plVar17[1];
  }
  if (pcStack_20 != (char *)0x0 && iStack_18 == -1) {
    sVar10 = strlen(pcStack_20);
    iStack_18 = (int)sVar10;
  }
  QString::fromUtf8_helper(pcVar7,iStack_18);
  FUN_0064c378(lVar12,&pQStack_60);
  if (*(int *)pQStack_60 != 0) {
    if (*(int *)pQStack_60 == -1) goto LAB_006501f0;
    do {
      iVar2 = *(int *)pQStack_60;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
      if (bVar5) {
        *(int *)pQStack_60 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 != 0) goto LAB_006501f0;
  }
  QArrayData::deallocate(pQStack_60,2,8);
LAB_006501f0:
  if (pcStack_20 != acStack_10) {
    operator_delete(pcStack_20);
  }
  if (pcStack_40 != acStack_30) {
    operator_delete(pcStack_40);
  }
  return;
code_r0x0064fff0:
  iVar8 = *(int *)(plVar18 + 1);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = (ulong)(long)iVar8 / uVar3;
  }
  plVar15 = plVar11;
  if (lVar14 != (long)iVar8 - uVar6 * uVar3) goto LAB_0065009c;
  goto LAB_00650010;
}

