// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000148c0、free、FUN_000162a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000128ac
// 地址：0x128ac
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000128ac(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)param_1[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
  }
  FUN_000148c0(param_1 + 2);
  if ((void *)param_1[10] != (void *)0x0) {
    free((void *)param_1[10]);
  }
  if ((void *)param_1[0xb] != (void *)0x0) {
    free((void *)param_1[0xb]);
  }
  if (param_1[0xc] != 0) {
    FUN_000162a8(param_1[0xc],param_1 + 0xd);
  }
  free(param_1);
  return;
}
