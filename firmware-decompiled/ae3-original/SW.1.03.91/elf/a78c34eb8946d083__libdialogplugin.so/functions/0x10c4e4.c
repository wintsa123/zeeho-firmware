// 功能：功能未能确认；可见对 QFileDialogOptions::nameFilters 的调用。
// rea decompile_all
// name: FUN_0010c4e4
// address: 0x10c4e4
// body: available
// range: 0x10c4e4-0x10c597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010c4e4(undefined8 param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  QString *pQVar5;
  long local_10;
  QString aQStack_8 [8];
  
  QFileDialogOptions::nameFilters();
  FUN_0010c0a8(aQStack_8,param_1);
  iVar1 = *(int *)(local_10 + 0xc);
  if (iVar1 - *(int *)(local_10 + 8) < 1) {
LAB_0010c52c:
    uVar4 = 0xffffffff;
  }
  else {
    pQVar5 = (QString *)(local_10 + 0x10 + (long)*(int *)(local_10 + 8) * 8 + -8);
    do {
      pQVar5 = pQVar5 + 8;
      if (pQVar5 == (QString *)(local_10 + 0x10 + (long)iVar1 * 8)) goto LAB_0010c52c;
      cVar2 = operator==(pQVar5,aQStack_8);
    } while (cVar2 == '\0');
    lVar3 = FUN_0010cefc(&local_10);
    uVar4 = (ulong)((long)pQVar5 - lVar3) >> 3 & 0xffffffff;
  }
  FUN_0010ba84(aQStack_8);
  FUN_0010cf34(&local_10);
  return uVar4;
}

