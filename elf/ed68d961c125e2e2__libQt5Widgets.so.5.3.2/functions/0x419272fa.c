// 功能：QAbstractItemView：设置 SelectionModel。
// 名称：setSelectionModel
// 地址：0x419272fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setSelectionModel(QItemSelectionModel*) */

void __thiscall
QAbstractItemView::setSelectionModel(QAbstractItemView *this,QItemSelectionModel *param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(this + 4);
  iVar1 = QItemSelectionModel::model();
  if (*(int *)(iVar4 + 0x18c) == iVar1) {
    iVar4 = iVar4 + 0x1a0;
    pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
    if (pQVar2 != (QObject *)0x0) {
      QObject::disconnect(pQVar2,"2selectionChanged(QItemSelection,QItemSelection)",(QObject *)this,
                          "1selectionChanged(QItemSelection,QItemSelection)");
      pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
      QObject::disconnect(pQVar2,"2currentChanged(QModelIndex,QModelIndex)",(QObject *)this,
                          "1currentChanged(QModelIndex,QModelIndex)");
    }
    FUN_4186e10c(iVar4,param_1);
    iVar1 = FUN_4186e0fe(iVar4);
    if (iVar1 != 0) {
      QObject::connect((Connection *)&local_2c,iVar1,
                       "2selectionChanged(QItemSelection,QItemSelection)",this,
                       "1selectionChanged(QItemSelection,QItemSelection)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_2c);
      uVar3 = FUN_4186e0fe(iVar4);
      QObject::connect((Connection *)&local_2c,uVar3,"2currentChanged(QModelIndex,QModelIndex)",this
                       ,"1currentChanged(QModelIndex,QModelIndex)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_2c);
    }
  }
  else {
    local_2c = 1;
    uStack_28 = 0x306;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qabstractitemview.cpp";
    local_20 = "virtual void QAbstractItemView::setSelectionModel(QItemSelectionModel*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,
               "QAbstractItemView::setSelectionModel() failed: Trying to set a selection model, which works on a different model than the view."
              );
  }
  return;
}
