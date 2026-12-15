// 功能：功能未能确认；可见对 std::__atomic_futex_unsigned_base::_M_futex_notify_all 的调用。
// rea decompile_all
// name: FUN_001b9910
// address: 0x1b9910
// body: available
// range: 0x1b9910-0x1b9b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b99e8 to 0x1896c0 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b9ab4) */
/* WARNING: Removing unreachable block (ram,0x001b9a74) */
/* WARNING: Removing unreachable block (ram,0x001b9a78) */
/* WARNING: Removing unreachable block (ram,0x001b99ec) */

void FUN_001b9910(void *param_1)

{
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  code *pcVar10;
  long *plVar11;
  
  plVar11 = *(long **)((long)param_1 + 0x18);
  if (plVar11 != (long *)0x0) {
    plVar1 = plVar11 + 1;
    iVar4 = (int)*plVar1;
    if (iVar4 != 0) {
      iVar9 = (int)*plVar1;
      bVar8 = false;
      if (iVar9 == iVar4) {
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *(int *)plVar1 = iVar4 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar6 == '\0';
      }
      while (!bVar8) {
        if (iVar9 == 0) goto LAB_001b99a4;
        lVar7 = *plVar1;
        bVar8 = false;
        if ((int)lVar7 == iVar9) {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar8) {
            *(int *)plVar1 = iVar9 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
          bVar8 = cVar6 == '\0';
        }
        iVar9 = (int)lVar7;
      }
      if (((int)*plVar1 != 0) && (*(long *)((long)param_1 + 0x10) != 0)) {
        puVar2 = (uint *)(*(long *)((long)param_1 + 0x10) + 0x10);
        do {
          uVar5 = *puVar2;
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar8) {
            *puVar2 = 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)uVar5 < 0) {
                    /* try { // try from 001b9a64 to 001b9a67 has its CatchHandler @ 001b9b10 */
          std::__atomic_futex_unsigned_base::_M_futex_notify_all(puVar2);
        }
      }
      do {
        lVar7 = *plVar1;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *(int *)plVar1 = (int)lVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar7 == 1) {
        if (*(code **)(*plVar11 + 0x10) != (code *)&LAB_001b92a0) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
        }
        piVar3 = (int *)((long)plVar11 + 0xc);
        do {
          iVar4 = *piVar3;
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar8) {
            *piVar3 = iVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar4 == 1) {
          pcVar10 = *(code **)(*plVar11 + 0x18);
          if (pcVar10 == (code *)&LAB_001b92b8) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
          else {
            (*pcVar10)(plVar11);
          }
        }
      }
LAB_001b99a4:
      plVar11 = *(long **)((long)param_1 + 0x18);
    }
    if (plVar11 != (long *)0x0) {
      piVar3 = (int *)((long)plVar11 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = iVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar4 == 1) {
        pcVar10 = *(code **)(*plVar11 + 0x18);
        if (pcVar10 == (code *)&LAB_001b92b8) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
        else {
          (*pcVar10)(plVar11);
        }
      }
    }
  }
  operator_delete(param_1);
  return;
}

