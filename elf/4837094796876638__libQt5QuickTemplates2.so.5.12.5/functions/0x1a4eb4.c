// 功能：QQuickDialog：设置 Header。
// rea decompile_all
// name: QQuickDialog::setHeader
// address: 0x1a4eb4
// body: available
// range: 0x1a4eb4-0x1a507f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDialog::setHeader(QQuickItem*) */

void __thiscall QQuickDialog::setHeader(QQuickDialog *this,QQuickItem *param_1)

{
  QQuickItem *pQVar1;
  QObject *pQVar2;
  QQuickDialogButtonBox *pQVar3;
  long lVar4;
  Connection aCStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  void *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  void *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(this + 8);
  pQVar1 = (QQuickItem *)QQuickPage::header(*(QQuickPage **)(lVar4 + 0x120));
  if (pQVar1 != param_1) {
    pQVar2 = (QObject *)QMetaObject::cast((QObject *)&QQuickDialogButtonBox::staticMetaObject);
    if (pQVar2 != (QObject *)0x0) {
      local_20 = QQuickDialogButtonBox::accepted;
      uStack_18 = 0;
      local_10 = (void *)0x160;
      local_8 = 1;
      QObject::disconnectImpl
                (pQVar2,&local_20,(QObject *)this,&local_10,
                 (QMetaObject *)&QQuickDialogButtonBox::staticMetaObject);
      local_28 = 1;
      local_40 = QQuickDialogButtonBox::rejected;
      uStack_38 = 0;
      local_30 = (void *)0x168;
      QObject::disconnectImpl
                (pQVar2,&local_40,(QObject *)this,&local_30,
                 (QMetaObject *)&QQuickDialogButtonBox::staticMetaObject);
      local_60 = QQuickDialogButtonBox::clicked;
      uStack_58 = 0;
      local_50 = FUN_001a4a6c;
      local_48 = 0;
      QObject::disconnectImpl
                (pQVar2,&local_60,*(QObject **)(lVar4 + 8),&local_50,
                 (QMetaObject *)&QQuickDialogButtonBox::staticMetaObject);
      if (*(QObject **)(lVar4 + 0x178) == pQVar2) {
        *(undefined8 *)(lVar4 + 0x178) = 0;
      }
    }
    pQVar3 = (QQuickDialogButtonBox *)
             QMetaObject::cast((QObject *)&QQuickDialogButtonBox::staticMetaObject);
    if (pQVar3 != (QQuickDialogButtonBox *)0x0) {
      QObject::connect<void(QQuickDialogButtonBox::*)(),void(QQuickDialog::*)()>
                (aCStack_68,pQVar3,QQuickDialogButtonBox::accepted,0,this,0x160,1,0);
      QMetaObject::Connection::~Connection(aCStack_68);
      QObject::connect<void(QQuickDialogButtonBox::*)(),void(QQuickDialog::*)()>
                (aCStack_68,pQVar3,QQuickDialogButtonBox::rejected,0,this,0x168,1,0);
      QMetaObject::Connection::~Connection(aCStack_68);
      FUN_001a4944(aCStack_68,pQVar3,QQuickDialogButtonBox::clicked,0,lVar4 + 8,FUN_001a4a6c,0);
      QMetaObject::Connection::~Connection(aCStack_68);
      *(QQuickDialogButtonBox **)(lVar4 + 0x178) = pQVar3;
      QQuickDialogButtonBox::setStandardButtons(pQVar3,*(undefined4 *)(lVar4 + 0x180));
    }
    QQuickPage::setHeader(*(QQuickPage **)(lVar4 + 0x120),param_1);
  }
  return;
}

