// 功能：功能未能确认；可见对 QQuickItem::setParentItem、QQuickTransform::QQuickTransform 的调用。
// rea decompile_all
// name: FUN_00375b64
// address: 0x375b64
// body: available
// range: 0x375b64-0x375d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00375b64(QObject *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  QQuickItem *pQVar3;
  QObject *pQVar4;
  QQuickTransform *pQVar5;
  long lVar6;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar6 = *(long *)(param_1 + 8);
  lVar1 = lVar6 + 0x168;
  lVar2 = FUN_002375c8(lVar1);
  if (lVar2 == 0) {
    if (param_2 != 0) {
      FUN_002534e4(lVar1,param_2);
      pQVar3 = (QQuickItem *)FUN_002375c8(lVar1);
      QQuickItem::setParentItem(pQVar3,(QQuickItem *)param_1);
      pQVar4 = (QObject *)FUN_002375c8(lVar1);
      pQVar5 = operator_new(0x68);
      QQuickTransform::QQuickTransform(pQVar5,pQVar4);
      *(undefined ***)pQVar5 = &PTR_LAB_0043e658;
      QTransform::QTransform((QTransform *)(pQVar5 + 0x10));
      FUN_002534e4(lVar6 + 0x148,pQVar5);
      pQVar5 = (QQuickTransform *)FUN_002375c8(lVar6 + 0x148);
      pQVar3 = (QQuickItem *)FUN_002375c8(lVar1);
      QQuickTransform::prependToItem(pQVar5,pQVar3);
      if (*(int *)(lVar6 + 0x140) == 0) {
        pQVar3 = (QQuickItem *)FUN_002375c8(lVar1);
        QQuickItem::setOpacity(pQVar3,0.0);
        pQVar3 = (QQuickItem *)FUN_002375c8(lVar1);
        QQuickItem::setEnabled(pQVar3,false);
      }
      QObject::connect(aQStack_10,param_2,"2widthChanged()",param_1,"1retransformBack()",0);
      QMetaObject::Connection::~Connection(aQStack_10);
      QObject::connect(aQStack_10,param_2,"2heightChanged()",param_1,"1retransformBack()",0);
      QMetaObject::Connection::~Connection(aQStack_10);
      FUN_00375678(param_1);
    }
  }
  else {
    QtQml::qmlWarning(param_1);
    QMetaObject::tr((char *)&PTR_staticMetaObject_0043e898,"back is a write-once property",0);
    FUN_00229ea8(aQStack_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  return;
}

