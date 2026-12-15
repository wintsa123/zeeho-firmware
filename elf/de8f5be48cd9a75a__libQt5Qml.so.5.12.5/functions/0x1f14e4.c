// 功能：功能未能确认；可见对 QCoreApplication::translate、recordError 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f14e4
// body: available
// range: 0x1f14e4-0x1f16cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiSourceElement*) */

undefined8 __thiscall QmlIR::IRBuilder::visit(IRBuilder *this,UiSourceElement *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  CompiledFunctionOrExpression *pCVar4;
  undefined8 *puVar5;
  Function *pFVar6;
  undefined8 uVar7;
  QString *pQVar8;
  QString *pQVar9;
  long lVar10;
  long lVar11;
  QString aQStack_18 [8];
  undefined1 local_10 [16];
  
  lVar11 = *(long *)(param_1 + 0x10);
  if ((lVar11 == 0) || (*(int *)(lVar11 + 8) != 0x1f)) {
    local_10 = (**(code **)(*(long *)param_1 + 0x58))();
    QCoreApplication::translate
              ("QQmlParser","JavaScript declaration outside Script element",(char *)0x0,-1);
    recordError(this,(SourceLocation *)local_10,aQStack_18);
    FUN_001be5ec(aQStack_18);
  }
  else {
    pCVar4 = QQmlJS::MemoryPool::New<QmlIR::CompiledFunctionOrExpression>
                       (*(MemoryPool **)(this + 0x50));
    *(long *)pCVar4 = lVar11;
    *(long *)(pCVar4 + 8) = lVar11;
    QStringRef::toString();
    uVar2 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),(QString *)local_10);
    *(undefined4 *)(pCVar4 + 0x10) = uVar2;
    FUN_001be5ec((QString *)local_10);
    puVar5 = *(undefined8 **)(*(long *)(this + 0x40) + 0x28);
    lVar10 = puVar5[1];
    *(undefined8 *)(pCVar4 + 0x18) = 0;
    if (lVar10 == 0) {
      *puVar5 = pCVar4;
    }
    else {
      *(CompiledFunctionOrExpression **)(lVar10 + 0x18) = pCVar4;
    }
    iVar1 = *(int *)(puVar5 + 2);
    puVar5[1] = pCVar4;
    *(int *)(puVar5 + 2) = iVar1 + 1;
    pFVar6 = (Function *)FUN_001f6304(*(undefined8 *)(this + 0x50));
    uVar2 = *(undefined4 *)(lVar11 + 0x54);
    FUN_001f5e84(pFVar6,*(undefined4 *)(lVar11 + 0x50));
    FUN_001f5e9c(pFVar6,uVar2);
    *(int *)(pFVar6 + 8) = iVar1;
    QStringRef::toString();
    uVar2 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),(QString *)local_10);
    *(undefined4 *)(pFVar6 + 4) = uVar2;
    FUN_001be5ec((QString *)local_10);
    if (*(long *)(lVar11 + 0x28) == 0) {
      local_10._0_8_ = &QListData::shared_null;
    }
    else {
      QQmlJS::AST::FormalParameterList::formals();
    }
    uVar3 = FUN_001c02bc((QString *)local_10);
    uVar7 = *(undefined8 *)(this + 0x50);
    *(uint *)(pFVar6 + 0x18) = uVar3;
    lVar11 = 0;
    uVar7 = FUN_001cc040(uVar7,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    *(undefined8 *)(pFVar6 + 0x10) = uVar7;
    pQVar8 = (QString *)FUN_001b99a4((QString *)local_10);
    pQVar9 = (QString *)FUN_001b9ac0((QString *)local_10);
    for (; pQVar8 != pQVar9; pQVar8 = pQVar8 + 8) {
      uVar2 = QV4::Compiler::StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),pQVar8);
      *(undefined4 *)(*(long *)(pFVar6 + 0x10) + lVar11) = uVar2;
      lVar11 = lVar11 + 4;
    }
    Object::appendFunction(*(Object **)(this + 0x40),pFVar6);
    FUN_001b9f7c((QString *)local_10);
  }
  return 0;
}

