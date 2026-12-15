// 功能：功能未能确认；可见对 QStringRef::toString、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::tryGeneratingTranslationBinding
// address: 0x1f092c
// body: available
// range: 0x1f092c-0x1f0c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::tryGeneratingTranslationBinding(QStringRef const&, QQmlJS::AST::ArgumentList*,
   QV4::CompiledData::Binding*) */

void __thiscall
QmlIR::IRBuilder::tryGeneratingTranslationBinding
          (IRBuilder *this,QStringRef *param_1,ArgumentList *param_2,Binding *param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  StringTableGenerator *pSVar5;
  QString aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_001d5efc(&local_10,&DAT_003863ce);
  cVar1 = operator==(local_10,local_8,param_1);
  if (cVar1 == '\0') {
    FUN_001d5efc(&local_10,"qsTrId");
    cVar1 = operator==(local_10,local_8,param_1);
    if (cVar1 == '\0') {
      FUN_001d5efc((QString *)&local_20,"QT_TR_NOOP");
      cVar1 = operator==(CONCAT44(uStack_1c,local_20),CONCAT44(local_14,iStack_18),param_1);
      if (cVar1 == '\0') {
        FUN_001d5efc(&local_10,"QT_TRID_NOOP");
        cVar1 = operator==(local_10,local_8,param_1);
        if (cVar1 == '\0') {
          FUN_001d5efc(&local_10,"QT_TRANSLATE_NOOP");
          cVar1 = operator==(local_10,local_8,param_1);
          if (cVar1 == '\0') {
            return;
          }
          if (param_2 == (ArgumentList *)0x0) {
            return;
          }
          if (*(long *)(param_2 + 0x10) == 0) {
            return;
          }
          param_2 = *(ArgumentList **)(param_2 + 0x18);
        }
      }
      if (param_2 == (ArgumentList *)0x0) {
        return;
      }
      if (*(long *)(param_2 + 0x10) == 0) {
        return;
      }
      local_10 = 0;
      local_8 = 0;
      lVar3 = FUN_001f6064();
      if (lVar3 == 0) {
        return;
      }
      local_10 = *(undefined8 *)(lVar3 + 0x10);
      local_8 = *(undefined8 *)(lVar3 + 0x18);
      if (*(long *)(param_2 + 0x18) == 0) {
        pSVar5 = *(StringTableGenerator **)(this + 0x60);
        *(uint *)(param_3 + 4) = *(ushort *)(param_3 + 4) | 0x30000;
        QStringRef::toString();
        uVar2 = QV4::Compiler::StringTableGenerator::registerString(pSVar5,(QString *)&local_20);
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        FUN_001be5ec((QString *)&local_20);
        return;
      }
      return;
    }
    uStack_1c = 0;
    iStack_18 = -1;
    local_14 = 0;
    if (param_2 == (ArgumentList *)0x0) {
      return;
    }
    if (*(long *)(param_2 + 0x10) == 0) {
      return;
    }
    local_10 = 0;
    local_8 = 0;
    lVar3 = FUN_001f6064();
    if (lVar3 == 0) {
      return;
    }
    local_10 = *(undefined8 *)(lVar3 + 0x10);
    pSVar5 = *(StringTableGenerator **)(this + 0x60);
    local_8 = *(undefined8 *)(lVar3 + 0x18);
    QStringRef::toString();
    local_20 = QV4::Compiler::StringTableGenerator::registerString(pSVar5,aQStack_28);
    FUN_001be5ec(aQStack_28);
    lVar3 = *(long *)(param_2 + 0x18);
    if (lVar3 != 0) {
      lVar4 = FUN_001f6078(*(undefined8 *)(lVar3 + 0x10));
      if (lVar4 == 0) {
        return;
      }
      iStack_18 = (int)*(double *)(lVar4 + 0x10);
      if (*(long *)(lVar3 + 0x18) != 0) {
        return;
      }
    }
    *(undefined2 *)(param_3 + 6) = 5;
  }
  else {
    uStack_1c = 0;
    iStack_18 = -1;
    local_14 = 0;
    if (param_2 == (ArgumentList *)0x0) {
      return;
    }
    if (*(long *)(param_2 + 0x10) == 0) {
      return;
    }
    local_10 = 0;
    local_8 = 0;
    lVar3 = FUN_001f6064();
    if (lVar3 == 0) {
      return;
    }
    local_10 = *(undefined8 *)(lVar3 + 0x10);
    pSVar5 = *(StringTableGenerator **)(this + 0x60);
    local_8 = *(undefined8 *)(lVar3 + 0x18);
    QStringRef::toString();
    local_20 = QV4::Compiler::StringTableGenerator::registerString(pSVar5,aQStack_28);
    FUN_001be5ec(aQStack_28);
    lVar3 = *(long *)(param_2 + 0x18);
    if (lVar3 != 0) {
      lVar4 = FUN_001f6064(*(undefined8 *)(lVar3 + 0x10));
      if (lVar4 == 0) {
        return;
      }
      pSVar5 = *(StringTableGenerator **)(this + 0x60);
      QStringRef::toString();
      uStack_1c = QV4::Compiler::StringTableGenerator::registerString(pSVar5,aQStack_28);
      FUN_001be5ec(aQStack_28);
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 != 0) {
        lVar4 = FUN_001f6078(*(undefined8 *)(lVar3 + 0x10));
        if (lVar4 == 0) {
          return;
        }
        iStack_18 = (int)*(double *)(lVar4 + 0x10);
        if (*(long *)(lVar3 + 0x18) != 0) {
          return;
        }
      }
    }
    *(uint *)(param_3 + 4) = *(ushort *)(param_3 + 4) | 0x40000;
  }
  uVar2 = QV4::Compiler::JSUnitGenerator::registerTranslation(*(TranslationData **)(this + 0x60));
  *(undefined4 *)(param_3 + 8) = uVar2;
  return;
}

