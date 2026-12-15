// 功能：顺序代理策略通知回调：遍历保存的每个策略，调用其虚表中第 4 字节处可选的协商更新函数
// 名称：FUN_0044c7ae
// 地址：0x44c7ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044c7ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_24;
  code *local_20;
  uint local_1c;
  int local_18;
  uint local_14;

  local_18 = *(int *)(param_1 + 0xc);
  local_1c = FUN_0044ae90(local_18 + 4);
  for (local_14 = 0; local_14 < local_1c; local_14 = local_14 + 1) {
    local_24 = 0;
    iVar1 = FUN_0044af58(local_18 + 4,&local_24,local_14);
    if ((iVar1 == 0) &&
       (local_20 = *(code **)(*(int *)(local_24 + 0x10) + 4), local_20 != (code *)0x0)) {
      (*local_20)(local_24,param_2,param_3,param_4);
    }
  }
  return 0;
}
