// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 9) 分派处理分支。
// rea decompile_all
// name: FUN_00176114
// address: 0x176114
// body: available
// range: 0x176114-0x1762fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1761b8 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00176114(undefined8 *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  puVar7 = (undefined8 *)*param_1;
  lVar1 = *(long *)*puVar7;
  lVar10 = ((long *)*puVar7)[1];
  FUN_001735b0(lVar1);
  if (*(int *)(param_1 + 9) == 0) {
    iVar3 = FUN_00181c2c(lVar1);
  }
  else {
    iVar3 = 0;
  }
  FUN_001750dc(lVar1,lVar10);
  switch(*(undefined4 *)(param_1 + 9)) {
  case 0:
    if (*(char *)(lVar10 + 0x25) != '\0' && *(char *)(lVar10 + 0x25) != '\x03')
    goto switchD_00176184_default;
    bVar2 = *(char *)(lVar10 + 0x24) == '\b';
    break;
  case 1:
  case 2:
    if ((*(short *)(lVar10 + 0x24) != 0x408) || (*(int *)(lVar1 + 0x314) != 220000))
    goto switchD_00176184_default;
    bVar2 = *(int *)((long)puVar7 + 0x1c) == 0x100;
    break;
  case 3:
    if ((*(short *)(lVar10 + 0x24) != 0x208) || (*(int *)(lVar1 + 0x314) != 220000))
    goto switchD_00176184_default;
    bVar2 = *(int *)((long)puVar7 + 0x1c) == 0xd8;
    break;
  case 4:
    if ((*(short *)(lVar10 + 0x24) != 0x608) || (*(int *)(lVar1 + 0x314) != 220000))
    goto switchD_00176184_default;
    bVar2 = *(int *)((long)puVar7 + 0x1c) == 0xf4;
    break;
  default:
    goto switchD_00176184_default;
  }
  if (bVar2) {
    lVar9 = (long)*(int *)(param_1 + 2);
    lVar5 = param_1[1];
    if (lVar9 < 0) {
      lVar5 = lVar5 - lVar9 * (ulong)(*(int *)(puVar7 + 2) - 1);
    }
    param_1[6] = lVar5;
    param_1[7] = lVar9;
    if (iVar3 == 0) {
      uVar6 = FUN_001722f4(lVar1,lVar10);
      uVar6 = FUN_00173360(lVar1,uVar6);
      param_1[5] = uVar6;
      uVar4 = FUN_00172210(puVar7,FUN_001762fc,param_1);
      param_1[5] = 0;
      FUN_0017347c(lVar1,uVar6);
    }
    else {
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        lVar10 = param_1[6];
        for (iVar8 = *(int *)(puVar7 + 2); iVar8 != 0; iVar8 = iVar8 + -1) {
          FUN_0017514c(lVar1,lVar10,0);
          lVar10 = lVar10 + lVar9;
        }
      }
      uVar4 = 1;
    }
    return uVar4;
  }
switchD_00176184_default:
                    /* WARNING: Subroutine does not return */
  FUN_00171eec(lVar1,"bad color-map processing (internal error)");
}

