// 功能：构造 QQuickScrollIndicatorAttached 对象。
// rea decompile_all
// name: QQuickScrollIndicatorAttached::QQuickScrollIndicatorAttached
// address: 0x1c26d0
// body: available
// range: 0x1c26d0-0x1c2813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollIndicatorAttached::QQuickScrollIndicatorAttached(QObject*) */

void __thiscall
QQuickScrollIndicatorAttached::QQuickScrollIndicatorAttached
          (QQuickScrollIndicatorAttached *this,QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QTextStream *this_00;
  QObjectPrivate *this_01;
  long lVar4;
  long lVar5;
  QArrayData *local_18;
  QTextStream *local_10 [2];
  
  this_01 = operator_new(0x90);
  QObjectPrivate::QObjectPrivate(this_01,0x50c05);
  *(undefined ***)this_01 = &PTR_FUN_002125f0;
  *(undefined ***)(this_01 + 0x70) = &PTR_LAB_00212630;
  *(undefined8 *)(this_01 + 0x78) = 0;
  *(undefined8 *)(this_01 + 0x80) = 0;
  *(undefined8 *)(this_01 + 0x88) = 0;
  QObject::QObject((QObject *)this,this_01,param_1);
  lVar5 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021ebb0;
  lVar4 = QMetaObject::cast((QObject *)&QQuickFlickable::staticMetaObject);
  *(long *)(lVar5 + 0x78) = lVar4;
  if (lVar4 != 0) {
    QQuickItemPrivate::updateOrAddGeometryChangeListener
              (*(undefined8 *)(lVar4 + 8),lVar5 + 0x70,0xc);
    return;
  }
  if (param_1 == (QObject *)0x0) {
    return;
  }
  QtQml::qmlWarning(param_1);
  this_00 = local_10[0];
  QString::fromUtf8_helper("ScrollIndicator must be attached to a Flickable",0x2f);
  QTextStream::operator<<(this_00,(QString *)&local_18);
  if (*(int *)local_18 != 0) {
    if (*(int *)local_18 == -1) goto LAB_001c27d4;
    do {
      iVar1 = *(int *)local_18;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar3) {
        *(int *)local_18 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_001c27d4;
  }
  QArrayData::deallocate(local_18,2,8);
LAB_001c27d4:
  if (local_10[0][0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_10[0],' ');
  }
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  return;
}

