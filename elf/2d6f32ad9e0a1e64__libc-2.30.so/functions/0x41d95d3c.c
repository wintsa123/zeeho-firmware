// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 LAB_41d95d60，根据条件分支处理。
// 名称：FUN_41d95d3c
// 地址：0x41d95d3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d95d3c(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 2) {
LAB_41d95d60:
    FUN_41d95d3c(param_1[3]);
  }
  else {
    if (iVar1 == 3) {
      FUN_41d95d3c(param_1[4]);
      goto LAB_41d95d60;
    }
    if (iVar1 != 1) goto free;
  }
  FUN_41d95d3c(param_1[2]);
free:
  free(param_1);
  return;
}
