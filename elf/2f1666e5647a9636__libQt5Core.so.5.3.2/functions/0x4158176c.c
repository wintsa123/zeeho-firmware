// 功能：实现 mapSelectionFromSource：处理相关业务逻辑；调用 QAbstractProxyModel::mapSelectionFromSource、QItemSelection::indexes、FUN_415819f8、FUN_41581ca8、FUN_41581a32，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mapSelectionFromSource
// 地址：0x4158176c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::mapSelectionFromSource(QItemSelection const&) const */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::mapSelectionFromSource(QAbstractProxyModel *this,QItemSelection *param_1)

{
  int iVar1;
  int local_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;
  int local_24;

  QItemSelection::indexes();
  iVar1 = 0;
  *(undefined1 **)this = QListData::shared_null;
  while( true ) {
    if (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) <= iVar1) break;
    (**(code **)(*(int *)param_1 + 0xc0))
              (&local_30,param_1,
               *(undefined4 *)(local_3c + (*(int *)(local_3c + 8) + iVar1) * 4 + 0x10));
    if (((-1 < local_30) && (-1 < local_2c)) && (local_24 != 0)) {
      FUN_415819f8(auStack_38,&local_30);
      FUN_41581ca8(this,auStack_38);
      FUN_41581a32(auStack_38);
    }
    iVar1 = iVar1 + 1;
  }
  FUN_4157fd7c(&local_3c);
  return this;
}
