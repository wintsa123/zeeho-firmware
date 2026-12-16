// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0xffffff、0xffff，返回处理结果。
// 名称：FUN_41af0954
// 地址：0x41af0954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41af0954(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar4 = *param_2;
  iVar5 = 0x7fffffff;
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(iVar4 + 4); iVar2 = iVar2 + 1) {
    uVar6 = *(uint *)(iVar4 + iVar2 * 4 + *(int *)(iVar4 + 0xc));
    iVar3 = ((param_1 & 0xffffff) >> 0x10) - ((uVar6 & 0xffffff) >> 0x10);
    iVar8 = ((param_1 & 0xffff) >> 8) - ((uVar6 & 0xffff) >> 8);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar9 = (param_1 & 0xff) - (uVar6 & 0xff);
    iVar7 = (param_1 >> 0x18) - (uVar6 >> 0x18);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar7 = iVar3 + iVar8 + iVar9 + iVar7;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
      iVar1 = iVar2;
    }
  }
  return iVar1;
}
