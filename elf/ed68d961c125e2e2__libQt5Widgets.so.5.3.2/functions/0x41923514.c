// 功能：QAbstractItemView：设置 模型。
// 名称：setModel
// 地址：0x41923514
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setModel(QAbstractItemModel*) */

void QAbstractItemView::setModel(QAbstractItemModel *param_1)

{
  int iVar1;
  QItemSelectionModel *this;
  int in_r1;
  int iVar2;
  int iVar3;
  Connection aCStack_1c [4];

  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x18c);
  if (iVar3 != in_r1) {
    if ((iVar3 != 0) && (iVar1 = QAbstractItemModelPrivate::staticEmptyModel(), iVar3 != iVar1)) {
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2destroyed()",(QObject *)param_1,
                          "1_q_modelDestroyed()");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),
                          "2dataChanged(QModelIndex,QModelIndex,QVector<int>)",(QObject *)param_1,
                          "1dataChanged(QModelIndex,QModelIndex,QVector<int>)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2headerDataChanged(Qt::Orientation,int,int)"
                          ,(QObject *)param_1,"1_q_headerDataChanged()");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2rowsInserted(QModelIndex,int,int)",
                          (QObject *)param_1,"1rowsInserted(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2rowsAboutToBeRemoved(QModelIndex,int,int)",
                          (QObject *)param_1,"1rowsAboutToBeRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_rowsRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),
                          "2rowsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)param_1,
                          "1_q_rowsMoved(QModelIndex,int,int,QModelIndex,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2rowsInserted(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_rowsInserted(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),
                          "2columnsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)param_1,
                          "1_q_columnsAboutToBeRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2columnsRemoved(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_columnsRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2columnsInserted(QModelIndex,int,int)",
                          (QObject *)param_1,"1_q_columnsInserted(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),
                          "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",(QObject *)param_1,
                          "1_q_columnsMoved(QModelIndex,int,int,QModelIndex,int)");
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2modelReset()",(QObject *)param_1,"1reset()"
                         );
      QObject::disconnect(*(QObject **)(iVar2 + 0x18c),"2layoutChanged()",(QObject *)param_1,
                          "1_q_layoutChanged()");
    }
    if (in_r1 == 0) {
      in_r1 = QAbstractItemModelPrivate::staticEmptyModel();
    }
    *(int *)(iVar2 + 0x18c) = in_r1;
    iVar3 = QAbstractItemModelPrivate::staticEmptyModel();
    if (in_r1 != iVar3) {
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),"2destroyed()",param_1,
                       "1_q_modelDestroyed()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2dataChanged(QModelIndex,QModelIndex,QVector<int>)",param_1,
                       "1dataChanged(QModelIndex,QModelIndex,QVector<int>)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2headerDataChanged(Qt::Orientation,int,int)",param_1,
                       "1_q_headerDataChanged()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2rowsInserted(QModelIndex,int,int)",param_1,
                       "1rowsInserted(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2rowsInserted(QModelIndex,int,int)",param_1,
                       "1_q_rowsInserted(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2rowsAboutToBeRemoved(QModelIndex,int,int)",param_1,
                       "1rowsAboutToBeRemoved(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),"2rowsRemoved(QModelIndex,int,int)"
                       ,param_1,"1_q_rowsRemoved(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2rowsMoved(QModelIndex,int,int,QModelIndex,int)",param_1,
                       "1_q_rowsMoved(QModelIndex,int,int,QModelIndex,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2columnsAboutToBeRemoved(QModelIndex,int,int)",param_1,
                       "1_q_columnsAboutToBeRemoved(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2columnsRemoved(QModelIndex,int,int)",param_1,
                       "1_q_columnsRemoved(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2columnsInserted(QModelIndex,int,int)",param_1,
                       "1_q_columnsInserted(QModelIndex,int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),
                       "2columnsMoved(QModelIndex,int,int,QModelIndex,int)",param_1,
                       "1_q_columnsMoved(QModelIndex,int,int,QModelIndex,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),"2modelReset()",param_1,"1reset()",
                       0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),"2layoutChanged()",param_1,
                       "1_q_layoutChanged()",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    this = operator_new(8);
    QItemSelectionModel::QItemSelectionModel
              (this,*(QAbstractItemModel **)(iVar2 + 0x18c),(QObject *)param_1);
    QObject::connect(aCStack_1c,*(undefined4 *)(iVar2 + 0x18c),"2destroyed()",this,"1deleteLater()",
                     0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    (**(code **)(*(int *)param_1 + 0xdc))(param_1,this);
    (**(code **)(*(int *)param_1 + 0xf8))(param_1);
  }
  return;
}
