// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpagesize、FUN_00013030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012f5c
// 地址：0x12f5c
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012f5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_14;

  iVar1 = getpagesize();
  if (param_2 != (int *)0x0) {
    param_2[1] = 0;
    *param_2 = param_2[1];
    for (local_14 = *(int **)(param_1 + 0x18); local_14 != (int *)0x0; local_14 = (int *)local_14[1]
        ) {
      iVar3 = *param_2;
      iVar2 = FUN_00013030(iVar1,*(undefined2 *)
                                  (*local_14 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)));
      *param_2 = iVar3 + iVar2;
      if (*(short *)(*local_14 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)) == 1) {
        iVar2 = iVar1;
      }
      else {
        iVar2 = 0;
      }
      param_2[1] = param_2[1] + iVar2;
    }
  }
  return;
}
