// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000881a4
// 地址：0x881a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000881a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x7c);
  iVar1 = piVar5[6];
  iVar2 = iVar3 + iVar1 * -2;
  if (piVar5[2] <= iVar2) {
    piVar5[2] = iVar1 + piVar5[2];
    return;
  }
  iVar4 = 0;
  if (0 < iVar2 + iVar1) {
    do {
      iVar3 = *(int *)*piVar5;
      iVar2 = ((int *)*piVar5)[8];
      memcpy((void *)(iVar4 * iVar2 + iVar3),(void *)(iVar2 * (iVar1 + iVar4) + iVar3),
             *(size_t *)(param_1 + 0x78));
      iVar3 = *(int *)(param_1 + 0x7c);
      iVar1 = piVar5[6];
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3 - iVar1);
  }
  if (iVar4 < iVar3) {
    do {
      memset((void *)(((int *)*piVar5)[8] * iVar4 + *(int *)*piVar5),0,*(size_t *)(param_1 + 0x78));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x7c));
  }
  return;
}
