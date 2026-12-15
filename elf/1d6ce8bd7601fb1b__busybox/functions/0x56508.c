// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005640c、FUN_0005551c，操作全局量 DAT_000d9a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056508
// 地址：0x56508
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056508(int *param_1,undefined4 param_2)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  do {
    FUN_0005640c(param_1[1],param_2);
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  FUN_0005551c();
  return;
}
