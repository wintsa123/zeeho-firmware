// 功能：构造 QQuickAnimatorProxyJob 对象。
// rea decompile_all
// name: QQuickAnimatorProxyJob::QQuickAnimatorProxyJob
// address: 0x252870
// body: available
// range: 0x252870-0x252a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAnimatorProxyJob::QQuickAnimatorProxyJob(QAbstractAnimationJob*, QObject*) */

void __thiscall
QQuickAnimatorProxyJob::QQuickAnimatorProxyJob
          (QQuickAnimatorProxyJob *this,QAbstractAnimationJob *param_1,QObject *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  QQuickWindow *pQVar3;
  QQuickItem *this_00;
  long lVar4;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  QObject::QObject((QObject *)this,(QObject *)0x0);
  QAbstractAnimationJob::QAbstractAnimationJob((QAbstractAnimationJob *)(this + 0x10));
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined ***)this = &PTR_metaObject_00429408;
  *(undefined ***)(this + 0x10) = &PTR__QQuickAnimatorProxyJob_00429498;
  *(undefined4 *)(this + 0xb4) = 3;
  if (param_1 == (QAbstractAnimationJob *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = operator_new(0x18);
    *(undefined1 **)(puVar1 + 2) = &LAB_00252d80;
    *(QAbstractAnimationJob **)(puVar1 + 4) = param_1;
    puVar1[1] = 1;
    *puVar1 = 1;
  }
  lVar4 = *(long *)(this + 0xa8);
  *(QAbstractAnimationJob **)(this + 0xa0) = param_1;
  *(undefined4 **)(this + 0xa8) = puVar1;
  if (lVar4 != 0) {
    FUN_00251c98(lVar4);
  }
  this[0x80] = (QQuickAnimatorProxyJob)((byte)this[0x80] | 0x40);
  uVar2 = QMetaObject::cast((QObject *)&QQuickAbstractAnimation::staticMetaObject);
  *(undefined8 *)(this + 0x98) = uVar2;
  QAbstractAnimationJob::setLoopCount((int)(QAbstractAnimationJob *)(this + 0x10));
  *(undefined4 *)(this + 0xb0) = 0xffffffff;
  lVar4 = findAnimationContext(*(QQuickAbstractAnimation **)(this + 0x98));
  if (lVar4 == 0) {
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QtQuick: unable to find animation context for RT animation...");
  }
  else {
    pQVar3 = (QQuickWindow *)QMetaObject::cast((QObject *)QQuickWindow::staticMetaObject);
    if (pQVar3 == (QQuickWindow *)0x0) {
      this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      lVar4 = QQuickItem::window(this_00);
      if (lVar4 != 0) {
        pQVar3 = (QQuickWindow *)QQuickItem::window(this_00);
        setWindow(this,pQVar3);
      }
      local_18 = 0;
      local_30 = QQuickItem::windowChanged;
      uStack_28 = 0;
      local_20 = windowChanged;
      puVar1 = operator_new(0x20);
      *puVar1 = 1;
      *(undefined1 **)(puVar1 + 2) = &LAB_00252d98;
      *(code **)(puVar1 + 4) = local_20;
      *(undefined8 *)(puVar1 + 6) = local_18;
      QObject::connectImpl
                (auStack_38,this_00,&local_30,this,&local_20,puVar1,0,0,QQuickItem::staticMetaObject
                );
      QMetaObject::Connection::~Connection(auStack_38);
    }
    else {
      setWindow(this,pQVar3);
    }
  }
  return;
}

