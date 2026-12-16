// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000308f0
// 地址：0x308f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000308f0(int *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[6];
  piVar2 = (int *)param_1[7];
  __fd = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  if (-1 < __fd) {
    close(__fd);
  }
  free((void *)param_1[1]);
  free(param_1);
  return;
}
