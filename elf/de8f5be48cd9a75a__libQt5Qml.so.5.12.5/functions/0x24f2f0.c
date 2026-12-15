// 功能：功能未能确认；可见对 QDateTime::QDateTime、QString::startsWith 的调用。
// rea decompile_all
// name: QV4::Script::parse
// address: 0x24f2f0
// body: available
// range: 0x24f2f0-0x24f797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Script::parse() */

void __thiscall QV4::Script::parse(Script *this)

{
  QString *pQVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  Value *pVVar8;
  ExecutionEngine *this_00;
  int *piVar9;
  long local_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  Engine aEStack_490 [88];
  QDebug aQStack_438 [96];
  undefined8 *local_3d8;
  undefined8 *local_3d0;
  undefined8 *puStack_3c8;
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
  undefined **local_360;
  undefined *local_358;
  undefined8 local_350;
  char *local_348;
  undefined1 local_2e7;
  ExecutionEngine *local_2c0;
  QDebug *local_2b8;
  undefined ***local_2b0;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  char *local_1f0;
  long local_1c8;
  undefined1 auStack_8 [8];
  
  if (this[0x22] != (Script)0x0) {
    return;
  }
  this[0x22] = (Script)0x1;
  pQVar1 = (QString *)(this + 0x10);
  this_00 = *(ExecutionEngine **)(*(long *)**(undefined8 **)(this + 0x18) + 8);
  uVar4 = *(undefined8 *)(this_00 + 8);
  local_3d0 = &QListData::shared_null;
  puStack_3c8 = &QListData::shared_null;
  local_3c0 = &QArrayData::shared_null;
  puStack_3b8 = &QArrayData::shared_null;
  local_3d8 = &QHashData::shared_null;
  local_3a8 = &QArrayData::shared_null;
  puStack_3a0 = &QArrayData::shared_null;
  QDateTime::QDateTime(aQStack_398);
  local_390 = 0;
  local_38c = 0;
  local_388 = &QArrayData::shared_null;
  puStack_380 = &QArrayData::shared_null;
  local_378 = &QArrayData::shared_null;
  puStack_370 = &QArrayData::shared_null;
  local_368 = &QListData::shared_null;
  cVar3 = QString::startsWith(pQVar1,9,"function(",1);
  if (cVar3 != '\0') {
    local_208 = 2;
    local_200 = 0;
    local_1f8 = 0;
    local_1f0 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_001b8980((QDebug *)&uStack_498,
                         "Warning: Using function expressions as statements in scripts is not compliant with the ECMAScript specification:\n"
                        );
    QString::leftRef((int)pQVar1);
    local_360 = (undefined **)CONCAT44(local_360._4_4_,3);
    local_358 = &DAT_00395beb;
    local_2b0 = &local_360;
    local_2b8 = aQStack_438;
    FUN_0024fe2c(aEStack_490,(Lexer *)&local_2b8);
    uVar5 = FUN_001d5f84(uVar5,aEStack_490);
    FUN_001b8980(uVar5,
                 "\nThis will throw a syntax error in Qt 5.12. If you want a function expression, surround it by parentheses."
                );
    FUN_001be5ec(aEStack_490);
    QDebug::~QDebug((QDebug *)&uStack_498);
  }
  QQmlJS::Engine::Engine(aEStack_490);
  QQmlJS::Lexer::Lexer((Lexer *)&local_2b8,aEStack_490);
  QQmlJS::Lexer::setCode((Lexer *)&local_2b8,pQVar1,*(int *)(this + 8),(bool)this[0x40]);
  QQmlJS::Parser::Parser((Parser *)&local_208,aEStack_490);
  cVar3 = QQmlJS::Parser::parse((Parser *)&local_208,0x77);
  FUN_001eca54(&local_4a8,auStack_8);
  puVar6 = (undefined8 *)FUN_001b99a4(&local_4a8);
  iVar2 = *(int *)(local_4a8 + 0xc);
  while (puVar6 != (undefined8 *)(local_4a8 + 0x10 + (long)iVar2 * 8)) {
    piVar9 = (int *)*puVar6;
    if (*piVar9 == 1) {
      ExecutionEngine::throwSyntaxError
                (this_00,(QString *)(piVar9 + 6),(QString *)this,piVar9[3],piVar9[4]);
      goto LAB_0024f514;
    }
    local_360 = (undefined **)0x2;
    local_358 = (undefined *)0x0;
    local_350 = 0;
    local_348 = "default";
    QMessageLogger::warning();
    puVar7 = (undefined8 *)FUN_001d5f84(aQStack_438,this);
    QTextStream::operator<<((QTextStream *)*puVar7,':');
    puVar7 = (undefined8 *)FUN_001b8924(puVar7);
    QTextStream::operator<<((QTextStream *)*puVar7,piVar9[3]);
    puVar7 = (undefined8 *)FUN_001b8924(puVar7);
    QTextStream::operator<<((QTextStream *)*puVar7,':');
    puVar7 = (undefined8 *)FUN_001b8924(puVar7);
    QTextStream::operator<<((QTextStream *)*puVar7,piVar9[4]);
    uVar5 = FUN_001b8924(puVar7);
    uVar5 = FUN_001b8980(uVar5,": warning: ");
    FUN_001d5f84(uVar5,(QString *)(piVar9 + 6));
    QDebug::~QDebug(aQStack_438);
    puVar6 = puVar6 + 1;
  }
  if (cVar3 != '\0') {
    if ((local_1c8 == 0) || (*(int *)(local_1c8 + 8) != 0x40)) goto LAB_0024f514;
    Compiler::JSUnitGenerator::JSUnitGenerator((JSUnitGenerator *)aQStack_438,(Module *)&local_3d8);
    Compiler::Codegen::Codegen
              ((Codegen *)&local_360,(JSUnitGenerator *)aQStack_438,(bool)this[0x20]);
    local_360 = &PTR_FUN_003f3028;
    if (this[0x21] != (Script)0x0) {
      local_2e7 = 0;
    }
    local_2c0 = this_00;
    Compiler::Codegen::generateFromProgram
              ((Codegen *)&local_360,this,this,pQVar1,local_1c8,(Module *)&local_3d8,
               *(undefined4 *)(this + 0x24));
    if (this_00[0x10] != (ExecutionEngine)0x0) {
      local_360 = &PTR_FUN_003f3028;
      FUN_001ec630((Codegen *)&local_360);
      FUN_0022df30((JSUnitGenerator *)aQStack_438);
      goto LAB_0024f514;
    }
    Compiler::Codegen::generateCompilationUnit(SUB81((Codegen *)&local_360,0));
    uStack_498 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = local_4a0;
    local_4a0 = 0;
    FUN_001d757c(&uStack_498);
    FUN_001d757c(&local_4a0);
    uVar5 = CompiledData::CompilationUnit::linkToEngine(*(CompilationUnit **)(this + 0x30),this_00);
    *(undefined8 *)(this + 0x38) = uVar5;
    local_360 = &PTR_FUN_003f3028;
    FUN_001ec630((Codegen *)&local_360);
    FUN_0022df30((JSUnitGenerator *)aQStack_438);
  }
  if (*(long *)(this + 0x38) == 0) {
    local_360 = (undefined **)&DAT_0038e060;
    uVar5 = ExecutionEngine::newSyntaxErrorObject(this_00,(QString *)&local_360);
    pVVar8 = *(Value **)(this_00 + 8);
    *(Value **)(this_00 + 8) = pVVar8 + 8;
    *(undefined8 *)pVVar8 = uVar5;
    FUN_001be5ec((QString *)&local_360);
    ExecutionEngine::throwError(this_00,pVVar8);
  }
LAB_0024f514:
  FUN_001f5df0(&local_4a8);
  QQmlJS::Parser::~Parser((Parser *)&local_208);
  FUN_001f5d70((Lexer *)&local_2b8);
  QQmlJS::Engine::~Engine(aEStack_490);
  FUN_0022e904((Module *)&local_3d8);
  *(undefined8 *)(this_00 + 8) = uVar4;
  return;
}

