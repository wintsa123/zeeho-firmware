// 功能：功能未能确认；可见对 QRegularExpression::QRegularExpression、QRegularExpression::globalMatch 的调用。
// rea decompile_all
// name: FUN_0010c7fc
// address: 0x10c7fc
// body: available
// range: 0x10c7fc-0x10c94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010c7fc(long *param_1)

{
  char cVar1;
  long local_28;
  QRegularExpression aQStack_20 [8];
  QRegularExpressionMatchIterator aQStack_18 [8];
  QRegularExpressionMatch aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  FUN_0010c0a8(&local_28);
  *param_1 = (long)&QListData::shared_null;
  if (*(int *)(local_28 + 4) == 0) {
    FUN_0010ba24(auStack_8,"*");
    FUN_0010d028(param_1,auStack_8);
    FUN_0010ba84(auStack_8);
  }
  else {
    FUN_0010ba24(auStack_8,"(\\*\\.?\\w*)");
    QRegularExpression::QRegularExpression(aQStack_20,auStack_8,0);
    FUN_0010ba84(auStack_8);
    QRegularExpression::globalMatch(aQStack_18,aQStack_20,&local_28,0,0,0);
    while (cVar1 = QRegularExpressionMatchIterator::hasNext(), cVar1 != '\0') {
      QRegularExpressionMatchIterator::next();
      QRegularExpressionMatch::captured((int)aQStack_10);
      FUN_0010d028(param_1,auStack_8);
      FUN_0010ba84(auStack_8);
      QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_10);
    }
    if (*(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8)) {
      FUN_0010d028(param_1,&local_28);
    }
    QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(aQStack_18);
    QRegularExpression::~QRegularExpression(aQStack_20);
  }
  FUN_0010ba84(&local_28);
  return param_1;
}

