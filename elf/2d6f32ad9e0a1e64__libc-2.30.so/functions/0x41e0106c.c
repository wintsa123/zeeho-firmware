// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、qsort，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0106c
// 地址：0x41e0106c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e0106c(int param_1,int param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (*(int *)(param_1 + 0x24) < (int)param_3) {
    *(size_t *)(param_1 + 0x24) = param_3 + 0x28;
    piVar5 = realloc(*(void **)(param_1 + 8),(param_3 + 0x28) * 4);
    if (piVar5 == (int *)0x0) {
      free(*(void **)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return param_2;
    }
    *(int **)(param_1 + 8) = piVar5;
    piVar2 = piVar5;
  }
  else {
    piVar5 = *(int **)(param_1 + 8);
    piVar2 = piVar5;
  }
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 8)) {
    *piVar5 = param_2;
    piVar5 = piVar5 + 1;
  }
  qsort(piVar2,param_3,4,*(__compar_fn_t *)(param_1 + 0x28));
  piVar5 = *(int **)(param_1 + 8);
  iVar3 = param_3 - 1;
  iVar1 = *piVar5;
  iVar4 = iVar1;
  if (iVar3 != 0) {
    piVar2 = piVar5;
    while( true ) {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
      *(int *)(iVar4 + 8) = *piVar2;
      if (iVar3 == 0) break;
      iVar4 = *piVar2;
    }
    iVar4 = piVar5[param_3 - 1];
  }
  *(undefined4 *)(iVar4 + 8) = 0;
  return iVar1;
}
