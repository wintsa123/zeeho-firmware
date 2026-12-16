// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f5e0、FUN_4192a758，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f7a2
// 地址：0x4192f7a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192f7a2(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;

  puVar9 = (uint *)*param_1;
  param_2 = param_2 - (puVar9[3] + (int)puVar9);
  if (param_3 != 0) {
    uVar1 = *param_4;
    uVar4 = param_4[1];
    iVar6 = param_3 + puVar9[1];
    if ((1 < *puVar9) || ((int)(puVar9[2] & 0x7fffffff) < iVar6)) {
      FUN_4192f5e0(param_1,puVar9[1],iVar6,8,uVar1,uVar4,param_3);
    }
    iVar6 = *param_1;
    puVar2 = (uint *)FUN_4192a758(iVar6);
    puVar9 = puVar2 + param_3 * 2;
    while (puVar9 != puVar2) {
      puVar9 = puVar9 + -2;
      *puVar9 = *puVar9 & 0xfc000000;
    }
    puVar3 = (undefined4 *)FUN_4192a758(iVar6);
    iVar8 = *(int *)(iVar6 + 0xc);
    puVar7 = puVar3 + param_3 * 2;
    while ((undefined4 *)(iVar6 + iVar8 + param_2) != puVar3) {
      uVar5 = puVar3[-1];
      puVar7[-2] = puVar3[-2];
      puVar7[-1] = uVar5;
      puVar7 = puVar7 + -2;
      puVar3 = puVar3 + -2;
    }
    puVar7 = puVar3 + param_3 * 2;
    while (puVar3 != puVar7) {
      puVar7[-2] = uVar1;
      puVar7[-1] = uVar4;
      puVar7 = puVar7 + -2;
    }
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + param_3;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
