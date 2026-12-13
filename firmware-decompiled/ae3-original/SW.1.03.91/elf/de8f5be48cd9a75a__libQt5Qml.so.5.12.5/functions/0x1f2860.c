// 功能：功能未能确认；可见对 QQmlJS::Engine::pool、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QmlIR::ScriptDirectivesCollector::importModule
// address: 0x1f2860
// body: available
// range: 0x1f2860-0x1f2943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::ScriptDirectivesCollector::importModule(QString const&, QString const&, QString const&,
   int, int) */

void __thiscall
QmlIR::ScriptDirectivesCollector::importModule
          (ScriptDirectivesCollector *this,QString *param_1,QString *param_2,QString *param_3,
          int param_4,int param_5)

{
  undefined4 uVar1;
  QString *pQVar2;
  undefined4 local_18;
  undefined4 local_14;
  QString *local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  QQmlJS::Engine::pool(*(Engine **)(this + 0x10));
  pQVar2 = (QString *)FUN_001f6010();
  *(undefined4 *)pQVar2 = 1;
  uVar1 = QV4::Compiler::StringTableGenerator::registerString
                    (*(StringTableGenerator **)(this + 0x18),param_1);
  *(undefined4 *)(pQVar2 + 4) = uVar1;
  uStack_4 = *(undefined4 *)(*(long *)param_2 + 4);
  local_8 = 0;
  local_10 = param_2;
  IRBuilder::extractVersion(&local_10,&local_18,&local_14);
  *(undefined4 *)(pQVar2 + 0xc) = local_18;
  *(undefined4 *)(pQVar2 + 0x10) = local_14;
  uVar1 = QV4::Compiler::StringTableGenerator::registerString
                    (*(StringTableGenerator **)(this + 0x18),param_3);
  *(undefined4 *)(pQVar2 + 8) = uVar1;
  FUN_001f5e84(pQVar2 + 0x14,param_4);
  FUN_001f5e9c(pQVar2 + 0x14,param_5);
  local_10 = pQVar2;
  FUN_001f6a78(*(long *)(this + 8) + 0xd8,&local_10);
  return;
}

