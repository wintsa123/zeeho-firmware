// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c09c
// 地址：0x2c09c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c09c(void *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 4);
  piVar2 = *(int **)((int)param_1 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}
