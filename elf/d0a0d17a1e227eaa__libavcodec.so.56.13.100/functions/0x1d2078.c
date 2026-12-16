// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d2078
// 地址：0x1d2078
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d2078(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  short *psVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  int local_44;
  byte *local_40;
  int local_3c;

  iVar1 = (param_8 + -1) * 0x10;
  if (0 < param_6) {
    if (0 < param_9) {
      pcVar7 = (char *)(param_1 + param_9 + -1);
      local_3c = 0;
      local_44 = param_1;
      local_40 = param_3;
      do {
        pbVar9 = local_40 + param_4 * -3 + -1;
        pbVar6 = local_40 + param_4 * 4 + -1;
        pbVar8 = local_40 + param_4 * 3 + -1;
        psVar5 = (short *)(param_5 + -2);
        pcVar4 = (char *)(local_44 + -1);
        pbVar2 = local_40;
        do {
          while( true ) {
            pbVar9 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
            psVar5 = psVar5 + 1;
            uVar3 = (int)(short)(char)(&DAT_00448a67)[iVar1] * (int)(short)(ushort)*pbVar6 +
                    (int)(short)(char)(&DAT_00448a66)[iVar1] * (int)(short)(ushort)*pbVar8 +
                    (int)(short)(char)(&DAT_00448a65)[iVar1] *
                    (int)(short)(ushort)pbVar2[param_4 * 2] +
                    (int)(short)(char)(&DAT_00448a64)[iVar1] * (int)(short)(ushort)pbVar2[param_4] +
                    (int)(short)(char)(&DAT_00448a63)[iVar1] * (int)(short)(ushort)*pbVar2 +
                    (int)(short)(char)(&DAT_00448a62)[iVar1] * (int)(short)(ushort)pbVar2[-param_4]
                    + (int)(short)(char)(&DAT_00448a60)[iVar1] * (int)(short)(ushort)*pbVar9 +
                      (int)(short)(ushort)pbVar2[param_4 * -2] *
                      (int)(short)(char)(&DAT_00448a61)[iVar1] + (int)*psVar5 + 0x40 >> 7;
            if ((uVar3 & 0xffffff00) == 0) break;
            pcVar4 = pcVar4 + 1;
            *pcVar4 = (char)((int)-uVar3 >> 0x1f);
            pbVar2 = pbVar2 + 1;
            if (pcVar4 == pcVar7) goto LAB_001d217a;
          }
          pcVar4 = pcVar4 + 1;
          *pcVar4 = (char)uVar3;
          pbVar2 = pbVar2 + 1;
        } while (pcVar7 != pcVar4);
LAB_001d217a:
        local_40 = local_40 + param_4;
        local_3c = local_3c + 1;
        local_44 = local_44 + param_2;
        pcVar7 = pcVar7 + param_2;
        param_5 = param_5 + 0x80;
      } while (param_6 != local_3c);
    }
  }
  return;
}
