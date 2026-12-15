// 功能：构造 QQuickWindowAttached 对象。
// rea decompile_all
// name: QQuickWindowAttached::QQuickWindowAttached
// address: 0x345238
// body: available
// range: 0x345238-0x34532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowAttached::QQuickWindowAttached(QObject*) */

void __thiscall
QQuickWindowAttached::QQuickWindowAttached(QQuickWindowAttached *this,QObject *param_1)

{
  QQuickItem *this_00;
  long lVar1;
  QQuickWindow *pQVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  QObject::QObject((QObject *)this,param_1);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_metaObject_0043b1e8;
  this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
  *(QQuickItem **)(this + 0x18) = this_00;
  if (this_00 != (QQuickItem *)0x0) {
    lVar1 = QQuickItem::window(this_00);
    if (lVar1 != 0) {
      pQVar2 = (QQuickWindow *)QQuickItem::window(*(QQuickItem **)(this + 0x18));
      windowChange(this,pQVar2);
    }
    lVar1 = *(long *)(this + 0x18);
    if (lVar1 != 0) {
      local_8 = 0;
      local_20 = QQuickItem::windowChanged;
      uStack_18 = 0;
      local_10 = windowChange;
      puVar3 = operator_new(0x20);
      *puVar3 = 1;
      *(undefined1 **)(puVar3 + 2) = &LAB_00345674;
      *(code **)(puVar3 + 4) = local_10;
      *(undefined8 *)(puVar3 + 6) = local_8;
      QObject::connectImpl
                (auStack_28,lVar1,&local_20,this,&local_10,puVar3,0,0,QQuickItem::staticMetaObject);
      QMetaObject::Connection::~Connection(auStack_28);
    }
  }
  return;
}

