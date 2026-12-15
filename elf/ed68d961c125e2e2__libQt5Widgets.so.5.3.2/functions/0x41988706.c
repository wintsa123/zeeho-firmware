// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419886ac、operator_delete、QListData::erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41988706
// 地址：0x41988706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41988706(undefined4 *param_1,void **param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *local_20;
  void **local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_419886ac(&local_1c);
  uVar1 = *(undefined4 *)((int)*local_1c + 4);
  *param_1 = *(undefined4 *)*local_1c;
  param_1[1] = uVar1;
  FUN_419886ac(&local_20,param_2);
  puVar2 = *param_2;
  if (1 < *puVar2) {
    iVar3 = (int)local_20 - (int)(puVar2 + puVar2[2] + 4);
    FUN_419886ac(&local_1c,param_2);
    local_20 = (undefined4 *)((int)local_1c + iVar3);
  }
  if ((void *)*local_20 != (void *)0x0) {
    operator_delete((void *)*local_20);
  }
  QListData::erase(param_2);
  return param_1;
}
