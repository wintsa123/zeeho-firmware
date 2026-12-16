// 功能：QAbstractItemView：关闭 PersistentEditor。
// 名称：closePersistentEditor
// 地址：0x4192821a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::closePersistentEditor(QModelIndex const&) */

void __thiscall
QAbstractItemView::closePersistentEditor(QAbstractItemView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  int local_2c;
  undefined1 auStack_28 [20];

  iVar2 = *(int *)(this + 4);
  FUN_419251cc(iVar2);
  local_2c = FUN_4186e0fe();
  if (local_2c != 0) {
    selectionModel(this);
    QItemSelectionModel::currentIndex();
    iVar1 = FUN_418cd874(param_1,auStack_28);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 0x138))(this,local_2c,4);
    }
    FUN_41929f4e(iVar2 + 0x1c0,&local_2c);
    FUN_419270ba(iVar2,local_2c);
    FUN_41929a1c(iVar2,local_2c,param_1);
  }
  return;
}
