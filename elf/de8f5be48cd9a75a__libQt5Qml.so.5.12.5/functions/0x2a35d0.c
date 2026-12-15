// 功能：功能未能确认；可见对 QQmlJS::Engine::Engine、QQmlJS::Lexer::Lexer 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::compileModule
// address: 0x2a35d0
// body: available
// range: 0x2a35d0-0x2a3853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::compileModule(bool, QString const&, QString const&, QDateTime const&,
   QList<QQmlJS::DiagnosticMessage>*) */

void __thiscall
QV4::ExecutionEngine::compileModule
          (ExecutionEngine *this,bool param_1,QString *param_2,QString *param_3,QDateTime *param_4,
          QList *param_5)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *in_x8;
  long local_490;
  Engine aEStack_488 [88];
  JSUnitGenerator aJStack_430 [96];
  undefined8 *local_3d0;
  undefined8 *puStack_3c8;
  undefined8 *local_3c0;
  undefined8 *puStack_3b8;
  undefined8 *local_3b0;
  undefined8 *local_3a0;
  undefined8 *puStack_398;
  QDateTime aQStack_390 [8];
  undefined4 local_388;
  undefined1 local_384;
  undefined8 *local_380;
  undefined8 *puStack_378;
  undefined8 *local_370;
  undefined8 *puStack_368;
  undefined8 *local_360;
  undefined8 local_358 [20];
  Lexer aLStack_2b8 [8];
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a8 [8];
  undefined1 auStack_2a0 [96];
  undefined1 auStack_240 [56];
  Parser aPStack_208 [64];
  ESModule *local_1c8;
  undefined1 auStack_8 [8];
  
  QQmlJS::Engine::Engine(aEStack_488);
  QQmlJS::Lexer::Lexer(aLStack_2b8,aEStack_488);
  QQmlJS::Lexer::setCode(aLStack_2b8,param_2,1,false);
  QQmlJS::Parser::Parser(aPStack_208,aEStack_488);
  cVar2 = QQmlJS::Parser::parse(aPStack_208,0x78);
  if (param_4 != (QDateTime *)0x0) {
    FUN_001eca54(&local_3d0,auStack_8);
    puVar1 = local_3d0;
    local_3d0 = &QListData::shared_null;
    local_358[0] = *(undefined8 *)param_4;
    *(undefined8 **)param_4 = puVar1;
    FUN_001f5df0(local_358);
    FUN_001f5df0(&local_3d0);
  }
  if (cVar2 != '\0') {
    if ((local_1c8 != (ESModule *)0x0) && (*(int *)(local_1c8 + 8) == 0x2f)) {
      local_3d0 = &QHashData::shared_null;
      puStack_3c8 = &QListData::shared_null;
      local_3c0 = &QListData::shared_null;
      puStack_3b8 = &QArrayData::shared_null;
      local_3b0 = &QArrayData::shared_null;
      local_3a0 = &QArrayData::shared_null;
      puStack_398 = &QArrayData::shared_null;
      QDateTime::QDateTime(aQStack_390);
      local_388 = 0x10;
      local_384 = SUB81(this,0);
      local_380 = &QArrayData::shared_null;
      puStack_378 = &QArrayData::shared_null;
      local_370 = &QArrayData::shared_null;
      puStack_368 = &QArrayData::shared_null;
      local_360 = &QListData::shared_null;
      QDateTime::operator=(aQStack_390,(QDateTime *)param_3);
      Compiler::JSUnitGenerator::JSUnitGenerator(aJStack_430,(Module *)&local_3d0);
      Compiler::Codegen::Codegen((Codegen *)local_358,aJStack_430,true);
      Compiler::Codegen::generateFromModule
                ((Codegen *)local_358,(QString *)(ulong)param_1,(QString *)(ulong)param_1,param_2,
                 local_1c8,(Module *)&local_3d0);
      Compiler::Codegen::errors();
      if (param_4 != (QDateTime *)0x0) {
        FUN_002a7030(param_4,&local_490);
      }
      if (*(int *)(local_490 + 0xc) == *(int *)(local_490 + 8)) {
        Compiler::Codegen::generateCompilationUnit(SUB81((Codegen *)local_358,0));
      }
      else {
        *in_x8 = 0;
      }
      FUN_001f5df0(&local_490);
      FUN_001ec630((Codegen *)local_358);
      FUN_0022df30(aJStack_430);
      FUN_0022e904((Module *)&local_3d0);
      goto LAB_002a36a0;
    }
    if (param_4 != (QDateTime *)0x0) {
      local_358[0] = *(undefined8 *)param_4;
      *(undefined8 **)param_4 = &QListData::shared_null;
      local_3d0 = &QListData::shared_null;
      FUN_001f5df0(local_358);
      FUN_001f5df0(&local_3d0);
    }
  }
  *in_x8 = 0;
LAB_002a36a0:
  QQmlJS::Parser::~Parser(aPStack_208);
  FUN_001f5d2c(auStack_240);
  FUN_001be5ec(auStack_2a0);
  FUN_001be5ec(auStack_2a8);
  FUN_001be5ec(auStack_2b0);
  QQmlJS::Engine::~Engine(aEStack_488);
  return;
}

