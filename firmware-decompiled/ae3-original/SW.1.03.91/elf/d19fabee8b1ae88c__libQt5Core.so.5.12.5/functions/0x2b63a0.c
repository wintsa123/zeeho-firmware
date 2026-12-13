// 功能：QSortFilterProxyModel：设置 SourceModel。
// rea decompile_all
// name: QSortFilterProxyModel::setSourceModel
// address: 0x2b63a0
// body: available
// range: 0x2b63a0-0x2b699f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSortFilterProxyModel::setSourceModel(QAbstractItemModel*) */

void __thiscall
QSortFilterProxyModel::setSourceModel(QSortFilterProxyModel *this,QAbstractItemModel *param_1)

{
  char cVar1;
  QAbstractItemModelPrivate *this_00;
  Connection aCStack_8 [8];
  
  this_00 = *(QAbstractItemModelPrivate **)(this + 8);
  if (*(QAbstractItemModel **)(this_00 + 0xa0) != param_1) {
    QAbstractItemModel::beginResetModel((QAbstractItemModel *)this);
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2dataChanged(QModelIndex,QModelIndex,QVector<int>)",(QObject *)this,
                        "1_q_sourceDataChanged(QModelIndex,QModelIndex,QVector<int>)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2headerDataChanged(Qt::Orientation,int,int)",
                        (QObject *)this,"1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2rowsAboutToBeInserted(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2rowsInserted(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceRowsInserted(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2columnsAboutToBeInserted(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2columnsInserted(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceColumnsInserted(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2rowsAboutToBeRemoved(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2rowsRemoved(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceRowsRemoved(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2columnsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)this,
                        "1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2columnsRemoved(QModelIndex,int,int)",
                        (QObject *)this,"1_q_sourceColumnsRemoved(QModelIndex,int,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                        "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2rowsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                        "1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",
                        (QObject *)this,
                        "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)this,
                        "1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                        ,(QObject *)this,
                        "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                       );
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),
                        "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                        ,(QObject *)this,
                        "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                       );
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2modelAboutToBeReset()",(QObject *)this,
                        "1_q_sourceAboutToBeReset()");
    QObject::disconnect(*(QObject **)(this_00 + 0xa0),"2modelReset()",(QObject *)this,
                        "1_q_sourceReset()");
    QAbstractItemModelPrivate::invalidatePersistentIndexes(this_00);
    FUN_002b2ee4(this_00);
    QAbstractProxyModel::setSourceModel((QAbstractProxyModel *)this,param_1);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2dataChanged(QModelIndex,QModelIndex,QVector<int>)",this,
                     "1_q_sourceDataChanged(QModelIndex,QModelIndex,QVector<int>)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2headerDataChanged(Qt::Orientation,int,int)",this,
                     "1_q_sourceHeaderDataChanged(Qt::Orientation,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsAboutToBeInserted(QModelIndex,int,int)",this,
                     "1_q_sourceRowsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsInserted(QModelIndex,int,int)",this,
                     "1_q_sourceRowsInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsAboutToBeInserted(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsAboutToBeInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsInserted(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsAboutToBeRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceRowsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceRowsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsAboutToBeRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsAboutToBeRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsRemoved(QModelIndex,int,int)",this,
                     "1_q_sourceColumnsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceRowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2rowsMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceRowsMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceColumnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",this,
                     "1_q_sourceColumnsMoved(QModelIndex,int,int,QModelIndex,int)",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2layoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,this,
                     "1_q_sourceLayoutAboutToBeChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),
                     "2layoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,this,
                     "1_q_sourceLayoutChanged(QList<QPersistentModelIndex>,QAbstractItemModel::LayoutChangeHint)"
                     ,0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),"2modelAboutToBeReset()",
                     this,"1_q_sourceAboutToBeReset()",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QObject::connect((QObject *)aCStack_8,*(undefined8 *)(this_00 + 0xa0),"2modelReset()",this,
                     "1_q_sourceReset()",0);
    QMetaObject::Connection::~Connection(aCStack_8);
    QAbstractItemModel::endResetModel((QAbstractItemModel *)this);
    cVar1 = FUN_002b2cf8(this_00);
    if ((cVar1 != '\0') && (this_00[0x102] != (QAbstractItemModelPrivate)0x0)) {
      FUN_002b3d5c(this_00);
    }
  }
  return;
}

