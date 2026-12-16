// 功能：实现 itemFromIndex：处理相关业务逻辑；调用 QStandardItemModel::itemFromIndex、QStandardItem::child、FUN_41bba97c、FUN_41bbbfec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemFromIndex
// 地址：0x41bbc164
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::itemFromIndex(QModelIndex const&) const */

int QStandardItemModel::itemFromIndex(QModelIndex *param_1)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  if (((*in_r1 < 0) || (in_r1[1] < 0)) || (param_1 != (QModelIndex *)in_r1[3])) {
    iVar1 = 0;
  }
  else {
    iVar2 = in_r1[2];
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      iVar1 = QStandardItem::child(iVar2,*in_r1);
      if (iVar1 == 0) {
        iVar1 = FUN_41bba97c(*(undefined4 *)(iVar3 + 100));
        FUN_41bbbfec(*(undefined4 *)(iVar2 + 4),*in_r1,in_r1[1],iVar1,0);
      }
    }
  }
  return iVar1;
}
