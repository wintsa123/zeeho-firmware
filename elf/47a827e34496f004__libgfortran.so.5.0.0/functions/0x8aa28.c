// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008aa28
// 地址：0x8aa28
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0008aa28(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*param_1 == 0xd) {
    iVar2 = param_1[1];
    if (iVar2 == -2) {
      iVar2 = param_1[8];
      while( true ) {
        if (iVar2 == 0) {
          iVar2 = param_1[4];
          do {
            param_1[8] = iVar2;
          } while (iVar2 == 0);
        }
        piVar1 = (int *)FUN_0008aa28(iVar2);
        if (piVar1 != (int *)0x0) break;
        iVar2 = *(int *)(param_1[8] + 8);
        param_1[8] = iVar2;
      }
      return piVar1;
    }
    iVar3 = param_1[7];
    if (iVar3 < iVar2) {
      do {
        if ((param_1[8] != 0) || (param_1[8] = param_1[4], param_1[4] != 0)) {
          do {
            piVar1 = (int *)FUN_0008aa28();
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
            iVar2 = *(int *)(param_1[8] + 8);
            param_1[8] = iVar2;
          } while (iVar2 != 0);
          iVar3 = param_1[7];
          iVar2 = param_1[1];
        }
        iVar3 = iVar3 + 1;
        param_1[7] = iVar3;
      } while (iVar3 < iVar2);
    }
  }
  else {
    iVar2 = param_1[7];
    param_1[7] = iVar2 + 1;
    if (iVar2 + 1 <= param_1[1]) {
      return param_1;
    }
  }
  param_1[7] = 0;
  return (int *)0x0;
}
