// 功能：功能未能确认；可见对 QMetaType::convert、QMetaType::typeName 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::method_toString
// address: 0x316128
// body: available
// range: 0x316128-0x3163b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::method_toString(QV4::FunctionObject const*, QV4::Value const*,
   QV4::Value const*, int) */

undefined8
QV4::QQmlValueTypeWrapper::method_toString
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  QQmlValueTypeWrapper *pQVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  ulong unaff_x28;
  undefined1 local_48 [8];
  uint *local_40;
  undefined8 *local_38;
  QVariant aQStack_30 [16];
  QVariant *local_20;
  undefined1 *puStack_18;
  
  plVar9 = *(long **)param_2;
  if (((((ulong)plVar9 >> 0x31 == 0) && (plVar9 != (long *)0x0)) &&
      (*(char *)(*(long *)(*plVar9 + 0x10) + 0xe) != '\0')) &&
     (pQVar6 = Value::as<QV4::QQmlValueTypeWrapper>(param_2), pQVar6 != (QQmlValueTypeWrapper *)0x0)
     ) {
    lVar7 = FUN_00317604();
    if ((lVar7 == 0) || (cVar2 = FUN_00315a8c(), cVar2 != '\0')) {
      local_38 = &QArrayData::shared_null;
      local_40 = (uint *)&QArrayData::shared_null;
      FUN_001be5ec((QString *)&local_38);
      cVar2 = QMetaType::convert(*(void **)(*(long *)pQVar6 + 0x18),
                                 *(int *)(*(long *)(*(long *)pQVar6 + 0x20) + 0x58),
                                 (QString *)&local_38,10);
      if (cVar2 == '\0') {
        uVar5 = QMetaType::typeName(*(int *)(*(long *)(*(long *)pQVar6 + 0x20) + 0x58));
        FUN_001be5a8(aQStack_30,uVar5,0xffffffff);
        local_48[0] = 0x28;
        puStack_18 = local_48;
        local_20 = aQStack_30;
        FUN_0031765c((QString *)&local_40,(QObject *)&local_20);
        FUN_001be5ec(aQStack_30);
        uVar5 = *(undefined8 *)(*(long *)(*(long *)pQVar6 + 0x28) + 0x88);
        iVar3 = QMetaObject::propertyCount();
        for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          iVar4 = (int)uVar5;
          QMetaObject::property(iVar4);
          cVar2 = QMetaProperty::isDesignable((QObject *)&local_20);
          if (cVar2 != '\0') {
            QMetaObject::property(iVar4);
            QMetaProperty::readOnGadget((QObject *)&local_20);
            if (0 < iVar10) {
              unaff_x28 = unaff_x28 & 0xffffffff00000000 | 2;
              QString::append((QString *)&local_40,unaff_x28,&DAT_003876cf);
            }
            ::QVariant::toString();
            QString::append((QString *)&local_40);
            FUN_001be5ec((QObject *)&local_20);
            ::QVariant::~QVariant(aQStack_30);
          }
        }
        if ((1 < *local_40) || ((local_40[2] & 0x7fffffff) < local_40[1] + 2)) {
          QString::reallocData((uint)(QString *)&local_40,(bool)((char)local_40[1] + '\x02'));
        }
        uVar1 = local_40[1];
        lVar7 = *(long *)(local_40 + 4);
        local_40[1] = uVar1 + 1;
        uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
        *(undefined2 *)((long)local_40 + uVar8 + lVar7) = 0x29;
        *(undefined2 *)((long)local_40 + uVar8 + lVar7 + 2) = 0;
      }
      else {
        QString::operator=((QString *)&local_40,(QString *)&local_38);
      }
      uVar5 = ExecutionEngine::newString
                        (*(ExecutionEngine **)(**(long **)param_1 + 8),(QString *)&local_40);
      FUN_001be5ec((QString *)&local_38);
      FUN_001be5ec((QString *)&local_40);
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = ExecutionEngine::throwTypeError(*(ExecutionEngine **)(**(long **)param_1 + 8));
  }
  return uVar5;
}

