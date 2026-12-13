// 功能：功能未能确认；可见对 imux_log、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_001acb64
// address: 0x1acb64
// body: available
// range: 0x1acb64-0x1acb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001acd48) */
/* WARNING: Removing unreachable block (ram,0x001acd58) */
/* WARNING: Removing unreachable block (ram,0x001ace04) */
/* WARNING: Removing unreachable block (ram,0x001ace14) */

undefined8 FUN_001acb64(long param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  imuxClient *this;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  imux_log(3,"delete_client %d",*(undefined4 *)(*param_2 + 0x50));
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  plVar6 = *(long **)(param_1 + 200);
  lVar5 = *param_2;
  plVar11 = *(long **)(param_1 + 0xd0);
  lVar8 = (long)plVar11 - (long)plVar6;
  if (lVar8 >> 6 < 1) {
LAB_001acc68:
    lVar8 = lVar8 >> 4;
    if (lVar8 == 2) {
LAB_001aceb4:
      plVar9 = plVar6;
      if (*plVar6 == lVar5) goto LAB_001accc8;
      plVar9 = plVar6 + 2;
    }
    else {
      plVar9 = plVar6;
      if (lVar8 == 3) {
        if (*plVar6 == lVar5) goto LAB_001accc8;
        plVar6 = plVar6 + 2;
        goto LAB_001aceb4;
      }
      if (lVar8 != 1) goto LAB_001acc80;
    }
    if (*plVar9 != lVar5) goto LAB_001acc80;
  }
  else if (*plVar6 == lVar5) {
    plVar9 = plVar6;
  }
  else {
    plVar9 = plVar6 + 2;
    if ((plVar6[2] != lVar5) && (plVar9 = plVar6 + 4, plVar6[4] != lVar5)) {
      plVar10 = plVar6 + (lVar8 >> 6) * 8;
      plVar7 = plVar6;
      if (plVar6[6] != lVar5) {
        while (plVar6 = plVar7 + 8, plVar6 != plVar10) {
          plVar9 = plVar6;
          if (plVar7[8] == lVar5) goto LAB_001accc8;
          if (plVar7[10] == lVar5) {
            plVar9 = plVar7 + 10;
            goto LAB_001accc8;
          }
          if (plVar7[0xc] == lVar5) {
            plVar9 = plVar7 + 0xc;
            goto LAB_001accc8;
          }
          if (plVar7[0xe] == lVar5) {
            plVar9 = plVar7 + 0xe;
            goto LAB_001accc8;
          }
          plVar7 = plVar6;
        }
        lVar8 = (long)plVar11 - (long)plVar10;
        goto LAB_001acc68;
      }
      plVar9 = plVar6 + 6;
    }
  }
LAB_001accc8:
  if (plVar11 == plVar9) goto LAB_001acc80;
  plVar6 = plVar9 + 2;
  if (plVar11 == plVar6) {
    plVar11 = plVar9;
    plVar10 = plVar6;
LAB_001acda8:
    while( true ) {
      plVar9 = (long *)plVar9[1];
      if (plVar9 != (long *)0x0) {
        plVar7 = plVar9 + 1;
        do {
          lVar8 = *plVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *(int *)plVar7 = (int)lVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      if (plVar10 == plVar6) break;
      plVar9 = plVar6;
      plVar6 = plVar6 + 2;
    }
    this = (imuxClient *)*param_2;
    *(long **)(param_1 + 0xd0) = plVar11;
    CarbitECSDK::imuxClient::kill(this);
  }
  else {
    while( true ) {
      lVar8 = *plVar6;
      if (lVar5 != lVar8) {
        lVar5 = plVar6[1];
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar10 = (long *)plVar9[1];
        *plVar9 = lVar8;
        plVar9[1] = lVar5;
        if (plVar10 != (long *)0x0) {
          plVar7 = plVar10 + 1;
          do {
            lVar8 = *plVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            piVar1 = (int *)((long)plVar10 + 0xc);
            do {
              iVar4 = *piVar1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
        plVar9 = plVar9 + 2;
      }
      plVar6 = plVar6 + 2;
      if (plVar11 == plVar6) break;
      lVar5 = *param_2;
    }
    plVar6 = plVar9 + 2;
    plVar11 = plVar9;
    plVar10 = *(long **)(param_1 + 0xd0);
    if (plVar9 != *(long **)(param_1 + 0xd0)) goto LAB_001acda8;
  }
  lVar5 = *param_2;
LAB_001acc80:
  imux_log(3,"delete_client %d end",*(undefined4 *)(lVar5 + 0x50));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  return 0;
}

