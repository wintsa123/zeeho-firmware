// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465a8、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020674
// 地址：0x20674
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00020674(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *local_3c;
  short *local_38;
  short *local_34;
  short *local_30;

  iVar2 = *param_2;
  iVar5 = param_2[1];
  iVar8 = param_7 + 1 >> 1;
  if (0 < iVar8) {
    local_30 = (short *)(param_3[1] + -2);
    local_3c = (short *)(*param_3 + -2);
    local_34 = (short *)(*param_4 + -2);
    iVar13 = (param_10 & 7) * 8;
    local_38 = (short *)(param_4[1] + -2);
    uVar9 = 1;
    uVar6 = 0;
    do {
      local_38 = local_38 + 1;
      local_30 = local_30 + 1;
      local_34 = local_34 + 1;
      local_3c = local_3c + 1;
      iVar3 = param_1 + ((0x1000 - param_9) * (int)*local_3c + param_9 * *local_30 >> 0x13) * 4;
      iVar10 = param_1 + ((0x1000 - param_9) * (int)*local_34 + param_9 * *local_38 >> 0x13) * 4;
      iVar14 = *(int *)(iVar10 + 0x1920);
      iVar7 = (0x1000 - param_8) * (int)*(short *)(iVar2 + uVar6 * 2) +
              param_8 * *(short *)(iVar5 + uVar6 * 2) >> 0x13;
      iVar4 = *(int *)(iVar3 + 0x3120);
      iVar11 = *(int *)(iVar10 + 0xd20) + *(int *)(iVar3 + 0x2520);
      iVar3 = (0x1000 - param_8) * (int)*(short *)(iVar2 + uVar9 * 2) +
              param_8 * *(short *)(iVar5 + uVar9 * 2) >> 0x13;
      iVar12 = (uint)(byte)(&DAT_000465a8)[(uVar6 & 6) + iVar13] + iVar7;
      iVar10 = iVar3 + (uint)(byte)(&DAT_000465a8)[(uVar9 & 7) + iVar13];
      bVar1 = (&DAT_00046560)[(uVar9 & 7) + iVar13];
      *(char *)(param_6 + uVar6) =
           *(char *)(iVar14 + iVar12) + *(char *)(iVar11 + iVar12) +
           *(char *)(iVar7 + iVar4 + (uint)(byte)(&DAT_00046560)[(uVar6 & 6) + iVar13]);
      uVar6 = uVar6 + 2;
      *(char *)(param_6 + uVar9) =
           *(char *)(iVar14 + iVar10) + *(char *)(iVar11 + iVar10) +
           *(char *)(iVar4 + iVar3 + (uint)bVar1);
      uVar9 = uVar9 + 2;
    } while (iVar8 << 1 != uVar6);
  }
  return;
}
