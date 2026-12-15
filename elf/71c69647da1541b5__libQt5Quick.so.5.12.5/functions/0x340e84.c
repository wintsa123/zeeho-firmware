// 功能：构造 QQuickWindowQmlImpl 对象。
// rea decompile_all
// name: QQuickWindowQmlImpl::QQuickWindowQmlImpl
// address: 0x340e84
// body: available
// range: 0x340e84-0x34108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowQmlImpl::QQuickWindowQmlImpl(QWindow*) */

void __thiscall QQuickWindowQmlImpl::QQuickWindowQmlImpl(QQuickWindowQmlImpl *this,QWindow *param_1)

{
  QQuickWindowPrivate *this_00;
  undefined4 *puVar1;
  undefined1 auStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = operator_new(0x2c8);
  QQuickWindowPrivate::QQuickWindowPrivate(this_00);
  this_00[0x2b8] = (QQuickWindowPrivate)0x0;
  *(undefined ***)this_00 = &PTR_FUN_0043a938;
  this_00[0x2b9] = (QQuickWindowPrivate)0x0;
  *(undefined4 *)(this_00 + 700) = 1;
  *(undefined8 *)(this_00 + 0x2c0) = 0;
  QQuickWindow::QQuickWindow((QQuickWindow *)this,this_00,param_1);
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(this + 0x28));
  local_8 = 0;
  *(undefined ***)this = &PTR_metaObject_0043a988;
  *(undefined ***)(this + 0x28) = &PTR_LAB_0043ab00;
  *(undefined ***)(this + 0x10) = &PTR_LAB_0043aac0;
  local_20 = QWindow::visibleChanged;
  uStack_18 = 0;
  local_10 = visibleChanged;
  puVar1 = operator_new(0x20);
  *(undefined1 **)(puVar1 + 2) = &LAB_00341530;
  *(code **)(puVar1 + 4) = local_10;
  *puVar1 = 1;
  *(undefined8 *)(puVar1 + 6) = local_8;
  QObject::connectImpl
            (&local_30,this,&local_20,this,&local_10,puVar1,0,0,&QWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(&local_30);
  local_28 = 0;
  local_40 = QWindow::visibilityChanged;
  uStack_38 = 0;
  local_30 = visibilityChanged;
  puVar1 = operator_new(0x20);
  *(undefined1 **)(puVar1 + 2) = &LAB_003415c0;
  *(code **)(puVar1 + 4) = local_30;
  *puVar1 = 1;
  *(undefined8 *)(puVar1 + 6) = local_28;
  QObject::connectImpl
            (&local_50,this,&local_40,this,&local_30,puVar1,0,0,&QWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(&local_50);
  local_48 = 0;
  local_60 = QWindow::screenChanged;
  uStack_58 = 0;
  local_50 = screenChanged;
  puVar1 = operator_new(0x20);
  *(undefined1 **)(puVar1 + 2) = &LAB_00341650;
  *puVar1 = 1;
  *(code **)(puVar1 + 4) = local_50;
  *(undefined8 *)(puVar1 + 6) = local_48;
  QObject::connectImpl
            (auStack_68,this,&local_60,this,&local_50,puVar1,0,0,&QWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_68);
  return;
}

