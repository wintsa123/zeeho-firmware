// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036448
// 地址：0x36448
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00036448(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int *piVar5;
  int *piVar6;

  if (param_4 < 1) {
    return;
  }
  piVar5 = (int *)(param_3 + -4);
  piVar6 = param_2 + param_4;
  do {
    iVar2 = *param_2;
    param_2 = param_2 + 1;
    if (iVar2 < *param_2) {
      iVar1 = 0;
      piVar3 = (int *)(param_1 + iVar2 * 4);
      do {
        piVar4 = piVar3 + 1;
        iVar2 = *piVar3;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar1 < iVar2) {
          iVar1 = iVar2;
        }
        piVar3 = piVar4;
      } while ((int *)(param_1 + *param_2 * 4) != piVar4);
    }
    else {
      iVar1 = 0;
    }
    iVar2 = LZCOUNT(iVar1) + -1;
    if (0x1d < iVar2) {
      iVar2 = 0x1e;
    }
    piVar5 = piVar5 + 1;
    *piVar5 = iVar2;
  } while (param_2 != piVar6);
  return;
}
