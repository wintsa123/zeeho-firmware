// 功能：功能未能确认；可见对 QJSValue::QJSValue、QtQml::qmlEngine 的调用。
// rea decompile_all
// name: QQuickStackView::find
// address: 0x1c9590
// body: available
// range: 0x1c9590-0x1c9713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::find(QJSValue const&, QQuickStackView::LoadBehavior) */

undefined8 __thiscall QQuickStackView::find(QQuickStackView *this,QJSValue *param_1,int param_3)

{
  uint uVar1;
  char cVar2;
  QObject *pQVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  QJSValue aQStack_28 [8];
  QJSValue aQStack_20 [8];
  undefined8 *local_18;
  QJSValue aQStack_10 [8];
  QJSValue aQStack_8 [8];
  
  lVar9 = *(long *)(this + 8);
  QJSValue::QJSValue(aQStack_28,param_1);
  pQVar3 = (QObject *)QtQml::qmlEngine((QObject *)this);
  if ((pQVar3 != (QObject *)0x0) && (cVar2 = QJSValue::isCallable(), cVar2 != '\0')) {
    uVar1 = *(int *)(*(long *)(lVar9 + 0x210) + 4) - 1;
    uVar6 = (ulong)uVar1;
    uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
    while (iVar5 = (int)uVar6, -1 < iVar5) {
      lVar4 = *(long *)(lVar9 + 0x210);
      lVar4 = *(long *)(lVar4 + uVar8 + *(long *)(lVar4 + 0x10));
      if (param_3 == 1) {
        FUN_001c82b8(lVar4,this);
      }
      if (*(long *)(lVar4 + 0x40) != 0) {
        local_18 = &QListData::shared_null;
        QJSEngine::newQObject(pQVar3);
        FUN_001c7894(&local_18,aQStack_10);
        QJSValue::QJSValue(aQStack_8,iVar5);
        FUN_001c7894(&local_18,aQStack_8);
        QJSValue::call((QList *)aQStack_28);
        QJSValue::~QJSValue(aQStack_8);
        QJSValue::~QJSValue(aQStack_10);
        cVar2 = FUN_0018cb6c(local_18);
        if (cVar2 == '\0') {
          FUN_001c8b48(local_18);
        }
        cVar2 = QJSValue::toBool();
        if (cVar2 != '\0') {
          uVar7 = *(undefined8 *)(lVar4 + 0x40);
          QJSValue::~QJSValue(aQStack_20);
          goto LAB_001c96d0;
        }
        QJSValue::~QJSValue(aQStack_20);
      }
      uVar8 = uVar8 - 8;
      uVar6 = (ulong)(iVar5 - 1);
    }
  }
  uVar7 = 0;
LAB_001c96d0:
  QJSValue::~QJSValue(aQStack_28);
  return uVar7;
}

