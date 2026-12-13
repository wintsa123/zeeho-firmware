// 功能：功能未能确认；可见对 madvise、CallSupervisor 的调用。
// rea decompile_all
// name: malloc_trim
// address: 0x175660
// body: available
// range: 0x175660-0x1758d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x175888 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1758a8 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint malloc_trim(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  int *__addr;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  int *piVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  int *piVar12;
  uint local_4;
  
  if (DAT_00247134 < 0) {
    FUN_00175038();
  }
  piVar7 = &DAT_002479a0;
  local_4 = 0;
LAB_001756a8:
  do {
    iVar11 = *piVar7;
    if (iVar11 == 0) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 != '\0') goto LAB_001756a8;
    }
    if (iVar11 != 0) {
      FUN_001d5870(piVar7);
    }
    if (((uint)piVar7[1] >> 2 & 1) == 0) {
      FUN_00170108(piVar7);
      uVar4 = (uint)(__dl_starting_up >> 4) & 0xfffffff;
      if (0x3ff < __dl_starting_up) {
        if (__dl_starting_up >> 6 < 0x31) {
          uVar4 = (int)(__dl_starting_up >> 6) + 0x30;
        }
        else if (__dl_starting_up >> 9 < 0x15) {
          uVar4 = (int)(__dl_starting_up >> 9) + 0x5b;
        }
        else if (__dl_starting_up >> 0xc < 0xb) {
          uVar4 = (int)(__dl_starting_up >> 0xc) + 0x6e;
        }
        else if (__dl_starting_up >> 0xf < 5) {
          uVar4 = (int)(__dl_starting_up >> 0xf) + 0x77;
        }
        else {
          uVar5 = __dl_starting_up >> 0x12;
          if (2 < uVar5) {
            uVar5 = 2;
          }
          uVar4 = (int)uVar5 + 0x7c;
        }
      }
      uVar8 = __dl_starting_up - 1;
      piVar9 = piVar7 + 0x16;
      uVar5 = __dl_starting_up + 0x2f;
      uVar10 = -__dl_starting_up;
      uVar6 = 0;
      iVar11 = 1;
      do {
        if (iVar11 == 1 || (int)uVar4 <= iVar11) {
          for (piVar12 = *(int **)(piVar9 + 6); piVar9 != piVar12; piVar12 = *(int **)(piVar12 + 6))
          {
            uVar3 = *(ulong *)(piVar12 + 2) & 0xfffffffffffffff8;
            if (uVar5 < uVar3) {
              __addr = (int *)((long)piVar12 + uVar5 & uVar10);
              if (__addr < piVar12 + 0xc) {
                    /* WARNING: Subroutine does not return */
                FUN_0016f9c0("(char *) chunk2mem (p) + 4 * SIZE_SZ <= paligned_mem","malloc.c",
                             0x1195,"mtrim");
              }
              if ((int *)((long)piVar12 + uVar3) <= __addr) {
                    /* WARNING: Subroutine does not return */
                FUN_0016f9c0("(char *) p + size > paligned_mem","malloc.c",0x1196,"mtrim");
              }
              uVar3 = uVar3 - ((long)__addr - (long)piVar12);
              if (uVar8 < uVar3) {
                uVar6 = 1;
                madvise(__addr,uVar10 & uVar3,4);
              }
            }
          }
        }
        iVar11 = iVar11 + 1;
        piVar9 = piVar9 + 4;
      } while (iVar11 != 0x80);
      if (piVar7 == &DAT_002479a0) {
        uVar4 = FUN_00171008(param_1);
        uVar6 = uVar6 | uVar4;
      }
      local_4 = local_4 | uVar6;
    }
    do {
      iVar11 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar11) {
      CallSupervisor(0);
    }
    piVar7 = *(int **)(piVar7 + 0x21a);
    if (piVar7 == &DAT_002479a0) {
      return local_4;
    }
  } while( true );
}

