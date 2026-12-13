// 功能：QIdentityProxyModel：设置 SourceModel。
// rea decompile_all
// name: QIdentityProxyModel::setSourceModel
// address: 0x2aefac
// body: available
// range: 0x2aefac-0x2af59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIdentityProxyModel::setSourceModel(QAbstractItemModel*) */

void __thiscall
QIdentityProxyModel::setSourceModel(QIdentityProxyModel *this,QAbstractItemModel *param_1)

{
  long lVar1;
  QObject *pQVar2;
  undefined8 uVar3;
  Connection aCStack_8 [8];
  
  QAbstractItemModel::beginResetModel((QAbstractItemModel *)this);
  lVar1 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
  if (lVar1 != 0) {
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsAboutToBeInserted(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsInserted(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceRowsInserted(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsRemoved(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceRowsRemoved(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",
                        (QObject *)this,
                        "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2rowsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                        "1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsAboutToBeInserted(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsInserted(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsInserted(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsRemoved(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsRemoved(QModelIndex,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",
                        (QObject *)this,
                        "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2columnsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                        "1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2modelAboutToBeReset()",(QObject *)this,
                        "1_q_sourceModelAboutToBeReset()");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2modelReset()",(QObject *)this,"1_q_sourceModelReset()");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2dataChanged(QModelIndex,QModelIndex,QVector<int>)",(QObject *)this,
                        "1_q_sourceDataChanged(QModelIndex,QModelIndex,QVector<int>)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,"2headerDataChanged(Qt::Orientation,int,int)",(QObject *)this,
                        "1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)");
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,
                        "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                        ,(QObject *)this,
                        "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                       );
    pQVar2 = (QObject *)QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::disconnect(pQVar2,
                        "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                        ,(QObject *)this,
                        "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                       );
  }
  QAbstractProxyModel::setSourceModel((QAbstractProxyModel *)this,param_1);
  lVar1 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
  if (lVar1 != 0) {
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2rowsAboutToBeInserted(QModelIndex,int,int)",this,
                     "1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2rowsInserted(QModelIndex,int,int)",this,
                     "1_q_sourceRowsInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2rowsAboutToBeRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2rowsRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceRowsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,
                     "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2rowsMoved(QModelIndex,int,int,QModelIndex,int)",
                     this,"1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2columnsAboutToBeInserted(QModelIndex,int,int)",
                     this,"1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2columnsInserted(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2columnsAboutToBeRemoved(QModelIndex,int,int)",this
                     ,"1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2columnsRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,
                     "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2columnsMoved(QModelIndex,int,int,QModelIndex,int)"
                     ,this,"1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2modelAboutToBeReset()",this,
                     "1_q_sourceModelAboutToBeReset()",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2modelReset()",this,"1_q_sourceModelReset()",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2dataChanged(QModelIndex,QModelIndex,QVector<int>)"
                     ,this,"1_q_sourceDataChanged(QModelIndex,QModelIndex,QVector<int>)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,"2headerDataChanged(Qt::Orientation,int,int)",this,
                     "1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,
                     "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,this,
                     "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection(aCStack_8);
    uVar3 = QAbstractProxyModel::sourceModel((QAbstractProxyModel *)this);
    QObject::connect((QObject *)aCStack_8,uVar3,
                     "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,this,
                     "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection(aCStack_8);
  }
  QAbstractItemModel::endResetModel((QAbstractItemModel *)this);
  return;
}

