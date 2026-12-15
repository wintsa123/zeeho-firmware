// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_ematch_free，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002aad4
// 地址：0x2aad4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002aad4(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    if (piVar1 + -2 != (int *)piVar1[-2]) {
      FUN_0002aad4();
    }
    rtnl_ematch_free(piVar1 + -5);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
