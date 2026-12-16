// 功能：实现 data：处理相关业务逻辑；调用 QStringListModel::data、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x4158e04e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::data(QModelIndex const&, int) const */

QModelIndex * QStringListModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int *in_r2;
  uint in_r3;
  int iVar2;

  iVar2 = *in_r2;
  if (-1 < iVar2) {
    iVar1 = *(int *)(param_2 + 8);
    if ((iVar2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) && ((in_r3 & 0xfffffffd) == 0)) {
      ::QVariant::QVariant
                ((QVariant *)param_1,(QString *)(iVar1 + 0x10 + (*(int *)(iVar1 + 8) + iVar2) * 4));
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
