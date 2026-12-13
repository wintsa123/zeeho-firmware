// 功能：功能未能确认；函数体调用了 FUN_0013ed7c。
// rea decompile_all
// name: FUN_0013f09c
// address: 0x13f09c
// body: available
// range: 0x13f09c-0x13f17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013f09c(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(param_1 + 0x3080);
  if (lVar6 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    while ((0 < param_3 &&
           ((*(uint *)(lVar6 + 0x1c) < *(uint *)(lVar6 + 0x18) ||
            (iVar2 = FUN_0013ed7c(param_1,lVar6), iVar2 != 0))))) {
      iVar2 = *(int *)(lVar6 + 0x1c);
      iVar1 = *(int *)(lVar6 + 0x10);
      lVar4 = 0;
      lVar3 = (long)((*(int *)(lVar6 + 0x18) - iVar2) * iVar1);
      if (param_3 < lVar3) {
        lVar3 = param_3;
      }
      for (; iVar5 = (int)lVar3, (int)lVar4 < iVar5; lVar4 = lVar4 + 1) {
        *(undefined4 *)(param_2 + lVar7 * 4 + lVar4 * 4) =
             *(undefined4 *)(lVar6 + 0x11a268 + (ulong)(uint)(iVar2 * iVar1) * 4 + lVar4 * 4);
      }
      iVar2 = 0;
      if (*(int *)(lVar6 + 0x10) != 0) {
        iVar2 = iVar5 / *(int *)(lVar6 + 0x10);
      }
      lVar7 = lVar7 + iVar5;
      param_3 = param_3 - iVar5;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + iVar2;
    }
  }
  return lVar7;
}

