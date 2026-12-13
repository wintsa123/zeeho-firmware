// 功能：功能未能确认；可见对 QQmlJS::Lexer::Lexer、QQmlJS::Lexer::setCode 的调用。
// rea decompile_all
// name: QV4::Script::precompile
// address: 0x24f8dc
// body: available
// range: 0x24f8dc-0x24fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Script::precompile(QV4::Compiler::Module*, QQmlJS::Engine*, QV4::Compiler::JSUnitGenerator*,
   QString const&, QString const&, QString const&, QList<QQmlError>*, QV4::Compiler::ContextType) */

undefined8 * __thiscall
QV4::Script::precompile
          (undefined8 *param_1_00,Script *this,Engine *param_1,JSUnitGenerator *param_2,
          QQmlEnginePrivate *param_3,undefined8 param_4,QString *param_5,long param_6,
          undefined4 param_9)

{
  undefined8 *puVar1;
  QList *pQVar2;
  undefined8 *local_370;
  undefined8 *local_368;
  undefined8 *local_360;
  QString aQStack_358 [160];
  Lexer aLStack_2b8 [176];
  Parser aPStack_208 [64];
  long local_1c8;
  undefined1 auStack_8 [8];
  
  QQmlJS::Lexer::Lexer(aLStack_2b8,param_1);
  pQVar2 = (QList *)0x1;
  QQmlJS::Lexer::setCode(aLStack_2b8,param_5,1,false);
  QQmlJS::Parser::Parser(aPStack_208,param_1);
  QQmlJS::Parser::parse(aPStack_208,0x77);
  FUN_001eca54(aQStack_358,auStack_8);
  QQmlEnginePrivate::qmlErrorFromDiagnostics(param_3,aQStack_358,pQVar2);
  FUN_001f5df0(aQStack_358);
  if (*(int *)((long)local_370 + 0xc) == *(int *)(local_370 + 1)) {
    if ((local_1c8 != 0) && (*(int *)(local_1c8 + 8) == 0x40)) {
      Compiler::Codegen::Codegen((Codegen *)aQStack_358,param_2,false);
      Compiler::Codegen::generateFromProgram
                ((Codegen *)aQStack_358,param_3,param_4,param_5,local_1c8,this,param_9);
      Compiler::Codegen::qmlErrors();
      puVar1 = local_368;
      local_360 = local_370;
      local_368 = &QListData::shared_null;
      local_370 = puVar1;
      FUN_002094b4(&local_360);
      FUN_002094b4(&local_368);
      if (*(int *)((long)local_370 + 0xc) == *(int *)(local_370 + 1)) {
        Compiler::Codegen::generateCompilationUnit(SUB81(aQStack_358,0));
      }
      else {
        if (param_6 != 0) {
          FUN_0024ff64(param_6,&local_370);
        }
        *param_1_00 = 0;
      }
      FUN_001ec630(aQStack_358);
      goto LAB_0024f9b0;
    }
  }
  else if (param_6 != 0) {
    FUN_0024ff64(param_6,&local_370);
  }
  *param_1_00 = 0;
LAB_0024f9b0:
  FUN_002094b4(&local_370);
  QQmlJS::Parser::~Parser(aPStack_208);
  FUN_001f5d70(aLStack_2b8);
  return param_1_00;
}

