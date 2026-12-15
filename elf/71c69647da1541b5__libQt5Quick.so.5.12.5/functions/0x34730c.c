// 功能：功能未能确认；可见对 QJSValue::isCallable、QJSEngine::newQObject 的调用。
// rea decompile_all
// name: QQuickItemGrabResult::event
// address: 0x34730c
// body: available
// range: 0x34730c-0x34743b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemGrabResult::event(QEvent*) */

char __thiscall QQuickItemGrabResult::event(QQuickItemGrabResult *this,QEvent *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  QJSValue *this_00;
  long lVar4;
  uint *local_18;
  QJSValue aQStack_10 [8];
  QJSValue aQStack_8 [8];
  
  if (*(short *)(param_1 + 0x10) == 0x3e9) {
    lVar4 = *(long *)(this + 8);
    if (*(long *)(lVar4 + 0xa0) != 0) {
      cVar1 = QJSValue::isCallable();
      if (cVar1 != '\0') {
        local_18 = (uint *)&QListData::shared_null;
        QJSEngine::newQObject(*(QObject **)(lVar4 + 0xa0));
        if (*local_18 < 2) {
          puVar3 = (undefined8 *)QListData::append();
        }
        else {
          puVar3 = (undefined8 *)FUN_00347864(&local_18,0x7fffffff,1);
        }
        this_00 = operator_new(8);
        QJSValue::QJSValue(this_00,aQStack_10);
        *puVar3 = this_00;
        QJSValue::call((QList *)(lVar4 + 0xa8));
        QJSValue::~QJSValue(aQStack_8);
        QJSValue::~QJSValue(aQStack_10);
        cVar2 = FUN_00217750(local_18);
        if (cVar2 == '\0') {
          FUN_00346904(local_18);
        }
        QObject::deleteLater();
        return cVar1;
      }
    }
    cVar1 = '\x01';
    ready(this);
  }
  else {
    cVar1 = QObject::event((QEvent *)this);
  }
  return cVar1;
}

