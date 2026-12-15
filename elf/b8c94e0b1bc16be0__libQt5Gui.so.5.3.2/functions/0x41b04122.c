// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b04104、FUN_41b040ba、QListData::erase，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b04122
// 地址：0x41b04122
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b04122(void **param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_41b04104(&local_14,param_1,param_3,param_4,param_1);
  uVar1 = *(uint *)*param_1;
  local_14 = local_14 + -4;
  if (1 < uVar1) {
    FUN_41b040ba(param_1,local_14,uVar1,*(uint *)((int)*param_1 + 8));
  }
  QListData::erase(param_1);
  return;
}
