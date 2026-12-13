// 功能：Codegen：创建 TemplateObject。
// rea decompile_all
// name: QV4::Compiler::Codegen::createTemplateObject
// address: 0x1e1a7c
// body: available
// range: 0x1e1a7c-0x1e1b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::createTemplateObject(QQmlJS::AST::TemplateLiteral*) */

void __thiscall QV4::Compiler::Codegen::createTemplateObject(Codegen *this,TemplateLiteral *param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined4 local_10 [4];
  
  local_20 = &QArrayData::shared_null;
  puStack_18 = &QArrayData::shared_null;
  for (; param_1 != (TemplateLiteral *)0x0; param_1 = *(TemplateLiteral **)(param_1 + 0x38)) {
    QStringRef::toString();
    local_24 = StringTableGenerator::registerString
                         (*(StringTableGenerator **)(this + 0x60),(QString *)local_10);
    FUN_001ed9b8(&local_20,&local_24);
    FUN_001be5ec((QString *)local_10);
    QStringRef::toString();
    local_24 = StringTableGenerator::registerString
                         (*(StringTableGenerator **)(this + 0x60),(QString *)local_10);
    FUN_001ed9b8(&puStack_18,&local_24);
    FUN_001be5ec((QString *)local_10);
  }
  uVar1 = *(undefined4 *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 4);
  FUN_001eddc8((long *)(*(long *)(this + 0x38) + 0x20),&local_20);
  local_10[0] = uVar1;
  FUN_001d1be4(*(undefined8 *)(this + 0x68),0x100,(QString *)local_10,0xffffffff);
  FUN_001ec430(&puStack_18);
  FUN_001ec430(&local_20);
  return;
}

