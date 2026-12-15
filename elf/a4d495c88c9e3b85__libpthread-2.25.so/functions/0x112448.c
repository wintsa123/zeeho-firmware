// 功能：功能未能确认；可见对 __init_sched_fifo_prio、calloc 的调用。
// rea decompile_all
// name: __pthread_tpp_change_priority
// address: 0x112448
// body: available
// range: 0x112448-0x1127d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x112788 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1127a8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int __pthread_tpp_change_priority(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_8 [2];
  
  lVar3 = tpidr_el0;
  piVar10 = *(int **)(lVar3 + -0x240);
  iVar7 = __sched_fifo_min_prio;
  iVar6 = __sched_fifo_max_prio;
  if (piVar10 == (int *)0x0) {
    if (__sched_fifo_min_prio == -1 || __sched_fifo_max_prio == -1) {
      __init_sched_fifo_prio();
    }
    iVar7 = __sched_fifo_min_prio;
    iVar6 = __sched_fifo_max_prio;
    piVar10 = calloc((long)((__sched_fifo_max_prio - __sched_fifo_min_prio) + 1) * 4 + 4,1);
    if (piVar10 == (int *)0x0) {
      return 0xc;
    }
    *(int **)(lVar3 + -0x240) = piVar10;
    *piVar10 = iVar7 + -1;
  }
  if (param_2 == -1) {
    if (param_1 == -1) {
      return 0;
    }
code_r0x001124b4:
    if (param_1 < iVar7 || iVar6 < param_1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous_prio == -1 || (previous_prio >= fifo_min_prio && previous_prio <= fifo_max_prio)"
                    ,"tpp.c",0x57,"__pthread_tpp_change_priority");
    }
    iVar6 = *piVar10;
    if (param_2 != -1) {
      piVar9 = piVar10 + (param_2 - iVar7);
      iVar8 = piVar9[1];
      goto joined_r0x00112638;
    }
LAB_00112590:
    iVar8 = piVar10[(long)(param_1 - iVar7) + 1];
    piVar10[(long)(param_1 - iVar7) + 1] = iVar8 + -1;
    if (iVar8 + -1 != 0) {
      return 0;
    }
    if (param_1 != iVar6 || param_1 <= param_2) {
      return 0;
    }
LAB_001125b4:
    param_2 = param_1 + -1;
    if ((iVar7 <= param_2) && (piVar10[(long)(param_2 - iVar7) + 1] == 0)) {
      piVar9 = piVar10 + (long)((param_1 + -2) - iVar7) + 1;
      do {
        param_2 = param_2 + -1;
        if (param_2 < iVar7) break;
        iVar8 = *piVar9;
        piVar9 = piVar9 + -1;
      } while (iVar8 == 0);
    }
    if (param_2 == iVar6) {
      return 0;
    }
  }
  else {
    if (param_2 < iVar7 || iVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("new_prio == -1 || (new_prio >= fifo_min_prio && new_prio <= fifo_max_prio)",
                    "tpp.c",0x54,"__pthread_tpp_change_priority");
    }
    if (param_1 != -1) goto code_r0x001124b4;
    iVar6 = *piVar10;
    piVar9 = piVar10 + (param_2 - iVar7);
    iVar8 = piVar9[1];
joined_r0x00112638:
    if (iVar8 == -1) {
      return 0xb;
    }
    piVar9[1] = iVar8 + 1;
    if (param_2 <= iVar6) {
      if (param_1 == -1) {
        return 0;
      }
      goto LAB_00112590;
    }
    if (((param_1 != -1) &&
        (iVar8 = piVar10[(long)(param_1 - iVar7) + 1],
        piVar10[(long)(param_1 - iVar7) + 1] = iVar8 + -1, iVar8 + -1 == 0)) &&
       (iVar6 == param_1 && param_2 < param_1)) goto LAB_001125b4;
  }
  piVar9 = (int *)(lVar3 + -0x2d8);
  do {
    iVar7 = *piVar9;
    if (iVar7 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar2) {
      *piVar9 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar7 != 0) {
    __lll_lock_wait_private(piVar9);
  }
  uVar5 = *(uint *)(lVar3 + -0x5e4);
  *piVar10 = param_2;
  if ((uVar5 >> 5 & 1) == 0) {
    iVar7 = __sched_getparam(*(undefined4 *)(lVar3 + -0x620),lVar3 + -0x2c0);
    if (iVar7 == 0) {
      uVar5 = *(uint *)(lVar3 + -0x5e4);
      *(uint *)(lVar3 + -0x5e4) = uVar5 | 0x20;
      goto LAB_00112524;
    }
    puVar4 = PTR_00126f88;
    iVar7 = *(int *)(puVar4 + lVar3);
    if ((*(uint *)(lVar3 + -0x5e4) >> 6 & 1) == 0) goto LAB_001126f8;
joined_r0x001126cc:
    if (iVar7 != 0) goto LAB_00112558;
  }
  else {
LAB_00112524:
    if ((uVar5 >> 6 & 1) == 0) {
      iVar7 = 0;
LAB_001126f8:
      iVar8 = __sched_getscheduler(*(undefined4 *)(lVar3 + -0x620));
      *(int *)(lVar3 + -700) = iVar8;
      if (iVar8 == -1) {
        puVar4 = PTR_00126f88;
        iVar7 = *(int *)(puVar4 + lVar3);
      }
      else {
        *(uint *)(lVar3 + -0x5e4) = *(uint *)(lVar3 + -0x5e4) | 0x40;
      }
      goto joined_r0x001126cc;
    }
  }
  local_8[0] = *(int *)(lVar3 + -0x2c0);
  if (local_8[0] < param_2) {
    local_8[0] = param_2;
  }
  else if (iVar6 <= local_8[0]) {
    iVar7 = 0;
    goto LAB_00112558;
  }
  iVar6 = __sched_setscheduler
                    (*(undefined4 *)(lVar3 + -0x620),*(undefined4 *)(lVar3 + -700),local_8);
  if (iVar6 < 0) {
    puVar4 = PTR_00126f88;
    iVar7 = *(int *)(puVar4 + lVar3);
  }
  else {
    iVar7 = 0;
  }
LAB_00112558:
  do {
    iVar6 = *piVar9;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar2) {
      *piVar9 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar6 < 2) {
    return iVar7;
  }
  CallSupervisor(0);
  return iVar7;
}

