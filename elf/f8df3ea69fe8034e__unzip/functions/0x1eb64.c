// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eb64
// 地址：0x1eb64
// 组件：unzip
// 反编译器：Ghidra 12.2

int * FUN_0001eb64(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_1;
  if (iVar6 == 0) {
    piVar2 = malloc(4);
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar3 = param_1;
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      piVar3 = piVar3 + 1;
      iVar1 = iVar5 + 1;
    } while (*piVar3 != 0);
    piVar2 = malloc((iVar5 + 2) * 4);
    piVar4 = piVar2 + -1;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    do {
      piVar4[1] = iVar6;
      param_1 = param_1 + 1;
      iVar6 = *param_1;
      piVar3 = piVar4 + 2;
      piVar4 = piVar4 + 1;
    } while (iVar6 != 0);
  }
  *piVar3 = 0;
  return piVar2;
}
