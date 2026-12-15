// 功能：构造 QQuickDialog 对象。
// rea decompile_all
// name: QQuickDialog::QQuickDialog
// address: 0x1a4cb0
// body: available
// range: 0x1a4cb0-0x1a4eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDialog::QQuickDialog(QObject*) */

void __thiscall QQuickDialog::QQuickDialog(QQuickDialog *this,QObject *param_1)

{
  QQuickPopupPrivate *pQVar1;
  long lVar2;
  Connection aCStack_8 [8];
  
  pQVar1 = operator_new(0x188);
  FUN_001b7c68();
  *(undefined ***)pQVar1 = &PTR_FUN_00214f88;
  *(undefined ***)(pQVar1 + 0x70) = &PTR_LAB_00215020;
  *(undefined4 *)(pQVar1 + 0x168) = 0;
  *(undefined8 *)(pQVar1 + 0x178) = 0;
  *(undefined8 **)(pQVar1 + 0x170) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar1 + 0x180) = 0;
  QQuickPopup::QQuickPopup((QQuickPopup *)this,pQVar1,param_1);
  lVar2 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021b748;
  *(undefined ***)(this + 0x10) = &PTR_LAB_0021b8d0;
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::titleChanged,0,this,titleChanged,0
             ,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::headerChanged,0,this,headerChanged
             ,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::footerChanged,0,this,footerChanged
             ,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::implicitHeaderWidthChanged,0,this,
             implicitHeaderWidthChanged,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::implicitHeaderHeightChanged,0,this
             ,implicitHeaderHeightChanged,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::implicitFooterWidthChanged,0,this,
             implicitFooterWidthChanged,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickPage::*)(),void(QQuickDialog::*)()>
            (aCStack_8,*(undefined8 *)(lVar2 + 0x120),QQuickPage::implicitFooterHeightChanged,0,this
             ,implicitFooterHeightChanged,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  return;
}

