// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: FUN_001167f8
// address: 0x1167f8
// body: available
// range: 0x1167f8-0x11686b inclusive
// range: 0x116870-0x11690b inclusive
// range: 0x116910-0x1169d3 inclusive
// range: 0x1169d8-0x1169df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001167f8(long param_1)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  
  _mcount();
  lVar11 = *(long *)(param_1 + 0xd0);
  uVar2 = *(ushort *)(param_1 + 0xb2);
  if (lVar11 != 0) {
    kbase_gpu_vm_lock(*(undefined8 *)(param_1 + 0x38));
    if (uVar2 != 0) {
      lVar5 = *(long *)(lVar11 + 8);
      piVar10 = *(int **)(lVar11 + 0x20);
      if (lVar5 != 0) {
        plVar12 = (long *)(lVar11 + 8);
        do {
          iVar8 = *(int *)((long)plVar12 + 0xc);
          if (0 < iVar8) {
            iVar9 = 0;
            do {
              while (lVar7 = *(long *)(lVar5 + (long)iVar9 * 8), lVar7 == 0) {
LAB_00116878:
                iVar9 = iVar9 + 1;
                if (iVar8 <= iVar9) goto LAB_001168d4;
              }
              if ((*(ulong *)(lVar7 + 0x20) & 1) != 0) {
                lVar7 = *(ulong *)(lVar7 + 0x20) - 1;
              }
              piVar1 = (int *)(lVar7 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar8 = *piVar1;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar8 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar8 + -1 != 0) {
                iVar8 = *(int *)((long)plVar12 + 0xc);
                lVar5 = *plVar12;
                goto LAB_00116878;
              }
              __put_page();
              iVar9 = iVar9 + 1;
              iVar8 = *(int *)((long)plVar12 + 0xc);
              lVar5 = *plVar12;
            } while (iVar9 < iVar8);
          }
LAB_001168d4:
          if ((char)plVar12[1] == '\0') {
            kfree();
          }
          else {
            vfree();
          }
          if (piVar10 != (int *)0x0) {
            if (piVar10[0x12] == 2) {
              lVar5 = plVar12[4];
              iVar8 = (int)plVar12[5];
              if (lVar5 != 0) {
                lVar7 = 0;
                if (0 < iVar8) {
                  do {
                    while (lVar6 = *(long *)(lVar5 + lVar7 * 8), lVar6 == 0) {
LAB_00116910:
                      lVar7 = lVar7 + 1;
                      if (iVar8 <= (int)lVar7) goto LAB_00116964;
                    }
                    if ((*(ulong *)(lVar6 + 0x20) & 1) != 0) {
                      lVar6 = *(ulong *)(lVar6 + 0x20) - 1;
                    }
                    piVar1 = (int *)(lVar6 + 0x1c);
                    Hint_Prefetch(piVar1,2,0,1);
                    do {
                      iVar9 = *piVar1;
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar4) {
                        *piVar1 = iVar9 + -1;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                    DataMemoryBarrier(2,3);
                    if (iVar9 + -1 != 0) goto LAB_00116910;
                    __put_page();
                    lVar7 = lVar7 + 1;
                  } while ((int)lVar7 < iVar8);
                }
LAB_00116964:
                kfree(lVar5);
              }
            }
            Hint_Prefetch(piVar10,2,0,1);
            do {
              iVar8 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar8 + -1 == 0) {
              kbase_mem_kref_free(piVar10);
            }
          }
          if (plVar12 == (long *)(lVar11 + (ulong)(uVar2 - 1) * 0x38 + 8)) break;
          piVar10 = (int *)plVar12[10];
          plVar12 = plVar12 + 7;
          lVar5 = *plVar12;
        } while (lVar5 != 0);
      }
    }
    kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
    kfree(lVar11);
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  return;
}

