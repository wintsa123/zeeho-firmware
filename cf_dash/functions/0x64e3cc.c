// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064e3cc
// address: 0x64e3cc
// body: available
// range: 0x64e3cc-0x64e3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064e658) */
/* WARNING: Removing unreachable block (ram,0x0064e668) */
/* WARNING: Removing unreachable block (ram,0x0064e5c8) */
/* WARNING: Removing unreachable block (ram,0x0064e5d8) */

void FUN_0064e3cc(undefined8 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  int *piStack_18;
  QArrayData *pQStack_10;
  long *plStack_8;
  
  plVar16 = (long *)*param_1;
  iVar4 = *param_2;
  mmi::utils::defaultFutureHolder();
  iVar2 = (int)plVar16[2];
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)((long)pQStack_10 + 8));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  lVar11 = *(long *)((long)pQStack_10 + 0x40);
  uVar3 = *(ulong *)((long)pQStack_10 + 0x48);
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = (ulong)(long)iVar2 / uVar3;
  }
  lVar13 = (long)iVar2 - uVar7 * uVar3;
  plVar15 = *(long **)(lVar11 + lVar13 * 8);
  if (plVar15 != (long *)0x0) {
    iVar8 = (int)((long *)*plVar15)[1];
    plVar17 = (long *)*plVar15;
    plVar14 = plVar15;
    do {
      plVar10 = plVar17;
      if (iVar2 == iVar8) {
        plVar17 = (long *)*plVar14;
        lVar9 = *plVar17;
        if (plVar15 == plVar14) {
          if (lVar9 == 0) {
            plVar15 = plVar14;
          }
          else {
            uVar7 = 0;
            if (uVar3 != 0) {
              uVar7 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
            }
            lVar12 = (long)*(int *)(lVar9 + 8) - uVar7 * uVar3;
            if (lVar13 == lVar12) goto LAB_0064e4a8;
            *(long **)(lVar11 + lVar12 * 8) = plVar14;
            plVar15 = *(long **)(lVar11 + lVar13 * 8);
          }
          if (plVar15 == (long *)((long)pQStack_10 + 0x50)) {
            *(long *)((long)pQStack_10 + 0x50) = lVar9;
          }
          *(undefined8 *)(lVar11 + lVar13 * 8) = 0;
          lVar9 = *plVar17;
        }
        else if (lVar9 != 0) {
          uVar7 = 0;
          if (uVar3 != 0) {
            uVar7 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
          }
          lVar12 = (long)*(int *)(lVar9 + 8) - uVar7 * uVar3;
          if (lVar13 != lVar12) {
            *(long **)(lVar11 + lVar12 * 8) = plVar14;
            lVar9 = *plVar17;
          }
        }
LAB_0064e4a8:
        plVar15 = (long *)plVar17[3];
        *plVar14 = lVar9;
        if (plVar15 != (long *)0x0) {
          plVar14 = plVar15 + 1;
          do {
            lVar11 = *plVar14;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar6) {
              *(int *)plVar14 = (int)lVar11 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar11 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            piVar1 = (int *)((long)plVar15 + 0xc);
            do {
              iVar2 = *piVar1;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 == 1) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        operator_delete(plVar17);
        *(long *)((long)pQStack_10 + 0x58) = *(long *)((long)pQStack_10 + 0x58) + -1;
        break;
      }
      plVar17 = (long *)*plVar10;
      if (plVar17 == (long *)0x0) break;
      iVar8 = *(int *)(plVar17 + 1);
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (ulong)(long)iVar8 / uVar3;
      }
      plVar14 = plVar10;
    } while (lVar13 == (long)iVar8 - uVar7 * uVar3);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)((long)pQStack_10 + 8));
  if (plStack_8 != (long *)0x0) {
    plVar15 = plStack_8 + 1;
    do {
      lVar11 = *plVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar6) {
        *(int *)plVar15 = (int)lVar11 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*plStack_8 + 0x10))(plStack_8);
      piVar1 = (int *)((long)plStack_8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plStack_8 + 0x18))(plStack_8);
      }
    }
  }
  if (((*plVar16 != 0) && (piVar1 = (int *)(*plVar16 + 4), *piVar1 != 0)) &&
     (lVar11 = plVar16[1], lVar11 != 0)) {
    if (iVar4 == 0) {
      if (*piVar1 == 0) {
        lVar11 = 0;
      }
      pQStack_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5a40,0x12);
      FUN_0064c128(lVar11,(QString *)&pQStack_10);
      if (*(int *)pQStack_10 != 0) {
        if (*(int *)pQStack_10 == -1) {
          return;
        }
        do {
          iVar4 = *(int *)pQStack_10;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
          if (bVar6) {
            *(int *)pQStack_10 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQStack_10,2,8);
    }
    else if (iVar4 == -0xb) {
      piStack_18 = (int *)QString::fromAscii_helper(&DAT_006e5a58,0x21);
      lVar11 = 0;
      if ((*plVar16 != 0) && (*(int *)(*plVar16 + 4) != 0)) {
        lVar11 = plVar16[1];
      }
      if (1 < *piStack_18 + 1U) {
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piStack_18,0x10);
          if (bVar6) {
            *piStack_18 = *piStack_18 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQStack_10 = (QArrayData *)piStack_18;
      FUN_0064c128(lVar11,(QString *)&pQStack_10);
      QString::~QString((QString *)&pQStack_10);
      QString::~QString((QString *)&piStack_18);
    }
    else {
      pQStack_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5a80,0x22);
      QString::arg((QString *)&piStack_18,(QString *)&pQStack_10,(long)iVar4,0,10,0x20);
      QString::~QString((QString *)&pQStack_10);
      if ((*plVar16 == 0) || (*(int *)(*plVar16 + 4) == 0)) {
        lVar11 = 0;
      }
      else {
        lVar11 = plVar16[1];
      }
      pQStack_10 = (QArrayData *)piStack_18;
      if (1 < *piStack_18 + 1U) {
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piStack_18,0x10);
          if (bVar6) {
            *piStack_18 = *piStack_18 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      FUN_0064c128(lVar11,(QString *)&pQStack_10);
      QString::~QString((QString *)&pQStack_10);
      _mmi_vlog(6,"BackdDoorPage",0x118,&DAT_006e5aa8,iVar4);
      QString::~QString((QString *)&piStack_18);
    }
  }
  return;
}

