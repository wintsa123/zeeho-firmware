// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004b0288，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004362c
// 地址：0x4362c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004362c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  param_1[1] = param_2;
  *param_1 = param_2 + 4;
  param_1[0x4ebb] = param_4;
  param_1[0x147] = param_2 + 1;
  iVar1 = 0;
  param_1[0x149] = (param_2 + 1) * 0xf;
  iVar3 = 2;
  param_1[0x28c] = param_3;
  param_1[0x148] = 0xf;
  param_1[0x28e] = param_3 * 0x32;
  param_1[0x28d] = 0x32;
  piVar7 = &DAT_004b0288;
  do {
    iVar8 = *piVar7;
    piVar4 = param_1 + iVar1 * 0x514;
    if (iVar3 == 2) {
      iVar9 = -1;
    }
    else {
      iVar9 = 0xf;
    }
    for (iVar5 = 0; iVar5 < iVar8; iVar5 = iVar5 + 1) {
      iVar6 = 0;
      piVar2 = piVar4;
      do {
        iVar6 = iVar6 + 1;
        piVar2[0x3d1] = iVar3;
        piVar2[0x3d2] = iVar9;
        piVar2[0x3d3] = iVar3 * iVar9;
        piVar2 = piVar2 + 0x145;
      } while (iVar6 != 4);
      piVar4 = piVar4 + 0x514;
    }
    iVar3 = iVar3 + 1;
    if (-1 < iVar8) {
      iVar1 = iVar1 + iVar8;
    }
    piVar7 = piVar7 + 1;
  } while (iVar3 != 6);
  return;
}
