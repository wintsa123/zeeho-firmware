// 功能：QQmlInstantiator：设置 模型。
// rea decompile_all
// name: QQmlInstantiator::setModel
// address: 0x339514
// body: available
// range: 0x339514-0x3396f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInstantiator::setModel(QVariant const&) */

void __thiscall QQmlInstantiator::setModel(QQmlInstantiator *this,QVariant *param_1)

{
  char cVar1;
  long lVar2;
  QQmlDelegateModel *this_00;
  QQmlInstantiatorPrivate *this_01;
  QObject *pQVar3;
  Connection aCStack_10 [16];
  
  this_01 = *(QQmlInstantiatorPrivate **)(this + 8);
  cVar1 = ::QVariant::cmp((QVariant *)(this_01 + 0x78));
  if ((cVar1 == '\0') &&
     (::QVariant::operator=((QVariant *)(this_01 + 0x78),param_1), ((byte)this_01[0x70] & 1) != 0))
  {
    pQVar3 = *(QObject **)(this_01 + 0x88);
    lVar2 = FUN_001c3588(param_1);
    if ((lVar2 == 0) ||
       (lVar2 = QMetaObject::cast((QObject *)&QQmlInstanceModel::staticMetaObject), lVar2 == 0)) {
      ::QVariant::QVariant((QVariant *)aCStack_10,0);
      cVar1 = ::QVariant::cmp(param_1);
      ::QVariant::~QVariant((QVariant *)aCStack_10);
      if (cVar1 == '\0') {
        if (((byte)this_01[0x70] >> 4 & 1) == 0) {
          QQmlInstantiatorPrivate::makeModel(this_01);
        }
        this_00 = (QQmlDelegateModel *)
                  QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
        if (this_00 != (QQmlDelegateModel *)0x0) {
          this_01[0x70] = (QQmlInstantiatorPrivate)((byte)this_01[0x70] | 2);
          QQmlDelegateModel::setModel(this_00,param_1);
          this_01[0x70] = (QQmlInstantiatorPrivate)((byte)this_01[0x70] & 0xfd);
        }
      }
    }
    else {
      if (((byte)this_01[0x70] >> 4 & 1) != 0) {
        if (*(long **)(this_01 + 0x88) != (long *)0x0) {
          (**(code **)(**(long **)(this_01 + 0x88) + 0x20))();
        }
        pQVar3 = (QObject *)0x0;
        this_01[0x70] = (QQmlInstantiatorPrivate)((byte)this_01[0x70] & 0xef);
      }
      *(long *)(this_01 + 0x88) = lVar2;
    }
    if (*(QObject **)(this_01 + 0x88) != pQVar3) {
      if (pQVar3 != (QObject *)0x0) {
        QObject::disconnect(pQVar3,"2modelUpdated(QQmlChangeSet,bool)",(QObject *)this,
                            "1_q_modelUpdated(QQmlChangeSet,bool)");
        QObject::disconnect(pQVar3,"2createdItem(int,QObject*)",(QObject *)this,
                            "1_q_createdItem(int,QObject*)");
      }
      if (*(long *)(this_01 + 0x88) != 0) {
        QObject::connect(aCStack_10,*(long *)(this_01 + 0x88),"2modelUpdated(QQmlChangeSet,bool)",
                         this,"1_q_modelUpdated(QQmlChangeSet,bool)",0);
        QMetaObject::Connection::~Connection(aCStack_10);
        QObject::connect(aCStack_10,*(undefined8 *)(this_01 + 0x88),"2createdItem(int,QObject*)",
                         this,"1_q_createdItem(int,QObject*)",0);
        QMetaObject::Connection::~Connection(aCStack_10);
      }
    }
    QQmlInstantiatorPrivate::regenerate(this_01);
    modelChanged(this);
  }
  return;
}

