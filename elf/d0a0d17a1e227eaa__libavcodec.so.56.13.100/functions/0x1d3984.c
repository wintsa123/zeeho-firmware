// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3984
// 地址：0x1d3984
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3984(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  short *psVar8;

  iVar1 = (param_7 + -1) * 4;
  if ((0 < param_6) && (0 < param_9)) {
    iVar7 = 0;
    pbVar6 = (byte *)(param_3 + param_9 + -1);
    do {
      psVar8 = (short *)(param_5 + -2);
      pcVar5 = (char *)(param_1 + -1);
      pbVar3 = (byte *)(param_3 + -1);
      do {
        while( true ) {
          pbVar2 = pbVar3 + 1;
          psVar8 = psVar8 + 1;
          uVar4 = (int)(short)(char)(&DAT_00448a93)[iVar1] * (int)(short)(ushort)pbVar3[3] +
                  (int)(short)(char)(&DAT_00448a92)[iVar1] * (int)(short)(ushort)pbVar3[2] +
                  (int)(short)(char)(&DAT_00448a90)[iVar1] * (int)(short)(ushort)*pbVar3 +
                  (int)(short)(char)(&DAT_00448a91)[iVar1] * (int)(short)(ushort)*pbVar2 +
                  (int)*psVar8 + 0x40 >> 7;
          pbVar3 = pbVar2;
          if ((uVar4 & 0xffffff00) == 0) break;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = (char)((int)-uVar4 >> 0x1f);
          if (pbVar6 == pbVar2) goto LAB_001d3a0e;
        }
        pcVar5 = pcVar5 + 1;
        *pcVar5 = (char)uVar4;
      } while (pbVar6 != pbVar2);
LAB_001d3a0e:
      iVar7 = iVar7 + 1;
      param_5 = param_5 + 0x80;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      pbVar6 = pbVar6 + param_4;
    } while (param_6 != iVar7);
  }
  return;
}
