// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d428c
// 地址：0x1d428c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d428c(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  int local_3c;
  byte *local_38;
  int local_34;

  iVar1 = (param_10 + -1) * 4;
  if ((0 < param_5) && (0 < param_11)) {
    pcVar6 = (char *)(param_1 + param_11 + -1);
    local_34 = 0;
    local_3c = param_1;
    local_38 = param_3;
    do {
      pbVar5 = local_38 + param_4 * 2 + -1;
      pcVar4 = (char *)(local_3c + -1);
      pbVar2 = local_38;
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          uVar3 = (param_7 * ((int)(short)(char)(&DAT_00448a93)[iVar1] * (int)(short)(ushort)*pbVar5
                             + (int)(short)(char)(&DAT_00448a92)[iVar1] *
                               (int)(short)(ushort)pbVar2[param_4] +
                               (int)(short)(char)(&DAT_00448a90)[iVar1] *
                               (int)(short)(ushort)pbVar2[-param_4] +
                               (int)(short)(char)(&DAT_00448a91)[iVar1] *
                               (int)(short)(ushort)*pbVar2) + (1 << (param_6 + 5U & 0xff)) >>
                  (param_6 + 6U & 0xff)) + param_8;
          if ((uVar3 & 0xffffff00) == 0) break;
          pcVar4 = pcVar4 + 1;
          *pcVar4 = (char)((int)-uVar3 >> 0x1f);
          pbVar2 = pbVar2 + 1;
          if (pcVar4 == pcVar6) goto LAB_001d433e;
        }
        pcVar4 = pcVar4 + 1;
        *pcVar4 = (char)uVar3;
        pbVar2 = pbVar2 + 1;
      } while (pcVar6 != pcVar4);
LAB_001d433e:
      pcVar6 = pcVar6 + param_2;
      local_3c = local_3c + param_2;
      local_34 = local_34 + 1;
      local_38 = local_38 + param_4;
    } while (param_5 != local_34);
  }
  return;
}
