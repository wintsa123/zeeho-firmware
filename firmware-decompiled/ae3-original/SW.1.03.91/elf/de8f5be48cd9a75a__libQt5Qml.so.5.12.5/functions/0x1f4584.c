// 功能：功能未能确认；可见对 QQmlJS::Lexer::Lexer、QQmlJS::Lexer::setCode 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::generateFromQml
// address: 0x1f4584
// body: available
// range: 0x1f4584-0x1f493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QmlIR::IRBuilder::generateFromQml(QString const&, QString const&, QmlIR::Document*) */

bool __thiscall
QmlIR::IRBuilder::generateFromQml
          (IRBuilder *this,QString *param_1,QString *param_2,Document *param_3)

{
  Engine *this_00;
  Document *pDVar1;
  Document *pDVar2;
  Document *pDVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  int *piVar11;
  long lVar12;
  long local_2f0;
  long local_2e8;
  long local_2e0;
  char local_2d8 [24];
  char *pcStack_2c0;
  Lexer aLStack_2b8 [176];
  undefined1 local_208 [4] [16];
  long local_1c8;
  int local_20;
  undefined1 auStack_8 [8];
  
  this_00 = (Engine *)(param_3 + 8);
  QQmlJS::Lexer::Lexer(aLStack_2b8,this_00);
  QQmlJS::Lexer::setCode(aLStack_2b8,param_1,1,true);
  QQmlJS::Parser::Parser((Parser *)local_208,this_00);
  local_20 = local_20 + 1;
  cVar6 = QQmlJS::Parser::parse((Parser *)local_208,0x73);
  local_20 = local_20 + -1;
  FUN_001eca54(&local_2f0,auStack_8);
  if ((cVar6 == '\0') || (*(int *)(local_2f0 + 0xc) != *(int *)(local_2f0 + 8))) {
    puVar7 = (undefined8 *)FUN_001b99a4(&local_2f0);
    puVar8 = (undefined8 *)FUN_001b9ac0(&local_2f0);
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      piVar11 = (int *)*puVar7;
      if (*piVar11 == 0) {
        local_2d8[0] = '\x02';
        local_2d8[1] = '\0';
        local_2d8[2] = '\0';
        local_2d8[3] = '\0';
        local_2d8[4] = '\0';
        local_2d8[5] = '\0';
        local_2d8[6] = '\0';
        local_2d8[7] = '\0';
        local_2d8[8] = '\0';
        local_2d8[9] = '\0';
        local_2d8[10] = '\0';
        local_2d8[0xb] = '\0';
        local_2d8[0xc] = '\0';
        local_2d8[0xd] = '\0';
        local_2d8[0xe] = '\0';
        local_2d8[0xf] = '\0';
        local_2d8[0x10] = '\0';
        local_2d8[0x11] = '\0';
        local_2d8[0x12] = '\0';
        local_2d8[0x13] = '\0';
        local_2d8[0x14] = '\0';
        local_2d8[0x15] = '\0';
        local_2d8[0x16] = '\0';
        local_2d8[0x17] = '\0';
        pcStack_2c0 = "default";
        FUN_001f5964(&local_2e8,param_2);
        iVar4 = piVar11[3];
        lVar12 = local_2e8 + *(long *)(local_2e8 + 0x10);
        FUN_001f5964(&local_2e0,(QString *)(piVar11 + 6));
        QMessageLogger::warning
                  (local_2d8,"%s:%d : %s",lVar12,iVar4,local_2e0 + *(long *)(local_2e0 + 0x10));
        FUN_001b9960(&local_2e0);
        FUN_001b9960(&local_2e8);
      }
      else {
        recordError(this,(SourceLocation *)(piVar11 + 1),(QString *)(piVar11 + 6));
      }
    }
    FUN_001f5df0(&local_2f0);
    QQmlJS::Parser::~Parser((Parser *)local_208);
    FUN_001f5d70(aLStack_2b8);
  }
  else {
    pDVar1 = param_3 + 0xe0;
    pDVar2 = param_3 + 0xd8;
    pDVar3 = param_3 + 0xf0;
    if ((local_1c8 == 0) || (*(int *)(local_1c8 + 8) != 0x69)) {
      FUN_001f5df0(&local_2f0);
      QQmlJS::Parser::~Parser((Parser *)local_208);
      FUN_001f5d70(aLStack_2b8);
      QString::operator=((QString *)param_3,param_1);
      *(undefined8 *)(param_3 + 0xe8) = 0;
      FUN_001f6604(this + 0x20,pDVar2);
      FUN_001f667c(this + 0x28,pDVar1);
      FUN_001f66f4(this + 0x30,pDVar3);
      uVar9 = QQmlJS::Engine::pool(this_00);
      *(undefined8 *)(this + 0x50) = uVar9;
      *(Document **)(this + 0x60) = param_3 + 0xf8;
      QString::operator=((QString *)(this + 0x58),param_1);
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x1f4940);
      (*pcVar5)();
    }
    FUN_001f5df0(&local_2f0);
    QQmlJS::Parser::~Parser((Parser *)local_208);
    FUN_001f5d70(aLStack_2b8);
    QString::operator=((QString *)param_3,param_1);
    *(long *)(param_3 + 0xe8) = local_1c8;
    FUN_001f6604(this + 0x20,pDVar2);
    FUN_001f667c(this + 0x28,pDVar1);
    FUN_001f66f4(this + 0x30,pDVar3);
    uVar9 = QQmlJS::Engine::pool(this_00);
    *(undefined8 *)(this + 0x50) = uVar9;
    *(Document **)(this + 0x60) = param_3 + 0xf8;
    QString::operator=((QString *)(this + 0x58),param_1);
    accept(this,*(Node **)(local_1c8 + 0x10));
    plVar10 = *(long **)(*(long *)(local_1c8 + 0x18) + 0x10);
    if (plVar10 == (long *)0x0) {
      lVar12 = *(long *)(*(long *)(local_1c8 + 0x18) + 0x18);
      if ((lVar12 != 0) && (*(int *)(lVar12 + 8) != 100)) {
        lVar12 = 0;
      }
      local_208[0]._0_4_ = 0xffffffff;
      FUN_001f6e90(this,(Parser *)local_208,lVar12,0);
      FUN_001f6604(this + 0x20,pDVar2);
      FUN_001f667c(this + 0x28,pDVar1);
      FUN_001f66f4(this + 0x30,pDVar3);
      return *(int *)(*(long *)(this + 0x10) + 0xc) == *(int *)(*(long *)(this + 0x10) + 8);
    }
    local_208[0] = (**(code **)(*plVar10 + 0x58))();
    QCoreApplication::translate("QQmlParser","Unexpected object definition",(char *)0x0,-1);
    recordError(this,(SourceLocation *)local_208,(QString *)aLStack_2b8);
    FUN_001be5ec(aLStack_2b8);
  }
  return false;
}

