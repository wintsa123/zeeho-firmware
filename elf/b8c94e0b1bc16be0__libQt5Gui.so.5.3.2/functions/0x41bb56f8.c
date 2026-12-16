// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5608，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb56f8
// 地址：0x41bb56f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb56f8(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;

  puVar1 = (uint *)*param_1;
  param_2 = param_2 - (puVar1[3] + (int)puVar1);
  if (param_3 != 0) {
    uVar8 = *param_4;
    uVar7 = param_4[1];
    iVar4 = param_3 + puVar1[1];
    if ((1 < *puVar1) || ((int)(puVar1[2] & 0x7fffffff) < iVar4)) {
      FUN_41bb5608(param_1,puVar1[1],iVar4,8,param_4);
    }
    iVar5 = *param_1;
    iVar9 = *(int *)(iVar5 + 4);
    iVar4 = *(int *)(iVar5 + 0xc);
    puVar2 = (undefined4 *)(iVar4 + iVar9 * 8 + iVar5);
    puVar10 = puVar2 + param_3 * 2;
    puVar6 = puVar10;
    while (puVar6 != puVar2) {
      puVar6[-2] = 0xffffffff;
      puVar6[-1] = 0;
      puVar6 = puVar6 + -2;
    }
    while ((undefined4 *)(param_2 + iVar4 + iVar5) != puVar6) {
      uVar3 = puVar6[-1];
      puVar10[-2] = puVar6[-2];
      puVar10[-1] = uVar3;
      puVar6 = puVar6 + -2;
      puVar10 = puVar10 + -2;
    }
    for (puVar10 = puVar6 + param_3 * 2; puVar6 != puVar10; puVar10 = puVar10 + -2) {
      puVar10[-2] = uVar8;
      puVar10[-1] = uVar7;
    }
    *(int *)(iVar5 + 4) = param_3 + iVar9;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
