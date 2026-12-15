// 功能：功能未能确认；可见对 z_deflate 的调用。
// rea decompile_all
// name: FUN_001856c8
// address: 0x1856c8
// body: available
// range: 0x1856c8-0x1858f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1858e0 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001856c8(long param_1,undefined8 param_2,ulong param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  
  if (*(int *)(param_1 + 0x1a8) != 0x49444154) {
    if (*(long *)(param_1 + 0x220) == 0) {
      puVar5 = (undefined8 *)FUN_00173360(param_1,(ulong)*(uint *)(param_1 + 0x228) + 8);
      *puVar5 = 0;
      *(undefined8 **)(param_1 + 0x220) = puVar5;
    }
    else {
      FUN_001852f0();
    }
    uVar6 = FUN_00184acc(param_1);
    iVar4 = FUN_00184be8(param_1,0x49444154,uVar6);
    if (iVar4 != 0) {
LAB_00185744:
      pcVar8 = *(char **)(param_1 + 0x1e0);
      goto LAB_001858dc;
    }
    *(long *)(param_1 + 0x1c8) = *(long *)(param_1 + 0x220) + 8;
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x228);
  }
  *(undefined8 *)(param_1 + 0x1b0) = param_2;
LAB_00185780:
  do {
    uVar7 = param_3;
    if (0xfffffffe < param_3) {
      uVar7 = 0xffffffff;
    }
    *(int *)(param_1 + 0x1b8) = (int)uVar7;
    iVar4 = param_4;
    if (param_3 - uVar7 != 0) {
      iVar4 = 0;
    }
    iVar4 = z_deflate(param_1 + 0x1b0,iVar4);
    uVar2 = *(uint *)(param_1 + 0x1b8);
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    param_3 = (ulong)uVar2 + (param_3 - uVar7);
    if (*(int *)(param_1 + 0x1d0) == 0) {
      iVar3 = *(int *)(param_1 + 0x228);
      lVar1 = *(long *)(param_1 + 0x220) + 8;
      if ((((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) && (*(char *)(param_1 + 0x488) == '\0')) &&
         (uVar7 = FUN_00184acc(param_1), uVar7 < 0x4001)) {
        FUN_00184e24(lVar1,uVar7);
      }
      if (iVar3 != 0) {
        FUN_0018527c(param_1,0x49444154,lVar1,iVar3);
      }
      *(long *)(param_1 + 0x1c8) = lVar1;
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 4;
      *(int *)(param_1 + 0x1d0) = iVar3;
      if (iVar4 == 0 && param_4 != 0) goto LAB_00185780;
    }
    if (iVar4 != 0) {
      if (iVar4 == 1 && param_4 == 4) {
        iVar4 = *(int *)(param_1 + 0x228) - *(int *)(param_1 + 0x1d0);
        lVar1 = *(long *)(param_1 + 0x220) + 8;
        if ((((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) && (*(char *)(param_1 + 0x488) == '\0'))
           && (uVar7 = FUN_00184acc(param_1), uVar7 < 0x4001)) {
          FUN_00184e24(lVar1,uVar7);
        }
        if (iVar4 != 0) {
          FUN_0018527c(param_1,0x49444154,lVar1,iVar4);
        }
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0xc;
        *(undefined8 *)(param_1 + 0x1c8) = 0;
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        return;
      }
      FUN_0016f15c(param_1,iVar4);
      goto LAB_00185744;
    }
  } while (param_3 != 0);
  if (param_4 != 4) {
    return;
  }
  pcVar8 = "Z_OK on Z_FINISH with output space";
LAB_001858dc:
                    /* WARNING: Subroutine does not return */
  FUN_00171eec(param_1,pcVar8);
}

