// 功能：实现 insertRows：设置、写入或发送数据；调用 QStringListModel::insertRows、QAbstractItemModel::beginInsertRows、FUN_414d5462、QListData::insert、FUN_414dc92e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertRows
// 地址：0x4158e102
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::insertRows(int, int, QModelIndex const&) */

undefined4 __thiscall
QStringListModel::insertRows(QStringListModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (((param_2 < 1) || (param_1 < 0)) ||
     (iVar2 = (**(code **)(*(int *)this + 0x3c))(this,param_3), iVar2 < param_1)) {
    uVar1 = 0;
  }
  else {
    local_38 = (undefined1 *)0xffffffff;
    uStack_34 = 0xffffffff;
    iVar2 = 0;
    local_30 = 0;
    uStack_2c = 0;
    QAbstractItemModel::beginInsertRows
              ((QAbstractItemModel *)this,(QModelIndex *)&local_38,param_1,param_2 + param_1 + -1);
    do {
      local_3c = QArrayData::shared_null;
      if (**(uint **)(this + 8) < 2) {
        local_38 = QArrayData::shared_null;
        FUN_414d5462(QArrayData::shared_null);
        puVar3 = (undefined4 *)QListData::insert((QListData *)(this + 8),param_1);
        *puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)FUN_414dc92e((QListData *)(this + 8),param_1,1);
        *puVar3 = local_3c;
        FUN_414d5462(local_3c);
      }
      iVar2 = iVar2 + 1;
      FUN_414d7bdc(&local_3c);
    } while (param_2 != iVar2);
    QAbstractItemModel::endInsertRows((QAbstractItemModel *)this);
    uVar1 = 1;
  }
  return uVar1;
}
