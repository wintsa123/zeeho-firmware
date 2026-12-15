// 功能：功能未能确认；可见对 qt_region_strictContains 的调用。
// rea decompile_all
// name: FUN_0032a524
// address: 0x32a524
// body: available
// range: 0x32a524-0x32a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32a604 to 0x1ecaf0 qt_region_strictContains (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032a524(long param_1,QRect *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  lVar3 = FUN_003289b4();
  if (lVar3 == 0) {
    if (((*(int *)param_2 < *(int *)(param_1 + 0x218)) ||
        (*(int *)(param_1 + 0x220) < *(int *)(param_2 + 8))) ||
       (*(int *)(param_2 + 4) < *(int *)(param_1 + 0x21c))) {
      return 0;
    }
    iVar5 = *(int *)(param_2 + 0xc);
    iVar2 = *(int *)(param_1 + 0x224);
  }
  else {
    if ((*(byte *)(lVar3 + 0x48) >> 1 & 1) == 0) {
      uVar4 = qt_region_strictContains((QRegion *)(lVar3 + 0x40),param_2);
      return uVar4;
    }
    bVar1 = FUN_001ffa4c(lVar3 + 0x30,param_1 + 0x218);
    if (bVar1 != 0) {
      return (ulong)bVar1;
    }
    if (*(int *)param_2 < *(int *)(lVar3 + 0x30)) {
      return 0;
    }
    if (*(int *)(lVar3 + 0x38) < *(int *)(param_2 + 8)) {
      return 0;
    }
    if (*(int *)(param_2 + 4) < *(int *)(lVar3 + 0x34)) {
      return 0;
    }
    iVar5 = *(int *)(param_2 + 0xc);
    iVar2 = *(int *)(lVar3 + 0x3c);
  }
  return (ulong)(iVar5 <= iVar2);
}

