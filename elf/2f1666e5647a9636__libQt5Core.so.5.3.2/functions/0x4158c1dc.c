// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::QPersistentModelIndex、QListData::append、FUN_4158c110，根据条件分支处理。
// 名称：FUN_4158c1dc
// 地址：0x4158c1dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158c1dc(QListData *param_1,QPersistentModelIndex *param_2,undefined4 param_3)

{
  QPersistentModelIndex *this;
  undefined4 *puVar1;
  QPersistentModelIndex *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (**(uint **)param_1 < 2) {
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = local_14;
  }
  else {
    this = (QPersistentModelIndex *)FUN_4158c110(param_1,0x7fffffff,1,**(uint **)param_1,param_1);
    QPersistentModelIndex::QPersistentModelIndex(this,param_2);
  }
  return;
}
