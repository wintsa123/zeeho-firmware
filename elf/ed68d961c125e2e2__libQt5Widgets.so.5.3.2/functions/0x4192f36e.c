// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4192f314、QListData::erase，根据条件分支处理。
// 名称：FUN_4192f36e
// 地址：0x4192f36e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f36e(void **param_1,int param_2,undefined4 param_3)

{
  void **ppvVar1;
  uint *puVar2;
  uint uVar3;
  void **local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_4192f314(&local_18,param_1);
  ppvVar1 = local_18;
  puVar2 = *param_1;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    FUN_4192f314(&local_14,param_1);
    local_18 = (void **)((int)ppvVar1 + (local_14 - (int)(puVar2 + uVar3 + 4)));
  }
  QListData::erase(param_1);
  return;
}
