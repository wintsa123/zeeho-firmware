// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159f700、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159f770
// 地址：0x4159f770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159f770(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar1 = (int *)FUN_4159f700();
  if (piVar1 != (int *)0x0) {
    iVar5 = *piVar1;
    iVar6 = *(int *)(iVar5 + 4);
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x2c + *(int *)(iVar5 + 0xc) + iVar5;
      iVar2 = *(int *)(iVar3 + 0x24);
      if ((*(int *)(iVar2 + 4) == param_2) &&
         (iVar2 = strcmp(param_1,(char *)(*(int *)(iVar2 + 0xc) + iVar2)), iVar2 == 0)) {
        iVar5 = *(int *)(iVar3 + 0x28);
        if (iVar5 < 0) {
          return iVar4 + 0x400;
        }
        return iVar5;
      }
    }
  }
  return 0;
}
