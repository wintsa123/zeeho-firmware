// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_00306608
// 地址：0x306608
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00306608(int param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = 1 << (param_6 - 1 & 0xff);
  iVar8 = param_1 + 8;
  do {
    iVar9 = iVar8 + 8;
    *(undefined *)(iVar8 + -8) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[1] +
                param_4 * (uint)*param_2 +
                ((uint)param_2[2] + (uint)param_2[-1]) * -5 + (uint)param_2[-2] + (uint)param_2[3] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -7) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[2] +
                param_4 * (uint)param_2[1] +
                ((uint)param_2[3] + (uint)*param_2) * -5 + (uint)param_2[-1] + (uint)param_2[4] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -6) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[3] +
                param_4 * (uint)param_2[2] +
                ((uint)param_2[4] + (uint)param_2[1]) * -5 + (uint)*param_2 + (uint)param_2[5] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -5) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[4] +
                param_4 * (uint)param_2[3] +
                ((uint)param_2[5] + (uint)param_2[2]) * -5 + (uint)param_2[1] + (uint)param_2[6] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -4) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[5] +
                param_4 * (uint)param_2[4] +
                ((uint)param_2[6] + (uint)param_2[3]) * -5 + (uint)param_2[2] + (uint)param_2[7] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -3) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[6] +
                param_4 * (uint)param_2[5] +
                ((uint)param_2[7] + (uint)param_2[4]) * -5 + (uint)param_2[3] + (uint)param_2[8] +
               iVar7) >> (param_6 & 0xff)];
    *(undefined *)(iVar8 + -2) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)param_2[7] +
                param_4 * (uint)param_2[6] +
                ((uint)param_2[8] + (uint)param_2[5]) * -5 + (uint)param_2[4] + (uint)param_2[9] +
               iVar7) >> (param_6 & 0xff)];
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 10;
    pbVar3 = param_2 + 9;
    pbVar4 = param_2 + 5;
    pbVar5 = param_2 + 7;
    pbVar6 = param_2 + 8;
    param_2 = param_2 + param_3;
    *(undefined *)(iVar8 + -1) =
         (&DAT_0045d888)
         [(int)(param_5 * (uint)*pbVar6 +
                param_4 * (uint)*pbVar5 +
                ((uint)*pbVar3 + (uint)*pbVar1) * -5 + (uint)*pbVar4 + (uint)*pbVar2 + iVar7) >>
          (param_6 & 0xff)];
    iVar8 = iVar9;
  } while (param_1 + 0x70 != iVar9);
  return;
}
