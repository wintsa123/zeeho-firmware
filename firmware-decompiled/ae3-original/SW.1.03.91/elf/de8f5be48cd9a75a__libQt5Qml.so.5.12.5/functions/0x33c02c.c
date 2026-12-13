// 功能：QQmlTableInstanceModel：设置 模型。
// rea decompile_all
// name: QQmlTableInstanceModel::setModel
// address: 0x33c02c
// body: available
// range: 0x33c02c-0x33c15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::setModel(QVariant const&) */

void __thiscall QQmlTableInstanceModel::setModel(QQmlTableInstanceModel *this,QVariant *param_1)

{
  QObject *pQVar1;
  QQmlContext *this_00;
  QQmlEngine *pQVar2;
  long lVar3;
  undefined4 *puVar4;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  drainReusableItemsPool(this,0);
  pQVar1 = (QObject *)(**(code **)(*(long *)this + 0xa8))(this);
  if (pQVar1 != (QObject *)0x0) {
    local_40 = QAbstractItemModel::dataChanged;
    uStack_38 = 0;
    local_28 = 0;
    local_30 = dataChangedCallback;
    QObject::disconnectImpl
              (pQVar1,&local_40,(QObject *)this,&local_30,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
  }
  this_00 = (QQmlContext *)FUN_001c2f98(this + 0x78);
  pQVar2 = (QQmlEngine *)QQmlContext::engine(this_00);
  QQmlAdaptorModel::setModel((QQmlAdaptorModel *)(this + 0x10),param_1,(QObject *)this,pQVar2);
  lVar3 = (**(code **)(*(long *)this + 0xa8))(this);
  if (lVar3 != 0) {
    local_8 = 0;
    local_20 = QAbstractItemModel::dataChanged;
    uStack_18 = 0;
    local_10 = dataChangedCallback;
    puVar4 = operator_new(0x20);
    *puVar4 = 1;
    *(undefined1 **)(puVar4 + 2) = &LAB_0033c3c4;
    *(code **)(puVar4 + 4) = local_10;
    *(undefined8 *)(puVar4 + 6) = local_8;
    QObject::connectImpl
              (aCStack_48,lVar3,&local_20,this,&local_10,puVar4,0,0,
               &QAbstractItemModel::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_48);
  }
  return;
}

