// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00227cf4
// 地址：0x227cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00227cf4(short *param_1,short *param_2,int param_3,undefined4 param_4)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;

  switch(param_4) {
  case 0:
    *param_1 = *param_2 + *param_1;
    param_1[1] = param_2[1] + param_1[1];
    param_1[2] = param_2[2] + param_1[2];
    param_1[3] = param_2[3] + param_1[3];
    param_1[4] = param_2[4] + param_1[4];
    param_1[5] = param_2[5] + param_1[5];
    param_1[6] = param_2[6] + param_1[6];
    param_1[7] = param_2[7] + param_1[7];
    param_1[8] = param_2[param_3] + param_1[8];
    param_1[9] = param_2[param_3 + 1] + param_1[9];
    param_1[10] = param_2[param_3 + 2] + param_1[10];
    param_1[0xb] = param_2[param_3 + 3] + param_1[0xb];
    param_1[0xc] = param_2[param_3 + 4] + param_1[0xc];
    param_1[0xd] = param_2[param_3 + 5] + param_1[0xd];
    param_1[0xe] = param_2[param_3 + 6] + param_1[0xe];
    param_1[0xf] = param_2[param_3 + 7] + param_1[0xf];
    param_1[0x10] = param_1[0x10] + param_2[param_3 * 2];
    param_1[0x11] = param_1[0x11] + param_2[param_3 * 2 + 1];
    param_1[0x12] = param_1[0x12] + param_2[param_3 * 2 + 2];
    param_1[0x13] = param_1[0x13] + param_2[param_3 * 2 + 3];
    param_1[0x14] = param_1[0x14] + param_2[param_3 * 2 + 4];
    param_1[0x15] = param_1[0x15] + param_2[param_3 * 2 + 5];
    param_1[0x16] = param_1[0x16] + param_2[param_3 * 2 + 6];
    param_1[0x17] = param_1[0x17] + param_2[param_3 * 2 + 7];
    param_1[0x18] = param_1[0x18] + param_2[param_3 * 3];
    param_1[0x19] = param_1[0x19] + param_2[param_3 * 3 + 1];
    param_1[0x1a] = param_1[0x1a] + param_2[param_3 * 3 + 2];
    param_1[0x1b] = param_1[0x1b] + param_2[param_3 * 3 + 3];
    param_1[0x1c] = param_1[0x1c] + param_2[param_3 * 3 + 4];
    param_1[0x1d] = param_1[0x1d] + param_2[param_3 * 3 + 5];
    param_1[0x1e] = param_1[0x1e] + param_2[param_3 * 3 + 6];
    param_1[0x1f] = param_1[0x1f] + param_2[param_3 * 3 + 7];
    param_1[0x20] = param_1[0x20] + param_2[param_3 * 4];
    param_1[0x21] = param_1[0x21] + param_2[param_3 * 4 + 1];
    param_1[0x22] = param_2[param_3 * 4 + 2] + param_1[0x22];
    param_1[0x23] = param_1[0x23] + param_2[param_3 * 4 + 3];
    param_1[0x24] = param_1[0x24] + param_2[param_3 * 4 + 4];
    param_1[0x25] = param_1[0x25] + param_2[param_3 * 4 + 5];
    param_1[0x26] = param_1[0x26] + param_2[param_3 * 4 + 6];
    param_1[0x27] = param_1[0x27] + param_2[param_3 * 4 + 7];
    param_1[0x28] = param_2[param_3 * 5] + param_1[0x28];
    param_1[0x29] = param_2[param_3 * 5 + 1] + param_1[0x29];
    param_1[0x2a] = param_1[0x2a] + param_2[param_3 * 5 + 2];
    param_1[0x2b] = param_1[0x2b] + param_2[param_3 * 5 + 3];
    param_1[0x2c] = param_1[0x2c] + param_2[param_3 * 5 + 4];
    param_1[0x2d] = param_1[0x2d] + param_2[param_3 * 5 + 5];
    param_1[0x2e] = param_1[0x2e] + param_2[param_3 * 5 + 6];
    param_1[0x2f] = param_1[0x2f] + param_2[param_3 * 5 + 7];
    param_1[0x30] = param_2[param_3 * 6] + param_1[0x30];
    param_1[0x31] = param_1[0x31] + param_2[param_3 * 6 + 1];
    param_1[0x32] = param_1[0x32] + param_2[param_3 * 6 + 2];
    param_1[0x33] = param_1[0x33] + param_2[param_3 * 6 + 3];
    param_1[0x34] = param_1[0x34] + param_2[param_3 * 6 + 4];
    param_1[0x35] = param_1[0x35] + param_2[param_3 * 6 + 5];
    param_1[0x36] = param_1[0x36] + param_2[param_3 * 6 + 6];
    param_1[0x37] = param_1[0x37] + param_2[param_3 * 6 + 7];
    param_1[0x38] = param_2[param_3 * 7] + param_1[0x38];
    param_1[0x39] = param_1[0x39] + param_2[param_3 * 7 + 1];
    param_1[0x3a] = param_1[0x3a] + param_2[param_3 * 7 + 2];
    param_1[0x3b] = param_1[0x3b] + param_2[param_3 * 7 + 3];
    param_1[0x3c] = param_1[0x3c] + param_2[param_3 * 7 + 4];
    param_1[0x3d] = param_1[0x3d] + param_2[param_3 * 7 + 5];
    param_1[0x3e] = param_1[0x3e] + param_2[param_3 * 7 + 6];
    param_1[0x3f] = param_2[param_3 * 7 + 7] + param_1[0x3f];
    break;
  case 1:
    psVar4 = param_1 + 8;
    do {
      psVar5 = psVar4 + 8;
      psVar4[-8] = psVar4[-8] + (short)((int)*param_2 + (int)param_2[1] >> 1);
      psVar4[-7] = psVar4[-7] + (short)((int)param_2[1] + (int)param_2[2] >> 1);
      psVar4[-6] = psVar4[-6] + (short)((int)param_2[2] + (int)param_2[3] >> 1);
      psVar4[-5] = psVar4[-5] + (short)((int)param_2[3] + (int)param_2[4] >> 1);
      psVar4[-4] = psVar4[-4] + (short)((int)param_2[4] + (int)param_2[5] >> 1);
      psVar4[-3] = psVar4[-3] + (short)((int)param_2[5] + (int)param_2[6] >> 1);
      psVar4[-2] = psVar4[-2] + (short)((int)param_2[6] + (int)param_2[7] >> 1);
      psVar6 = param_2 + 7;
      psVar1 = param_2 + 8;
      param_2 = param_2 + param_3;
      psVar4[-1] = psVar4[-1] + (short)((int)*psVar6 + (int)*psVar1 >> 1);
      psVar4 = psVar5;
    } while (psVar5 != param_1 + 0x48);
    return;
  case 2:
    psVar1 = param_2 + param_3;
    psVar4 = param_1 + 8;
    psVar6 = psVar1;
    do {
      psVar3 = psVar4 + 8;
      psVar4[-8] = psVar4[-8] + (short)((int)*param_2 + (int)*psVar1 >> 1);
      psVar4[-7] = psVar4[-7] + (short)((int)param_2[1] + (int)psVar1[1] >> 1);
      psVar4[-6] = psVar4[-6] + (short)((int)param_2[2] + (int)psVar1[2] >> 1);
      psVar4[-5] = psVar4[-5] + (short)((int)param_2[3] + (int)psVar1[3] >> 1);
      psVar4[-4] = psVar4[-4] + (short)((int)param_2[4] + (int)psVar1[4] >> 1);
      psVar4[-3] = psVar4[-3] + (short)((int)param_2[5] + (int)psVar1[5] >> 1);
      psVar4[-2] = psVar4[-2] + (short)((int)param_2[6] + (int)psVar1[6] >> 1);
      psVar5 = psVar1 + 7;
      psVar1 = psVar1 + param_3;
      psVar4[-1] = psVar4[-1] + (short)((int)param_2[7] + (int)*psVar5 >> 1);
      param_2 = psVar6;
      psVar4 = psVar3;
      psVar6 = psVar6 + param_3;
    } while (psVar3 != param_1 + 0x48);
    return;
  case 3:
    psVar1 = param_2 + param_3;
    psVar4 = param_1 + 8;
    psVar6 = psVar1;
    do {
      psVar2 = psVar4 + 8;
      psVar4[-8] = psVar4[-8] +
                   (short)((int)*param_2 + (int)param_2[1] + (int)*psVar1 + (int)psVar1[1] >> 2);
      psVar4[-7] = psVar4[-7] +
                   (short)((int)param_2[1] + (int)param_2[2] + (int)psVar1[1] + (int)psVar1[2] >> 2)
      ;
      psVar4[-6] = psVar4[-6] +
                   (short)((int)param_2[2] + (int)param_2[3] + (int)psVar1[2] + (int)psVar1[3] >> 2)
      ;
      psVar4[-5] = psVar4[-5] +
                   (short)((int)param_2[3] + (int)param_2[4] + (int)psVar1[3] + (int)psVar1[4] >> 2)
      ;
      psVar4[-4] = psVar4[-4] +
                   (short)((int)param_2[4] + (int)param_2[5] + (int)psVar1[4] + (int)psVar1[5] >> 2)
      ;
      psVar4[-3] = psVar4[-3] +
                   (short)((int)param_2[5] + (int)param_2[6] + (int)psVar1[5] + (int)psVar1[6] >> 2)
      ;
      psVar4[-2] = psVar4[-2] +
                   (short)((int)param_2[6] + (int)param_2[7] + (int)psVar1[6] + (int)psVar1[7] >> 2)
      ;
      psVar5 = psVar1 + 7;
      psVar3 = psVar1 + 8;
      psVar1 = psVar1 + param_3;
      psVar4[-1] = psVar4[-1] +
                   (short)((int)param_2[7] + (int)param_2[8] + (int)*psVar5 + (int)*psVar3 >> 2);
      param_2 = psVar6;
      psVar4 = psVar2;
      psVar6 = psVar6 + param_3;
    } while (psVar2 != param_1 + 0x48);
    return;
  }
  return;
}
