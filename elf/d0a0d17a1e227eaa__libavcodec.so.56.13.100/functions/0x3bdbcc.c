// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003bdcb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003bdbcc
// 地址：0x3bdbcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bdbcc(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 char *param_7)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *local_54;
  int local_48;
  byte *local_44;

  local_54 = (char *)(param_1 + param_5 + -1);
  local_48 = param_1;
  local_44 = param_3;
  do {
    pbVar6 = local_44 + param_4 * -3 + -1;
    pbVar4 = local_44 + param_4 * 4 + -1;
    pbVar5 = local_44 + ~(param_4 * 2);
    pcVar3 = (char *)(local_48 + -1);
    pbVar8 = local_44 + (param_4 * 2 - 1);
    pbVar7 = local_44 + param_4 * 3 + -1;
    pbVar1 = local_44;
    do {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        pbVar8 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
        uVar2 = (int)(short)param_7[7] * (int)(short)(ushort)*pbVar4 +
                (int)(short)param_7[6] * (int)(short)(ushort)*pbVar7 +
                (int)(short)param_7[5] * (int)(short)(ushort)*pbVar8 +
                (int)(short)param_7[4] * (int)(short)(ushort)pbVar1[param_4] +
                (int)(short)param_7[3] * (int)(short)(ushort)*pbVar1 +
                (int)(short)param_7[2] * (int)(short)(ushort)pbVar1[-param_4] +
                (int)(short)*param_7 * (int)(short)(ushort)*pbVar6 +
                (int)(short)param_7[1] * (int)(short)(ushort)*pbVar5 + 0x40 >> 7;
        if ((uVar2 & 0xffffff00) == 0) break;
        pbVar1 = pbVar1 + 1;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (char)((int)-uVar2 >> 0x1f);
        if (pcVar3 == local_54) goto LAB_003bdcb0;
      }
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (char)uVar2;
      pbVar1 = pbVar1 + 1;
    } while (local_54 != pcVar3);
LAB_003bdcb0:
    local_48 = local_48 + param_2;
    local_44 = local_44 + param_4;
    local_54 = local_54 + param_2;
    param_6 = param_6 + -1;
    if (param_6 == 0) {
      return;
    }
  } while( true );
}
