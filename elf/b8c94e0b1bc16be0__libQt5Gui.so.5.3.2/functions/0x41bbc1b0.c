// 功能：实现 insertRows：设置、写入或发送数据；调用 QStandardItemModel::insertRows、FUN_41bbd9b6、itemFromIndex、FUN_41bbb756、FUN_41bbda8e，根据条件分支处理，返回处理结果。
// 名称：insertRows
// 地址：0x41bbc1b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::insertRows(int, int, QModelIndex const&) */

undefined4 __thiscall
QStandardItemModel::insertRows
          (QStandardItemModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QStandardItemModel *pQVar3;
  undefined4 *local_1c;

  pQVar3 = this;
  local_1c = (undefined4 *)param_1;
  iVar1 = FUN_41bbd9b6(param_3);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x60);
  }
  else {
    iVar1 = itemFromIndex((QModelIndex *)this);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_1c = &QListData::shared_null;
    uVar2 = FUN_41bbb756(*(undefined4 *)(iVar1 + 4),param_1,param_2,&local_1c,pQVar3);
    FUN_41bbda8e(&local_1c);
  }
  return uVar2;
}
