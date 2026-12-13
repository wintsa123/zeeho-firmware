// 功能：QQmlMetaType：判断是否为 AnyModule。
// rea decompile_all
// name: QQmlMetaType::isAnyModule
// address: 0x2d7afc
// body: available
// range: 0x2d7afc-0x2d7ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::isAnyModule(QString const&) */

char QQmlMetaType::isAnyModule(QString *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  Node *pNVar4;
  undefined1 auStack_10 [8];
  QString aQStack_8 [8];
  
  uVar2 = FUN_002d7a54();
  FUN_002a403c(auStack_10,uVar2);
  lVar3 = FUN_002d7458();
  for (pNVar4 = (Node *)QHashData::firstNode(*(QHashData **)(lVar3 + 0x40));
      *(Node **)(lVar3 + 0x40) != pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    FUN_002d7778(aQStack_8,*(undefined8 *)(pNVar4 + 0x28));
    cVar1 = operator==(aQStack_8,param_1);
    FUN_001be5ec(aQStack_8);
    if (cVar1 != '\0') goto LAB_002d7b88;
  }
  cVar1 = '\0';
LAB_002d7b88:
  FUN_002a4078(auStack_10);
  return cVar1;
}

