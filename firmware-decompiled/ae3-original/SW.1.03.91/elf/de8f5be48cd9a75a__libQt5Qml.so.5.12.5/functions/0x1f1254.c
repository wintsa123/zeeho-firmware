// 功能：功能未能确认；可见对 QStringRef::toString、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f1254
// body: available
// range: 0x1f1254-0x1f14e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiEnumDeclaration*) */

undefined8 __thiscall QmlIR::IRBuilder::visit(IRBuilder *this,UiEnumDeclaration *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  QString *pQVar7;
  char *pcVar8;
  undefined8 *puVar9;
  SourceLocation *pSVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  double __x;
  QString aQStack_20 [8];
  QString aQStack_18 [8];
  double dStack_10;
  long local_8;
  
  puVar4 = (undefined4 *)FUN_001f6248(*(undefined8 *)(this + 0x50));
  QStringRef::toString();
  uVar3 = QV4::Compiler::StringTableGenerator::registerString
                    (*(StringTableGenerator **)(this + 0x60),aQStack_20);
  *puVar4 = uVar3;
  uVar2 = FUN_001f59b4(aQStack_20,0);
  cVar1 = FUN_001f5924(uVar2);
  if (cVar1 == '\0') {
    pQVar7 = aQStack_18;
    FUN_001f5e84(puVar4 + 1,*(undefined4 *)(param_1 + 0x14));
    FUN_001f5e9c(puVar4 + 1,*(undefined4 *)(param_1 + 0x18));
    uVar5 = FUN_001f626c(*(undefined8 *)(this + 0x50));
    lVar12 = *(long *)(param_1 + 0x40);
    *(undefined8 *)(puVar4 + 2) = uVar5;
    while (lVar12 != 0) {
      puVar6 = (undefined4 *)FUN_001f6290(*(undefined8 *)(this + 0x50));
      QStringRef::toString();
      uVar3 = QV4::Compiler::StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),pQVar7);
      *puVar6 = uVar3;
      uVar2 = FUN_001f59b4(pQVar7,0);
      cVar1 = FUN_001f5924(uVar2);
      if (cVar1 != '\0') {
        FUN_001f5cd8(&local_8,"Enum names must begin with an upper case letter",0,0xffffffff);
        pSVar10 = (SourceLocation *)(lVar12 + 0x30);
LAB_001f13a8:
        recordError(this,pSVar10,(QString *)&local_8);
        FUN_001be5ec((QString *)&local_8);
        goto LAB_001f13bc;
      }
      __x = *(double *)(lVar12 + 0x28);
      dVar13 = modf(__x,&dStack_10);
      if (dVar13 != 0.0) {
        pcVar8 = "Enum value must be an integer";
LAB_001f1420:
        FUN_001f5cd8(&local_8,pcVar8,0,0xffffffff);
        pSVar10 = (SourceLocation *)(lVar12 + 0x40);
        goto LAB_001f13a8;
      }
      if ((2147483647.0 < __x) || (__x < -2147483648.0)) {
        pcVar8 = "Enum value out of range";
        goto LAB_001f1420;
      }
      uVar3 = *(undefined4 *)(lVar12 + 0x38);
      puVar6[1] = (int)__x;
      FUN_001f5e84(puVar6 + 2,uVar3);
      FUN_001f5e9c(puVar6 + 2,*(undefined4 *)(lVar12 + 0x3c));
      puVar9 = *(undefined8 **)(puVar4 + 2);
      lVar11 = puVar9[1];
      *(undefined8 *)(puVar6 + 4) = 0;
      if (lVar11 == 0) {
        *puVar9 = puVar6;
      }
      else {
        *(undefined4 **)(lVar11 + 0x10) = puVar6;
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      puVar9[1] = puVar6;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      FUN_001be5ec(pQVar7);
    }
    Object::appendEnum(*(Enum **)(this + 0x40));
    if (*(int *)(local_8 + 4) == 0) goto LAB_001f14dc;
  }
  else {
    FUN_001f5cd8(&local_8,"Scoped enum names must begin with an upper case letter",0,0xffffffff);
  }
  recordError(this,(SourceLocation *)(param_1 + 0xc),(QString *)&local_8);
LAB_001f14dc:
  pQVar7 = (QString *)&local_8;
LAB_001f13bc:
  FUN_001be5ec(pQVar7);
  FUN_001be5ec(aQStack_20);
  return 0;
}

