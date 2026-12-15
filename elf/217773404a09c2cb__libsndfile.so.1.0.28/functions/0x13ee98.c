// 功能：功能未能确认；函数体调用了 FUN_0013ed7c。
// rea decompile_all
// name: FUN_0013ee98
// address: 0x13ee98
// body: available
// range: 0x13ee98-0x13ef9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013ee98(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  
  lVar7 = *(long *)(param_1 + 0x3080);
  if (lVar7 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    dVar9 = 4.656612873077393e-10;
    if (*(int *)(param_1 + 0x30b8) != 1) {
      dVar9 = 1.0;
    }
    while ((0 < param_3 &&
           ((*(uint *)(lVar7 + 0x1c) < *(uint *)(lVar7 + 0x18) ||
            (iVar3 = FUN_0013ed7c(param_1,lVar7), iVar3 != 0))))) {
      iVar3 = *(int *)(lVar7 + 0x1c);
      iVar1 = *(int *)(lVar7 + 0x10);
      lVar5 = 0;
      lVar4 = (long)((*(int *)(lVar7 + 0x18) - iVar3) * iVar1);
      if (param_3 < lVar4) {
        lVar4 = param_3;
      }
      for (; iVar6 = (int)lVar4, (int)lVar5 < iVar6; lVar5 = lVar5 + 1) {
        *(double *)(param_2 + lVar8 * 8 + lVar5 * 8) =
             (double)*(int *)(lVar7 + 0x11a268 + (ulong)(uint)(iVar3 * iVar1) * 4 + lVar5 * 4) *
             dVar9;
      }
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar6 / iVar1;
      }
      lVar8 = lVar8 + iVar6;
      param_3 = param_3 - iVar6;
      *(int *)(lVar7 + 0x1c) = iVar2 + iVar3;
    }
  }
  return lVar8;
}

