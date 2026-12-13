// 功能：功能未能确认；可见对 QListData::remove 的调用。
// rea decompile_all
// name: FUN_0012c5bc
// address: 0x12c5bc
// body: available
// range: 0x12c5bc-0x12c69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0012c5bc(long *param_1,QString *param_2)

{
  char cVar1;
  long lVar2;
  int iVar3;
  QString *pQVar4;
  
  lVar2 = *param_1;
  iVar3 = *(int *)(lVar2 + 0xc);
  if (0 < iVar3 - *(int *)(lVar2 + 8)) {
    pQVar4 = (QString *)(lVar2 + 0x10 + (long)*(int *)(lVar2 + 8) * 8 + -8);
    do {
      pQVar4 = pQVar4 + 8;
      if (pQVar4 == (QString *)(lVar2 + 0x10 + (long)iVar3 * 8)) {
        return '\0';
      }
      cVar1 = operator==(pQVar4,param_2);
    } while (cVar1 == '\0');
    lVar2 = FUN_0012c220(param_1);
    iVar3 = (int)((long)pQVar4 - lVar2 >> 3);
    if (iVar3 != -1) {
      if (iVar3 < 0) {
        return cVar1;
      }
      if (iVar3 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) {
        FUN_0012c52c(param_1);
        FUN_0012c1dc(*param_1 + 0x10 + ((long)*(int *)(*param_1 + 8) + (long)iVar3) * 8);
        QListData::remove((int)param_1);
        return cVar1;
      }
      return cVar1;
    }
  }
  return '\0';
}

