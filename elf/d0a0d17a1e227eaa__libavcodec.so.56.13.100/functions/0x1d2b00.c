// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d2b00
// 地址：0x1d2b00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d2b00(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *local_60;
  int local_4c;
  byte *local_48;
  int local_44;

  iVar1 = (param_10 + -1) * 0x10;
  if (0 < param_5) {
    if (0 < param_11) {
      local_60 = (char *)(param_1 + param_11 + -1);
      local_44 = 0;
      local_4c = param_1;
      local_48 = param_3;
      do {
        pbVar7 = local_48 + param_4 * -3 + -1;
        pbVar5 = local_48 + param_4 * 4 + -1;
        pbVar6 = local_48 + ~(param_4 * 2);
        pbVar9 = local_48 + (param_4 * 2 - 1);
        pbVar8 = local_48 + param_4 * 3 + -1;
        pcVar4 = (char *)(local_4c + -1);
        pbVar2 = local_48;
        do {
          while( true ) {
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
            pbVar5 = pbVar5 + 1;
            uVar3 = (param_7 * ((int)(short)(char)(&DAT_00448a67)[iVar1] *
                                (int)(short)(ushort)*pbVar5 +
                               (int)(short)(char)(&DAT_00448a66)[iVar1] *
                               (int)(short)(ushort)*pbVar8 +
                               (int)(short)(char)(&DAT_00448a65)[iVar1] *
                               (int)(short)(ushort)*pbVar9 +
                               (int)(short)(char)(&DAT_00448a64)[iVar1] *
                               (int)(short)(ushort)pbVar2[param_4] +
                               (int)(short)(char)(&DAT_00448a63)[iVar1] *
                               (int)(short)(ushort)*pbVar2 +
                               (int)(short)(char)(&DAT_00448a62)[iVar1] *
                               (int)(short)(ushort)pbVar2[-param_4] +
                               (int)(short)(char)(&DAT_00448a60)[iVar1] *
                               (int)(short)(ushort)*pbVar7 +
                               (int)(short)(char)(&DAT_00448a61)[iVar1] *
                               (int)(short)(ushort)*pbVar6) + (1 << (param_6 + 5U & 0xff)) >>
                    (param_6 + 6U & 0xff)) + param_8;
            if ((uVar3 & 0xffffff00) == 0) break;
            pbVar2 = pbVar2 + 1;
            pcVar4 = pcVar4 + 1;
            *pcVar4 = (char)((int)-uVar3 >> 0x1f);
            if (pcVar4 == local_60) goto LAB_001d2c26;
          }
          pcVar4 = pcVar4 + 1;
          *pcVar4 = (char)uVar3;
          pbVar2 = pbVar2 + 1;
        } while (local_60 != pcVar4);
LAB_001d2c26:
        local_48 = local_48 + param_4;
        local_44 = local_44 + 1;
        local_4c = local_4c + param_2;
        local_60 = local_60 + param_2;
      } while (param_5 != local_44);
    }
  }
  return;
}
