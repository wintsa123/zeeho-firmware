// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、FUN_00014c54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014de0
// 地址：0x14de0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014de0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar1 = FUN_000139e8();
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 0xc) = 6, 0 < param_2)) {
    puVar5 = (undefined4 *)(param_1 + -4);
    iVar4 = 0;
    piVar3 = (int *)0x0;
    do {
      while( true ) {
        puVar5 = puVar5 + 1;
        piVar2 = (int *)FUN_00014c54(*puVar5);
        if (iVar4 == 0) break;
        iVar4 = iVar4 + 1;
        *piVar3 = (int)piVar2;
        piVar2[1] = (int)piVar3;
        piVar3 = piVar2;
        if (param_2 <= iVar4) {
          return iVar1;
        }
      }
      iVar4 = 1;
      *(int **)(iVar1 + 8) = piVar2;
      piVar3 = piVar2;
    } while (1 < param_2);
  }
  return iVar1;
}
