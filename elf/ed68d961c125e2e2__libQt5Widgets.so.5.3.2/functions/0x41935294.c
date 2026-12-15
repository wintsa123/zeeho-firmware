// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41929d92、operator_new、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41935294
// 地址：0x41935294
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935294(undefined4 *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex *this;
  undefined4 *puVar1;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41929d92(param_1,0x7fffffff,1);
  }
  this = operator_new(8);
  QPersistentModelIndex::QPersistentModelIndex(this,param_2);
  QPersistentModelIndex::QPersistentModelIndex(this + 4,param_2 + 4);
  *puVar1 = this;
  return;
}
