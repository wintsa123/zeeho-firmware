// 功能：功能未能确认；函数体调用了 FUN_001d61bc、FUN_001d6254。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::lookupNameInExportTable
// address: 0x1d3020
// body: available
// range: 0x1d3020-0x1d315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::lookupNameInExportTable(QV4::CompiledData::ExportEntry
   const*, int, QV4::String*) const */

ExportEntry * __thiscall
QV4::CompiledData::CompilationUnit::lookupNameInExportTable
          (CompilationUnit *this,ExportEntry *param_1,int param_2,String *param_3)

{
  ExportEntry *pEVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  pEVar1 = param_1 + (long)param_2 * 0x14;
  lVar3 = ((long)param_2 * 0x14 >> 2) * -0x3333333333333333;
  while (0 < lVar3) {
    lVar4 = lVar3 >> 1;
    FUN_001d61bc(aQStack_8,this,*(undefined4 *)(param_1 + lVar4 * 0x14));
    FUN_001d6254(aQStack_10,*(undefined8 *)param_3);
    cVar2 = operator<(aQStack_8,aQStack_10);
    FUN_001be5ec(aQStack_10);
    FUN_001be5ec(aQStack_8);
    if (cVar2 != '\0') {
      param_1 = param_1 + lVar4 * 0x14 + 0x14;
      lVar4 = (lVar3 - lVar4) + -1;
    }
    lVar3 = lVar4;
  }
  if (pEVar1 == param_1) {
    param_1 = (ExportEntry *)0x0;
  }
  else {
    FUN_001d61bc(aQStack_10,this,*(undefined4 *)param_1);
    FUN_001d6254(aQStack_8,*(undefined8 *)param_3);
    cVar2 = operator==(aQStack_10,aQStack_8);
    FUN_001be5ec(aQStack_8);
    FUN_001be5ec(aQStack_10);
    if (cVar2 == '\0') {
      param_1 = (ExportEntry *)0x0;
    }
  }
  return param_1;
}

