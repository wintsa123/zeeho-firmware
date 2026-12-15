// 功能：构造 JSCodeGen 对象。
// rea decompile_all
// name: QmlIR::JSCodeGen::JSCodeGen
// address: 0x1f10bc
// body: available
// range: 0x1f10bc-0x1f1193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::JSCodeGen::JSCodeGen(QString const&, QV4::Compiler::JSUnitGenerator*,
   QV4::Compiler::Module*, QQmlJS::Engine*, QQmlJS::AST::UiProgram*,
   QV4::Compiler::StringTableGenerator const*, QSet<QString> const&) */

void __thiscall
QmlIR::JSCodeGen::JSCodeGen
          (JSCodeGen *this,QString *param_1,JSUnitGenerator *param_2,Module *param_3,Engine *param_4
          ,UiProgram *param_5,StringTableGenerator *param_6,QSet *param_7)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  
  QV4::Compiler::Codegen::Codegen((Codegen *)this,param_2,false);
  *(undefined ***)this = &PTR_FUN_003eed70;
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_1;
  FUN_001b9930();
  lVar3 = *(long *)param_7;
  *(Engine **)(this + 0xa8) = param_4;
  *(UiProgram **)(this + 0xb0) = param_5;
  *(StringTableGenerator **)(this + 0xb8) = param_6;
  if (*(long *)(this + 0x80) != lVar3) {
    FUN_001b9930(lVar3 + 0x10);
    cVar2 = FUN_001b88e8(*(long *)(this + 0x80) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x80));
    }
    bVar1 = *(byte *)(lVar3 + 0x28);
    *(long *)(this + 0x80) = lVar3;
    if ((bVar1 & 1) == 0) {
      FUN_001f63a8(this + 0x80);
    }
  }
  *(Module **)(this + 0x38) = param_3;
  this[0x90] = (JSCodeGen)0x1;
  return;
}

