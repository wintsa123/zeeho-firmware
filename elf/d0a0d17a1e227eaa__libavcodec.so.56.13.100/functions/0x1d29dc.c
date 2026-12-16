// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d29dc
// 地址：0x1d29dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d29dc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 undefined4 param_13,int param_14)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  short *psVar6;
  byte *pbVar7;
  int local_3c;
  int local_38;
  int local_34;

  iVar1 = (param_12 + -1) * 0x10;
  if (0 < param_6) {
    if (0 < param_14) {
      pbVar7 = (byte *)(param_3 + param_14 + -1);
      local_34 = 0;
      local_3c = param_1;
      local_38 = param_3;
      do {
        psVar6 = (short *)(param_5 + -2);
        pcVar5 = (char *)(local_3c + -1);
        pbVar2 = (byte *)(local_38 + -1);
        do {
          while( true ) {
            pbVar3 = pbVar2 + 1;
            psVar6 = psVar6 + 1;
            uVar4 = param_9 * ((int)(short)(char)(&DAT_00448a67)[iVar1] *
                               (int)(short)(ushort)pbVar2[5] +
                              (int)(short)(char)(&DAT_00448a66)[iVar1] *
                              (int)(short)(ushort)pbVar2[4] +
                              (int)(short)(char)(&DAT_00448a65)[iVar1] *
                              (int)(short)(ushort)pbVar2[3] +
                              (int)(short)(char)(&DAT_00448a64)[iVar1] *
                              (int)(short)(ushort)pbVar2[2] +
                              (int)(short)(char)(&DAT_00448a63)[iVar1] * (int)(short)(ushort)*pbVar3
                              + (int)(short)(char)(&DAT_00448a62)[iVar1] *
                                (int)(short)(ushort)*pbVar2 +
                                (int)(short)(char)(&DAT_00448a60)[iVar1] *
                                (int)(short)(ushort)pbVar2[-2] +
                                (int)(short)(char)(&DAT_00448a61)[iVar1] *
                                (int)(short)(ushort)pbVar2[-1]) + param_8 * *psVar6 +
                    (param_11 + 1 + param_10 << (param_7 + 6U & 0xff)) >> (param_7 + 7U & 0xff);
            pbVar2 = pbVar3;
            if ((uVar4 & 0xffffff00) == 0) break;
            pcVar5 = pcVar5 + 1;
            *pcVar5 = (char)((int)-uVar4 >> 0x1f);
            if (pbVar7 == pbVar3) goto LAB_001d2ac0;
          }
          pcVar5 = pcVar5 + 1;
          *pcVar5 = (char)uVar4;
        } while (pbVar7 != pbVar3);
LAB_001d2ac0:
        pbVar7 = pbVar7 + param_4;
        local_38 = local_38 + param_4;
        local_34 = local_34 + 1;
        local_3c = local_3c + param_2;
        param_5 = param_5 + 0x80;
      } while (param_6 != local_34);
    }
  }
  return;
}
