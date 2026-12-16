// 功能：顺序代理策略通知回调：遍历每个策略，调用其虚表中第 0xc 字节处可选函数并传递请求对象
// 名称：FUN_0044c894
// 地址：0x44c894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044c894(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c;
  code *local_18;
  uint local_14;
  int local_10;
  uint local_c;

  local_10 = *(int *)(param_1 + 0xc);
  local_14 = FUN_0044ae90(local_10 + 4);
  for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
    local_1c = 0;
    iVar1 = FUN_0044af58(local_10 + 4,&local_1c,local_c);
    if ((iVar1 == 0) &&
       (local_18 = *(code **)(*(int *)(local_1c + 0x10) + 0xc), local_18 != (code *)0x0)) {
      (*local_18)(local_1c,param_2);
    }
  }
  return 0;
}
