// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00047b58
// 地址：0x47b58
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047b58(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;

  iVar5 = *(int *)(param_1 + 0x30);
  piVar6 = *(int **)(param_1 + 0x20);
  iVar2 = iVar5 + -1;
  if (-1 < iVar2) {
    piVar1 = piVar6;
    do {
      piVar1 = piVar1 + -1;
      iVar4 = *piVar1;
      if (iVar4 <= param_2) {
        if (param_2 <= iVar4) {
          return 0;
        }
        piVar1 = piVar6 + -iVar5 + iVar2;
        iVar2 = param_2;
        while( true ) {
          param_2 = iVar4;
          *piVar1 = iVar2;
          if (piVar6 + -iVar5 == piVar1) break;
          iVar4 = piVar1[-1];
          piVar1 = piVar1 + -1;
          iVar2 = param_2;
        }
        break;
      }
      bVar7 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar7);
  }
  uVar3 = *(int *)(param_1 + 0x24) - 4;
  *(uint *)(param_1 + 0x24) = uVar3;
  if (*(uint *)(param_1 + 0x28) < uVar3) {
    *(int *)(param_1 + 0x30) = iVar5 + 1;
    piVar6[-(iVar5 + 1)] = param_2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x62;
  return 1;
}
