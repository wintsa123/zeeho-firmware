// 功能：功能未能确认；可见对 QVariant::QVariant、QV4::CompiledData::Binding::valueAsScriptString 的调用。
// rea decompile_all
// name: FUN_003443d4
// address: 0x3443d4
// body: available
// range: 0x3443d4-0x3448b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003443d4(QQmlCustomParser *param_1,long *param_2,CompilationUnit *param_3,
                 undefined8 *param_4,int param_5)

{
  ushort uVar1;
  CompilationUnit *pCVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  QString *pQVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  ExecutionContext *pEVar16;
  CompilationUnit *local_48;
  bool bStack_39;
  undefined1 auStack_38 [8];
  QString aQStack_30 [8];
  undefined8 *local_28;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10 [2];
  
  local_48 = param_3;
  FUN_001d61bc(auStack_38,*param_2,*(undefined4 *)param_3);
  pCVar2 = local_48;
  uVar1 = *(ushort *)(local_48 + 6);
  if (uVar1 < 7) {
    local_20 = (undefined8 *)0x0;
    local_18 = 0x80000000;
    cVar4 = FUN_0034658c(local_48);
    if (cVar4 == '\0') {
      if (uVar1 != 3) {
        if (uVar1 == 2) {
          QVariant::QVariant((QVariant *)local_10,
                             (double)(*(ulong *)(*(long *)(*param_2 + 8) +
                                                (ulong)*(uint *)(pCVar2 + 8) * 8) ^
                                     0xfffc000000000000));
        }
        else {
          if (uVar1 != 1) {
            pQVar8 = aQStack_30;
            QV4::CompiledData::Binding::valueAsScriptString(pCVar2);
            cVar4 = FUN_0033f790(pQVar8);
            if (cVar4 == '\0') {
              if ((*(uint *)(local_48 + 4) >> 9 & 1) == 0) {
                QString::toUtf8_helper(pQVar8);
                iVar6 = QQmlCustomParser::evaluateEnum(param_1,(QByteArray *)&local_28,&bStack_39);
                QVariant::QVariant((QVariant *)local_10,iVar6);
                std::swap<QVariant::Private>((Private *)&local_20,(Private *)local_10);
                QVariant::~QVariant((QVariant *)local_10);
                FUN_001b9960((QByteArray *)&local_28);
              }
              else {
                iVar6 = *(int *)(local_48 + 8);
                lVar7 = *(long *)(*param_2 + 0x48);
                uVar12 = *(undefined8 *)(lVar7 + 8);
                pEVar16 = *(ExecutionContext **)(lVar7 + 0x408);
                lVar13 = QtQml::qmlContext((QObject *)param_4[3]);
                uVar9 = QV4::QmlContext::create
                                  (pEVar16,*(QQmlContextData **)(*(long *)(lVar13 + 8) + 0x70),
                                   (QObject *)0x0);
                pEVar16 = *(ExecutionContext **)(lVar7 + 8);
                *(ExecutionContext **)(lVar7 + 8) = pEVar16 + 8;
                *(undefined8 *)pEVar16 = uVar9;
                cVar4 = FUN_001c05cc(pEVar16);
                lVar13 = *param_2;
                if (cVar4 == '\0') {
                  pEVar16 = (ExecutionContext *)0x0;
                }
                cVar4 = FUN_001bd1f8(*(undefined8 *)(lVar13 + 0x60));
                if (cVar4 != '\0') {
                  uVar15 = *(uint *)(*(long *)(lVar13 + 0x60) + 8);
                  if ((uVar15 & 0x7fffffff) == 0) {
                    uVar9 = QArrayData::allocate(8,8,0,2);
                    *(undefined8 *)(lVar13 + 0x60) = uVar9;
                  }
                  else {
                    FUN_001d67d0(lVar13 + 0x60,*(undefined4 *)(*(long *)(lVar13 + 0x60) + 4),
                                 uVar15 & 0x7fffffff,0);
                  }
                }
                plVar10 = (long *)QV4::FunctionObject::createScriptFunction
                                            (pEVar16,*(Function **)
                                                      (*(long *)(lVar13 + 0x60) +
                                                      *(long *)(*(long *)(lVar13 + 0x60) + 0x10) +
                                                      (long)iVar6 * 8));
                plVar11 = *(long **)(lVar7 + 8);
                *(long **)(lVar7 + 8) = plVar11 + 1;
                *plVar11 = (long)plVar10;
                if ((code *)plVar10[5] == (code *)0x0) {
                  local_10[0] = (undefined8 *)const::{lambda()#1}::operator()()::qstring_literal;
                  uVar9 = QV4::ExecutionEngine::throwTypeError
                                    (*(ExecutionEngine **)(*plVar10 + 8),(QString *)local_10);
                  FUN_001be5ec((QVariant *)local_10);
                }
                else {
                  uVar9 = (*(code *)plVar10[5])(plVar11,*(undefined8 *)(lVar7 + 0x2ac),0,0);
                }
                QJSValue::QJSValue((QJSValue *)local_10,1);
                local_10[0] = (undefined8 *)
                              QV4::PersistentValueStorage::allocate
                                        (*(PersistentValueStorage **)
                                          (*(long *)(lVar7 + 0x18) + 0x148));
                *local_10[0] = uVar9;
                FUN_003481b0((Private *)&local_20,(QVariant *)local_10);
                QJSValue::~QJSValue((QJSValue *)local_10);
                *(undefined8 *)(lVar7 + 8) = uVar12;
              }
            }
            else {
              lVar13 = FUN_00341b80(param_4[2],auStack_38,3);
              local_28 = operator_new(0x20);
              uVar12 = *(undefined8 *)(lVar13 + 0x18);
              *local_28 = 0;
              local_28[1] = 0;
              local_28[2] = uVar12;
              local_28[3] = 0;
              iVar6 = FUN_003469d0();
              QVariant::QVariant((QVariant *)local_10,iVar6,&local_28,1);
              std::swap<QVariant::Private>((Private *)&local_20,(Private *)local_10);
              QVariant::~QVariant((QVariant *)local_10);
            }
            goto LAB_0034461c;
          }
          QVariant::QVariant((QVariant *)local_10,(bool)pCVar2[8]);
        }
        goto LAB_00344580;
      }
      pQVar8 = (QString *)&local_28;
      QV4::CompiledData::Binding::valueAsString(pCVar2);
      QVariant::QVariant((QVariant *)local_10,pQVar8);
      std::swap<QVariant::Private>((Private *)&local_20,(Private *)local_10);
      QVariant::~QVariant((QVariant *)local_10);
LAB_0034461c:
      FUN_001be5ec(pQVar8);
    }
    else {
      iVar6 = FUN_00346a4c();
      QVariant::QVariant((QVariant *)local_10,iVar6,&local_48,1);
LAB_00344580:
      std::swap<QVariant::Private>((Private *)&local_20,(Private *)local_10);
      QVariant::~QVariant((QVariant *)local_10);
    }
    bVar14 = 1;
    FUN_00344048(param_4,param_5,auStack_38,(Private *)&local_20);
    QVariant::~QVariant((QVariant *)&local_20);
    goto LAB_003445b4;
  }
  lVar13 = *(long *)(*param_2 + 0x30);
  local_20 = (undefined8 *)0x0;
  lVar13 = lVar13 + (ulong)*(uint *)(lVar13 + (ulong)*(uint *)(lVar13 + 0xc) +
                                              (long)*(int *)(local_48 + 8) * 4);
  if (param_5 == -1) {
    local_20 = param_4;
LAB_00344454:
    if (local_20 != (undefined8 *)0x0) goto LAB_0034445c;
    uVar5 = 0xffffffff;
  }
  else {
    lVar7 = FUN_00341b80(param_4[2],auStack_38,3);
    if (*(int *)(lVar7 + 8) != 3) goto LAB_00344454;
    local_20 = (undefined8 *)FUN_0033ef88(param_4,param_5,lVar7);
    if (local_20 == (undefined8 *)0x0) {
      local_20 = operator_new(0x20);
      uVar12 = *(undefined8 *)(lVar7 + 0x18);
      *local_20 = 0;
      local_20[1] = 0;
      local_20[2] = uVar12;
      local_20[3] = 0;
      iVar6 = FUN_003469d0();
      QVariant::QVariant((QVariant *)local_10,iVar6,&local_20,1);
      FUN_00344048(param_4,param_5,auStack_38,(QVariant *)local_10);
      QVariant::~QVariant((QVariant *)local_10);
      goto LAB_00344454;
    }
LAB_0034445c:
    uVar5 = FUN_0033fa20();
  }
  bVar14 = 0;
  lVar7 = lVar13 + (ulong)*(uint *)(lVar13 + 0x30);
  for (uVar15 = 0; uVar15 < *(ushort *)(lVar13 + 0x2e); uVar15 = uVar15 + 1) {
    bVar3 = FUN_003443d4(param_1,param_2,lVar7,local_20,uVar5);
    bVar14 = bVar14 | bVar3;
    lVar7 = lVar7 + 0x18;
  }
LAB_003445b4:
  FUN_001be5ec(auStack_38);
  return bVar14;
}

