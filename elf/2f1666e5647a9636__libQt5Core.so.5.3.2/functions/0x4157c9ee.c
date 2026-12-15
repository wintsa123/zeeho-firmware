// 功能：实现 buddy：处理相关业务逻辑；调用 QAbstractItemModel::buddy，读写参数对象字段，返回处理结果。
// 名称：buddy
// 地址：0x4157c9ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::buddy(QModelIndex const&) const */

QModelIndex * QAbstractItemModel::buddy(QModelIndex *param_1)

{
  undefined4 uVar1;
  undefined4 *in_r2;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = in_r2[1];
  uVar2 = in_r2[2];
  uVar3 = in_r2[3];
  *(undefined4 *)param_1 = *in_r2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return param_1;
}
