// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00075dc8
// 地址：0x75dc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_00075dc8(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    if (param_2[1] <= iVar4) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(*param_2 + iVar4 * 4);
    if (((*piVar1 == 2000) && (piVar1[2] == 0x10)) && (iVar3 = piVar1[1], iVar3 != 0)) {
      if (iVar3 == param_1) {
        return piVar1;
      }
      uVar2 = *(uint *)(iVar3 + 0x24);
      if (((-1 < (int)(uVar2 << 0x1d)) && (*(int *)(iVar3 + 0x38) != 0)) &&
         ((int)(uVar2 << 0x1b) < 0)) {
        *(uint *)(iVar3 + 0x24) = uVar2 | 4;
        piVar1 = (int *)FUN_00075dc8(param_1);
        *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) ^ 4;
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
