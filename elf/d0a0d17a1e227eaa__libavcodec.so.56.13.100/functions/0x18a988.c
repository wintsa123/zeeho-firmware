// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0xfffffe00、0x1ff。
// 名称：FUN_0018a988
// 地址：0x18a988
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018a988(undefined2 *param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  uint uVar8;

  param_5 = param_5 >> 1;
  psVar7 = (short *)(param_3 + param_5 * -4);
  *param_2 = psVar7[3] + psVar7[-2] + (*psVar7 + psVar7[1]) * 0x14 + (psVar7[2] + psVar7[-1]) * -5;
  param_2[1] = psVar7[4] + psVar7[-1] + (psVar7[2] + psVar7[1]) * 0x14 + (psVar7[3] + *psVar7) * -5;
  param_2[4] = psVar7[param_5 + -2] + psVar7[param_5 + 3] +
               (psVar7[param_5] + psVar7[param_5 + 1]) * 0x14 +
               (psVar7[param_5 + -1] + psVar7[param_5 + 2]) * -5;
  param_2[5] = psVar7[param_5 + -1] + psVar7[param_5 + 4] +
               (psVar7[param_5 + 2] + psVar7[param_5 + 1]) * 0x14 +
               (psVar7[param_5 + 3] + psVar7[param_5]) * -5;
  param_2[8] = psVar7[param_5 * 2 + -2] + psVar7[param_5 * 2 + 3] +
               (psVar7[param_5 * 2] + psVar7[param_5 * 2 + 1]) * 0x14 +
               (psVar7[param_5 * 2 + -1] + psVar7[param_5 * 2 + 2]) * -5;
  param_2[9] = psVar7[param_5 * 2 + -1] + psVar7[param_5 * 2 + 4] +
               (psVar7[param_5 * 2 + 2] + psVar7[param_5 * 2 + 1]) * 0x14 +
               (psVar7[param_5 * 2 + 3] + psVar7[param_5 * 2]) * -5;
  param_2[0xc] = psVar7[param_5 * 3 + -2] + psVar7[param_5 * 3 + 3] +
                 (psVar7[param_5 * 3] + psVar7[param_5 * 3 + 1]) * 0x14 +
                 (psVar7[param_5 * 3 + -1] + psVar7[param_5 * 3 + 2]) * -5;
  param_2[0xd] = psVar7[param_5 * 3 + -1] + psVar7[param_5 * 3 + 4] +
                 (psVar7[param_5 * 3 + 2] + psVar7[param_5 * 3 + 1]) * 0x14 +
                 (psVar7[param_5 * 3 + 3] + psVar7[param_5 * 3]) * -5;
  param_2[0x10] =
       psVar7[param_5 * 4 + -2] + psVar7[param_5 * 4 + 3] +
       (psVar7[param_5 * 4] + psVar7[param_5 * 4 + 1]) * 0x14 +
       (psVar7[param_5 * 4 + -1] + psVar7[param_5 * 4 + 2]) * -5;
  param_2[0x11] =
       psVar7[param_5 * 4 + 4] + psVar7[param_5 * 4 + -1] +
       (psVar7[param_5 * 4 + 1] + psVar7[param_5 * 4 + 2]) * 0x14 +
       (psVar7[param_5 * 4] + psVar7[param_5 * 4 + 3]) * -5;
  param_2[0x14] =
       psVar7[param_5 * 5 + -2] + psVar7[param_5 * 5 + 3] +
       (psVar7[param_5 * 5] + psVar7[param_5 * 5 + 1]) * 0x14 +
       (psVar7[param_5 * 5 + -1] + psVar7[param_5 * 5 + 2]) * -5;
  param_2[0x15] =
       psVar7[param_5 * 5 + -1] + psVar7[param_5 * 5 + 4] +
       (psVar7[param_5 * 5 + 2] + psVar7[param_5 * 5 + 1]) * 0x14 +
       (psVar7[param_5 * 5 + 3] + psVar7[param_5 * 5]) * -5;
  sVar6 = psVar7[param_5 * 6 + -2] + psVar7[param_5 * 6 + 3] +
          (psVar7[param_5 * 6] + psVar7[param_5 * 6 + 1]) * 0x14 +
          (psVar7[param_5 * 6 + -1] + psVar7[param_5 * 6 + 2]) * -5;
  param_2[0x18] = sVar6;
  sVar1 = param_2[8];
  sVar2 = param_2[0xc];
  sVar3 = param_2[4];
  sVar4 = param_2[0x10];
  sVar5 = param_2[0x14];
  param_2[0x19] =
       psVar7[param_5 * 6 + 4] + psVar7[param_5 * 6 + -1] +
       (psVar7[param_5 * 6 + 1] + psVar7[param_5 * 6 + 2]) * 0x14 +
       (psVar7[param_5 * 6] + psVar7[param_5 * 6 + 3]) * -5;
  uVar8 = (int)*param_2 + (int)sVar5 +
          ((int)sVar4 + (int)sVar3) * -5 + ((int)sVar2 + (int)sVar1) * 0x14 + 0x200 >> 10;
  if ((uVar8 & 0xfffffe00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
  }
  *param_1 = (short)uVar8;
  uVar8 = ((int)sVar1 + (int)sVar5) * -5 + ((int)sVar4 + (int)sVar2) * 0x14 +
          (int)sVar6 + (int)sVar3 + 0x200 >> 10;
  if ((uVar8 & 0xfffffe00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
  }
  param_1[(int)param_4 >> 1] = (short)uVar8;
  sVar1 = param_2[5];
  sVar2 = param_2[0x11];
  sVar3 = param_2[9];
  sVar4 = param_2[0xd];
  sVar5 = param_2[0x15];
  sVar6 = param_2[0x19];
  uVar8 = ((int)sVar3 + (int)sVar4) * 0x14 + ((int)sVar1 + (int)sVar2) * -5 +
          (int)param_2[1] + (int)sVar5 + 0x200 >> 10;
  if ((uVar8 & 0xfffffe00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
  }
  param_1[1] = (short)uVar8;
  uVar8 = ((int)sVar4 + (int)sVar2) * 0x14 + ((int)sVar3 + (int)sVar5) * -5 +
          (int)sVar1 + (int)sVar6 + 0x200 >> 10;
  if ((uVar8 & 0xfffffe00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
  }
  *(short *)((int)param_1 + (param_4 & 0xfffffffe) + 2) = (short)uVar8;
  return;
}
