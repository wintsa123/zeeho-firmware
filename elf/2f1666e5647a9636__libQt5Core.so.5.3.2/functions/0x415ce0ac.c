// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QHashData::free_helper、FUN_415ce4a8，操作全局量 LAB_415ce304_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ce0ac
// 地址：0x415ce0ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ce0ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QHashData *this;
  undefined4 local_14;

  this = (QHashData *)*param_1;
  *param_1 = QHashData::shared_null;
  local_14 = param_4;
  iVar1 = FUN_414d5546(this + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(this,(_func_void_Node_ptr *)&LAB_415ce304_1);
  }
  local_14 = param_1[1];
  param_1[1] = QListData::shared_null;
  FUN_415ce4a8(&local_14);
  local_14 = param_1[2];
  param_1[2] = QListData::shared_null;
  FUN_415ce4a8(&local_14);
  return;
}
