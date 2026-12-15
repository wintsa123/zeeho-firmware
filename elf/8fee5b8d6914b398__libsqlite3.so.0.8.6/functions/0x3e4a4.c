// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc64、FUN_0001d574，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e4a4
// 地址：0x3e4a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003e4a4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x1f];
  if ((int *)param_1[0x1f] == (int *)0x0) {
    piVar4 = param_1;
  }
  iVar3 = piVar4[0x67];
  if (0 < iVar3) {
    piVar1 = (int *)(piVar4[0x73] + -4);
    iVar2 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*piVar1 == param_2) {
        return;
      }
    } while (iVar2 != iVar3);
  }
  iVar3 = (iVar3 + 1) * 4;
  iVar3 = sqlite3_realloc64(piVar4[0x73],param_2,iVar3,iVar3 >> 0x1f);
  if (iVar3 != 0) {
    iVar2 = piVar4[0x67];
    piVar4[0x73] = iVar3;
    piVar4[0x67] = iVar2 + 1;
    *(int *)(iVar3 + iVar2 * 4) = param_2;
    return;
  }
  if ((*(uint *)(*piVar4 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
    return;
  }
  return;
}
