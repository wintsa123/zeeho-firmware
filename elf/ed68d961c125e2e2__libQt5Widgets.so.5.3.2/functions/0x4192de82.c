// 功能：QHeaderView：设置 模型。
// 名称：setModel
// 地址：0x4192de82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setModel(QAbstractItemModel*) */

void QHeaderView::setModel(QAbstractItemModel *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  char *pcVar3;
  int iVar4;
  undefined4 local_1c;

  iVar1 = QAbstractItemView::model((QAbstractItemView *)param_1);
  if (in_r1 != iVar1) {
    iVar1 = *(int *)(param_1 + 4);
    local_1c = *(undefined4 *)(iVar1 + 0x32c);
    *(undefined4 **)(iVar1 + 0x32c) = &QListData::shared_null;
    FUN_4191feca((Connection *)&local_1c);
    iVar4 = *(int *)(iVar1 + 0x18c);
    if ((iVar4 != 0) && (iVar2 = QAbstractItemModelPrivate::staticEmptyModel(), iVar4 != iVar2)) {
      if (*(int *)(iVar1 + 0x2a4) == 1) {
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2columnsInserted(QModelIndex,int,int)",
                            (QObject *)param_1,"1sectionsInserted(QModelIndex,int,int)");
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),
                            "2columnsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)param_1,
                            "1sectionsAboutToBeRemoved(QModelIndex,int,int)");
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2columnsRemoved(QModelIndex,int,int)",
                            (QObject *)param_1,"1_q_sectionsRemoved(QModelIndex,int,int)");
        pcVar3 = "2columnsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)";
      }
      else {
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2rowsInserted(QModelIndex,int,int)",
                            (QObject *)param_1,"1sectionsInserted(QModelIndex,int,int)");
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),
                            "2rowsAboutToBeRemoved(QModelIndex,int,int)",(QObject *)param_1,
                            "1sectionsAboutToBeRemoved(QModelIndex,int,int)");
        QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2rowsRemoved(QModelIndex,int,int)",
                            (QObject *)param_1,"1_q_sectionsRemoved(QModelIndex,int,int)");
        pcVar3 = "2rowsAboutToBeMoved(QModelIndex,int,int,QModelIndex,int)";
      }
      QObject::disconnect(*(QObject **)(iVar1 + 0x18c),pcVar3,(QObject *)param_1,
                          "1_q_layoutAboutToBeChanged()");
      QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2headerDataChanged(Qt::Orientation,int,int)"
                          ,(QObject *)param_1,"1headerDataChanged(Qt::Orientation,int,int)");
      QObject::disconnect(*(QObject **)(iVar1 + 0x18c),"2layoutAboutToBeChanged()",
                          (QObject *)param_1,"1_q_layoutAboutToBeChanged()");
    }
    if ((in_r1 != 0) && (iVar4 = QAbstractItemModelPrivate::staticEmptyModel(), in_r1 != iVar4)) {
      if (*(int *)(iVar1 + 0x2a4) == 1) {
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
      }
      else {
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        QObject::connect((Connection *)&local_1c);
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
      }
      QObject::connect((Connection *)&local_1c);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      QObject::connect((Connection *)&local_1c);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      QObject::connect((Connection *)&local_1c);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
    }
    *(undefined4 *)(iVar1 + 0x29c) = 4;
    QAbstractItemView::setModel(param_1);
    *(undefined4 *)(iVar1 + 0x29c) = 0;
    initializeSections((QHeaderView *)param_1);
  }
  return;
}
