// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a2244
// 地址：0xa2244
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2244(undefined1 *param_1,byte *param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar8 = 8;
  iVar6 = (int)((((uint)param_2[7] - (uint)param_2[1]) * 3 +
                 ((uint)param_2[5] - (uint)param_2[3]) + ((uint)param_2[6] - (uint)param_2[2]) * 2 +
                ((uint)param_2[8] - (uint)*param_2) * 4) * 0x11 + 0x10) >> 5;
  iVar1 = iVar6 * -3 + ((uint)param_2[8] + (uint)param_3[8]) * 0x10;
  iVar9 = iVar6 * 5 + iVar1;
  iVar7 = (int)((((uint)param_3[5] - (uint)param_3[3]) + ((uint)param_3[6] - (uint)param_3[2]) * 2 +
                 ((uint)param_3[7] - (uint)param_3[1]) * 3 + ((uint)param_3[8] - (uint)*param_3) * 4
                ) * 0x11 + 0x10) >> 5;
  iVar10 = iVar6 + iVar9;
  iVar11 = iVar10 + iVar6 * -4;
  iVar4 = iVar7 * -3 + iVar1 + 0x10;
  do {
    iVar8 = iVar8 + -1;
    *param_1 = (&DAT_0045d888)[iVar4 >> 5];
    param_1[1] = (&DAT_0045d888)[iVar6 + iVar4 >> 5];
    param_1[2] = (&DAT_0045d888)[(iVar11 - iVar1) + iVar4 >> 5];
    iVar2 = (iVar9 - iVar1) + iVar4;
    param_1[3] = (&DAT_0045d888)[iVar4 + iVar6 * 3 >> 5];
    iVar5 = (iVar10 - iVar1) + iVar4;
    param_1[4] = (&DAT_0045d888)[((iVar11 + iVar6 * 2) - iVar1) + iVar4 >> 5];
    iVar3 = ((iVar6 + iVar10) - iVar1) + iVar4;
    iVar4 = iVar4 + iVar7;
    param_1[5] = (&DAT_0045d888)[iVar2 >> 5];
    param_1[6] = (&DAT_0045d888)[iVar5 >> 5];
    param_1[7] = (&DAT_0045d888)[iVar3 >> 5];
    param_1 = param_1 + param_4;
  } while (iVar8 != 0);
  return;
}
