// 功能：功能未能确认；可见对 QString::append、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0022d660
// address: 0x22d660
// body: available
// range: 0x22d660-0x22da2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0022d660(undefined8 *param_1,ExecutionEngine *param_2,undefined8 param_3,int param_4,int param_5
            )

{
  QString *pQVar1;
  char cVar2;
  int iVar3;
  ulong unaff_x26;
  undefined8 *local_4c0;
  QString *local_4b8;
  long local_4b0;
  long local_4a8;
  undefined8 *local_4a0;
  char *local_498;
  undefined8 **local_490;
  QString *local_488;
  undefined4 local_438 [2];
  undefined *local_430;
  Engine *local_3d8;
  JSUnitGenerator *pJStack_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  undefined8 *puStack_3b8;
  undefined8 *local_3a8;
  undefined8 *puStack_3a0;
  QDateTime aQStack_398 [8];
  undefined4 local_390;
  undefined1 local_38c;
  undefined8 *local_388;
  undefined8 *puStack_380;
  undefined8 *local_378;
  undefined8 *puStack_370;
  undefined8 *local_368;
  Module *local_360;
  QString **local_358;
  ExecutionEngine *local_2c0;
  undefined4 local_2b8 [2];
  undefined *local_2b0;
  undefined1 auStack_2a8 [8];
  undefined1 auStack_2a0 [96];
  undefined1 auStack_240 [56];
  QString *local_208;
  Lexer *local_200;
  long local_1c8;
  
  local_4c0 = &QArrayData::shared_null;
  local_4b8 = (QString *)&QArrayData::shared_null;
  if (0 < param_4) {
    for (iVar3 = 0; iVar3 < param_4 + -1; iVar3 = iVar3 + 1) {
      if (iVar3 != 0) {
        unaff_x26 = unaff_x26 & 0xffffffff00000000 | 2;
        QString::append((QString *)&local_4c0,unaff_x26,&DAT_003876cf);
      }
      QV4::Value::toQString();
      QString::append((QString *)&local_4c0);
      FUN_001be5ec(&local_208);
    }
    QV4::Value::toQString();
    pQVar1 = local_4b8;
    local_4b8 = local_208;
    local_208 = pQVar1;
    FUN_001be5ec(&local_208);
  }
  if (param_2[0x10] == (ExecutionEngine)0x0) {
    if (param_5 == 0) {
      local_4a0 = (undefined8 *)CONCAT44(local_4a0._4_4_,0x13);
      local_498 = "function anonymous(";
    }
    else {
      local_4a0 = (undefined8 *)CONCAT44(local_4a0._4_4_,0x14);
      local_498 = "function* anonymous(";
    }
    local_438[0] = 3;
    local_430 = &DAT_0038b0f9;
    local_2b8[0] = 2;
    local_2b0 = &DAT_0038b0fd;
    local_490 = &local_4a0;
    local_488 = (QString *)&local_4c0;
    local_3d8 = (Engine *)&local_490;
    pJStack_3d0 = (JSUnitGenerator *)local_438;
    local_360 = (Module *)&local_3d8;
    local_358 = &local_4b8;
    local_208 = (QString *)&local_360;
    local_200 = (Lexer *)local_2b8;
    QString::QString((QString *)&local_4b0,
                     *(int *)((long)local_4c0 + 4) + (int)local_4a0 + *(int *)(local_4b8 + 4) + 5,0)
    ;
    local_4a8 = local_4b0 + *(long *)(local_4b0 + 0x10);
    FUN_0022e844((Parser *)&local_208,&local_4a8);
    QQmlJS::Engine::Engine((Engine *)&local_490);
    QQmlJS::Lexer::Lexer((Lexer *)local_2b8,(Engine *)&local_490);
    QQmlJS::Lexer::setCode((Lexer *)local_2b8,(QString *)&local_4b0,1,false);
    QQmlJS::Parser::Parser((Parser *)&local_208,(Engine *)&local_490);
    cVar2 = QQmlJS::Parser::parse((Parser *)&local_208,0x76);
    if (((cVar2 == '\0') || (local_1c8 == 0)) || (*(int *)(local_1c8 + 8) != 0x20)) {
      local_360 = (Module *)QString::fromLatin1_helper("Parse error",0xb);
      QV4::ExecutionEngine::throwSyntaxError(param_2,(QString *)&local_360);
      FUN_001be5ec((QString *)&local_360);
      *param_1 = 0;
    }
    else {
      local_3d8 = (Engine *)&QHashData::shared_null;
      pJStack_3d0 = (JSUnitGenerator *)&QListData::shared_null;
      local_3c8 = &QListData::shared_null;
      local_3c0 = &QArrayData::shared_null;
      puStack_3b8 = &QArrayData::shared_null;
      local_3a8 = &QArrayData::shared_null;
      puStack_3a0 = &QArrayData::shared_null;
      QDateTime::QDateTime(aQStack_398);
      local_390 = 0;
      local_38c = 0;
      local_368 = &QListData::shared_null;
      local_388 = &QArrayData::shared_null;
      puStack_380 = &QArrayData::shared_null;
      local_378 = &QArrayData::shared_null;
      puStack_370 = &QArrayData::shared_null;
      QV4::Compiler::JSUnitGenerator::JSUnitGenerator
                ((JSUnitGenerator *)local_438,(Module *)&local_3d8);
      QV4::Compiler::Codegen::Codegen((Codegen *)&local_360,(JSUnitGenerator *)local_438,false);
      local_360 = (Module *)&PTR_FUN_003f3028;
      local_4a0 = &QArrayData::shared_null;
      local_2c0 = param_2;
      FUN_0024e288((QString *)&local_360,&local_4a0,(QString *)&local_4b0,local_1c8,
                   (Module *)&local_3d8);
      FUN_001be5ec(&local_4a0);
      if (param_2[0x10] == (ExecutionEngine)0x0) {
        QV4::Compiler::Codegen::generateCompilationUnit(SUB81((QString *)&local_360,0));
      }
      else {
        *param_1 = 0;
      }
      local_360 = (Module *)&PTR_FUN_003f3028;
      FUN_001ec630((QString *)&local_360);
      FUN_0022df30((JSUnitGenerator *)local_438);
      FUN_0022e904((Module *)&local_3d8);
    }
    QQmlJS::Parser::~Parser((Parser *)&local_208);
    FUN_001f5d2c(auStack_240);
    FUN_001be5ec(auStack_2a0);
    FUN_001be5ec(auStack_2a8);
    FUN_001be5ec(&local_2b0);
    QQmlJS::Engine::~Engine((Engine *)&local_490);
    FUN_001be5ec((QString *)&local_4b0);
  }
  else {
    *param_1 = 0;
  }
  FUN_001be5ec(&local_4b8);
  FUN_001be5ec((QString *)&local_4c0);
  return param_1;
}

