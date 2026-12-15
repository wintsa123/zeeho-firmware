// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_002ad534
// address: 0x2ad534
// body: available
// range: 0x2ad534-0x2ad653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ad534(long param_1,QObject *param_2,uint param_3)

{
  QObject *pQVar1;
  char *pcVar2;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  pQVar1 = *(QObject **)(param_1 + 0xb8);
  if (param_2 == (QObject *)0x0) {
    QtQml::qmlWarning(pQVar1);
    pcVar2 = "Cannot anchor to a null item.";
  }
  else if ((param_3 & 0x6c) == 0) {
    if ((param_2 == *(QObject **)(*(long *)(pQVar1 + 8) + 0xd0)) ||
       (*(QObject **)(*(long *)(pQVar1 + 8) + 0xd0) == *(QObject **)(*(long *)(param_2 + 8) + 0xd0))
       ) {
      if (param_2 != pQVar1) {
        return 1;
      }
      QtQml::qmlWarning(param_2);
      pcVar2 = "Cannot anchor item to self.";
    }
    else {
      QtQml::qmlWarning(pQVar1);
      pcVar2 = "Cannot anchor to an item that isn\'t a parent or sibling.";
    }
  }
  else {
    QtQml::qmlWarning(pQVar1);
    pcVar2 = "Cannot anchor a horizontal edge to a vertical edge.";
  }
  FUN_002ae73c(auStack_18,pcVar2,0,0xffffffff);
  FUN_00229ea8(aQStack_10,auStack_18);
  FUN_0021a56c(auStack_18);
  QQmlInfo::~QQmlInfo(aQStack_10);
  return 0;
}

