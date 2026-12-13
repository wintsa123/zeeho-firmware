// 功能：功能未能确认；可见对 mmi::mmi_strerror、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: FUN_00604854
// address: 0x604854
// body: available
// range: 0x604854-0x604857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00604a10) */
/* WARNING: Removing unreachable block (ram,0x00604a20) */
/* WARNING: Removing unreachable block (ram,0x006049e0) */
/* WARNING: Removing unreachable block (ram,0x006049f0) */

long * FUN_00604854(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long lStack_10;
  long *plStack_8;
  
                    /* WARNING: Load size is inaccurate */
  uVar11 = mmi::mmi_strerror(*param_2);
  _mmi_vlog(4,"BtConnectData",0x316,"getBatteryLevel error: %s",uVar11);
  mmi::utils::defaultFutureHolder();
  iVar5 = *(int *)(param_1 + 8);
  iVar9 = pthread_rwlock_wrlock((pthread_rwlock_t *)(lStack_10 + 8));
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  lVar3 = *(long *)(lStack_10 + 0x40);
  uVar4 = *(ulong *)(lStack_10 + 0x48);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (ulong)(long)iVar5 / uVar4;
  }
  lVar15 = (long)iVar5 - uVar8 * uVar4;
  plVar17 = *(long **)(lVar3 + lVar15 * 8);
  if (plVar17 != (long *)0x0) {
    iVar9 = (int)((long *)*plVar17)[1];
    plVar18 = (long *)*plVar17;
    plVar16 = plVar17;
    do {
      plVar13 = plVar18;
      if (iVar5 == iVar9) {
        plVar18 = (long *)*plVar16;
        lVar12 = *plVar18;
        if (plVar17 == plVar16) {
          if (lVar12 == 0) {
            plVar17 = plVar16;
          }
          else {
            uVar8 = 0;
            if (uVar4 != 0) {
              uVar8 = (ulong)(long)*(int *)(lVar12 + 8) / uVar4;
            }
            lVar14 = (long)*(int *)(lVar12 + 8) - uVar8 * uVar4;
            if (lVar15 == lVar14) goto LAB_0060494c;
            *(long **)(lVar3 + lVar14 * 8) = plVar16;
            plVar17 = *(long **)(lVar3 + lVar15 * 8);
          }
          if (plVar17 == (long *)(lStack_10 + 0x50)) {
            *(long *)(lStack_10 + 0x50) = lVar12;
          }
          *(undefined8 *)(lVar3 + lVar15 * 8) = 0;
          lVar12 = *plVar18;
        }
        else if (lVar12 != 0) {
          uVar8 = 0;
          if (uVar4 != 0) {
            uVar8 = (ulong)(long)*(int *)(lVar12 + 8) / uVar4;
          }
          lVar14 = (long)*(int *)(lVar12 + 8) - uVar8 * uVar4;
          if (lVar15 != lVar14) {
            *(long **)(lVar3 + lVar14 * 8) = plVar16;
            lVar12 = *plVar18;
          }
        }
LAB_0060494c:
        plVar17 = (long *)plVar18[3];
        *plVar16 = lVar12;
        if (plVar17 != (long *)0x0) {
          plVar16 = plVar17 + 1;
          do {
            lVar3 = *plVar16;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar16,0x10);
            if (bVar7) {
              *(int *)plVar16 = (int)lVar3 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if ((int)lVar3 == 1) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
            piVar2 = (int *)((long)plVar17 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar7) {
                *piVar2 = iVar5 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar17 + 0x18))(plVar17);
            }
          }
        }
        operator_delete(plVar18);
        *(long *)(lStack_10 + 0x58) = *(long *)(lStack_10 + 0x58) + -1;
        break;
      }
      plVar18 = (long *)*plVar13;
      if (plVar18 == (long *)0x0) break;
      iVar9 = *(int *)(plVar18 + 1);
      uVar8 = 0;
      if (uVar4 != 0) {
        uVar8 = (ulong)(long)iVar9 / uVar4;
      }
      plVar16 = plVar13;
    } while (lVar15 == (long)iVar9 - uVar8 * uVar4);
  }
  uVar10 = pthread_rwlock_unlock((pthread_rwlock_t *)(lStack_10 + 8));
  plVar17 = (long *)(ulong)uVar10;
  if (plStack_8 != (long *)0x0) {
    plVar17 = plStack_8 + 1;
    do {
      lVar3 = *plVar17;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar7) {
        *(int *)plVar17 = (int)lVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*plStack_8 + 0x10))(plStack_8);
      puVar1 = (uint *)((long)plStack_8 + 0xc);
      do {
        uVar10 = *puVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar7) {
          *puVar1 = uVar10 - 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      plVar17 = (long *)(ulong)uVar10;
      if (uVar10 == 1) {
        plVar17 = (long *)(**(code **)(*plStack_8 + 0x18))(plStack_8);
      }
    }
  }
  return plVar17;
}

