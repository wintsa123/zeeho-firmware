// 功能：功能未能确认；可见对 CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00174338
// address: 0x174338
// body: available
// range: 0x174338-0x17458b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246d48 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1744e4 to 0x1741a8 malloc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17451c to 0x175538 FUN_00175538 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x174588 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00174338(ulong param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  uint uVar6;
  void *pvVar7;
  int *piVar8;
  ulong uVar9;
  int *piVar10;
  
  if (__memalign_hook != (undefined *)0x0) {
    pvVar7 = (void *)(*(code *)__memalign_hook)();
    return pvVar7;
  }
  if (param_1 < 0x11) {
    pvVar7 = malloc(param_2);
    return pvVar7;
  }
  if (param_1 < 0x20) {
    if (0xffffffffffffffbf < param_2) {
LAB_00174520:
      puVar5 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0xc;
      return (void *)0x0;
    }
    uVar9 = 0x20;
  }
  else {
    if (0x8000000000000000 < param_1) {
      puVar5 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar4) = 0x16;
      return (void *)0x0;
    }
    if (-param_1 - 0x21 < param_2) goto LAB_00174520;
    if (((param_1 - 1 & param_1) == 0) || (param_1 == 0x20)) {
      uVar9 = param_1;
    }
    else {
      uVar9 = 0x20;
      do {
        uVar9 = uVar9 * 2;
      } while (uVar9 < param_1);
    }
  }
  puVar5 = PTR_00246d48;
  lVar4 = tpidr_el0;
  piVar10 = *(int **)(puVar5 + lVar4);
  if ((piVar10 == (int *)0x0) || (((uint)piVar10[1] >> 2 & 1) != 0)) {
    piVar10 = (int *)FUN_00170550(param_2 + 0x20 + uVar9,0);
    pvVar7 = (void *)FUN_00173398(piVar10,uVar9,param_2);
    if (pvVar7 == (void *)0x0 && piVar10 != (int *)0x0) goto LAB_001744f4;
joined_r0x001744b8:
    if (piVar10 != (int *)0x0) {
      do {
        iVar1 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) goto LAB_001743e8;
    }
  }
  else {
    do {
      iVar1 = *piVar10;
      if (iVar1 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 != 0) {
      FUN_001d5870(piVar10);
    }
    pvVar7 = (void *)FUN_00173398(piVar10,uVar9,param_2);
    if (pvVar7 == (void *)0x0) {
LAB_001744f4:
      piVar10 = (int *)FUN_00170b58(piVar10,param_2);
      pvVar7 = (void *)FUN_00173398(piVar10,uVar9,param_2);
      goto joined_r0x001744b8;
    }
    do {
      iVar1 = *piVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 2) goto LAB_00174404;
LAB_001743e8:
    CallSupervisor(0);
  }
  if (pvVar7 == (void *)0x0) {
    return (void *)0x0;
  }
LAB_00174404:
  uVar6 = (uint)*(undefined8 *)((long)pvVar7 + -8);
  if ((uVar6 >> 1 & 1) == 0) {
    if ((uVar6 >> 2 & 1) == 0) {
      piVar8 = &DAT_002479a0;
    }
    else {
      piVar8 = *(int **)((long)pvVar7 - 0x10U & 0xfffffffffc000000);
    }
    if (piVar10 != piVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_0016f9c0("!p || chunk_is_mmapped (mem2chunk (p)) || ar_ptr == arena_for_chunk (mem2chunk (p))"
                   ,"malloc.c",0xc43,"_mid_memalign");
    }
  }
  return pvVar7;
}

