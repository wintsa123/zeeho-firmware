// 功能：QAbstractItemView：设置 RootIndex。
// 名称：setRootIndex
// 地址：0x41924c34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setRootIndex(QModelIndex const&) */

void __thiscall QAbstractItemView::setRootIndex(QAbstractItemView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_418cd85a(param_1);
  if ((iVar1 == 0) || (*(int *)(iVar2 + 0x18c) == *(int *)(param_1 + 0xc))) {
    QPersistentModelIndex::operator=((QPersistentModelIndex *)(iVar2 + 0x1f0),param_1);
    FUN_41924a50(iVar2,0);
    FUN_41924b56(iVar2);
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'b';
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qabstractitemview.cpp";
    local_18 = "virtual void QAbstractItemView::setRootIndex(const QModelIndex&)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,
               "QAbstractItemView::setRootIndex failed : index must be from the currently set model"
              );
  }
  return;
}
