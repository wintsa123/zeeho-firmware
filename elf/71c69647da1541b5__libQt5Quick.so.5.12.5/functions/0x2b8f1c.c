// 功能：QQuickItem：设置 ContainmentMask。
// rea decompile_all
// name: QQuickItem::setContainmentMask
// address: 0x2b8f1c
// body: available
// range: 0x2b8f1c-0x2b907f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setContainmentMask(QObject*) */

void __thiscall QQuickItem::setContainmentMask(QQuickItem *this,QObject *param_1)

{
  int iVar1;
  QObject *pQVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [12];
  undefined *local_18;
  undefined *local_10 [2];
  
  lVar6 = *(long *)(this + 8);
  lVar5 = lVar6 + 0x78;
  pQVar2 = (QObject *)FUN_002375c8(lVar5);
  if ((param_1 != pQVar2) && (this != (QQuickItem *)param_1)) {
    FUN_002375c8(lVar5);
    lVar3 = FUN_002be45c();
    if (lVar3 != 0) {
      (**(code **)(**(long **)(lVar3 + 8) + 0x18))(*(long **)(lVar3 + 8),this,0);
    }
    if (param_1 != (QObject *)0x0) {
      pcVar4 = (char *)(*(code *)**(undefined8 **)param_1)(param_1);
      local_10[0] = &DAT_003d3490;
      iVar1 = QMetaObject::indexOfMethod(pcVar4);
      FUN_0021778c((QQmlInfo *)local_10);
      if (iVar1 < 0) {
        QtQml::qmlWarning((QObject *)this);
        local_18 = &DAT_003d34c0;
        FUN_00229ea8((QQmlInfo *)local_10,&local_18);
        FUN_0021a56c(&local_18);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
        return;
      }
      iVar1 = (*(code *)**(undefined8 **)param_1)(param_1);
      auVar7 = QMetaObject::method(iVar1);
      lVar6 = FUN_002be340(lVar6 + 0x70);
      *(undefined1 (*) [12])(lVar6 + 0x98) = auVar7;
    }
    FUN_002534e4(lVar5,param_1);
    lVar5 = FUN_002be45c(param_1);
    if (lVar5 != 0) {
      (**(code **)(**(long **)(lVar5 + 8) + 0x18))(*(long **)(lVar5 + 8),this,1);
    }
    containmentMaskChanged(this);
  }
  return;
}

