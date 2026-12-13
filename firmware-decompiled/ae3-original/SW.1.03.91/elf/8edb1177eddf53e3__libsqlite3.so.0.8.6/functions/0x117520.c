// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: FUN_00117520
// address: 0x117520
// body: available
// range: 0x117520-0x1175c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117520(long param_1,int param_2,long param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  
  bVar1 = false;
  for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
    cVar5 = *(char *)(param_1 + lVar3);
    if ((byte)(cVar5 + 0xbfU) < 0x1a) {
      cVar5 = cVar5 + ' ';
    }
    else if ((byte)(cVar5 - 0x30U) < 10) {
      bVar1 = true;
    }
    *(char *)(param_3 + lVar3) = cVar5;
  }
  iVar6 = param_2;
  if (param_2 < 0) {
    iVar6 = 0;
  }
  lVar3 = 10;
  if (bVar1) {
    lVar3 = 3;
  }
  iVar2 = (int)lVar3;
  if (iVar2 * 2 < param_2) {
    lVar4 = (long)(param_2 - iVar2);
    lVar3 = lVar3 - lVar4;
    for (; iVar6 = (iVar2 - (param_2 - iVar2)) + (int)lVar4, (int)lVar4 < param_2; lVar4 = lVar4 + 1
        ) {
      *(undefined1 *)(param_3 + lVar3 + lVar4) = *(undefined1 *)(param_3 + lVar4);
    }
  }
  *(undefined1 *)(param_3 + iVar6) = 0;
  *param_4 = iVar6;
  return;
}

