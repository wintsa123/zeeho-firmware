// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008b6d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b6c0
// 地址：0x8b6c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_0008b6c0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_3;
  if (iVar6 < 1) {
    return (int *)0x0;
  }
  iVar5 = 0;
  do {
    while (((piVar1 = *(int **)(*param_2 + iVar5 * 4), *piVar1 != 2000 || (piVar1[2] != 0x10)) ||
           (iVar4 = piVar1[1], iVar4 == 0))) {
LAB_0008b6d6:
      iVar5 = iVar5 + 1;
      if (iVar6 <= iVar5) {
        return (int *)0x0;
      }
    }
    if (iVar4 == param_1) {
      return piVar1;
    }
    uVar2 = *(uint *)(iVar4 + 0x24);
    if ((((int)(uVar2 << 0x1d) < 0) || (iVar3 = *(int *)(iVar4 + 0x38), iVar3 == 0)) ||
       (-1 < (int)(uVar2 << 0x1b))) goto LAB_0008b6d6;
    *(uint *)(iVar4 + 0x24) = uVar2 | 4;
    piVar1 = (int *)FUN_0008b6c0(param_1,iVar3,iVar3 + 4);
    *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) ^ 4;
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    iVar6 = *param_3;
    iVar5 = iVar5 + 1;
    if (iVar6 <= iVar5) {
      return (int *)0x0;
    }
  } while( true );
}
