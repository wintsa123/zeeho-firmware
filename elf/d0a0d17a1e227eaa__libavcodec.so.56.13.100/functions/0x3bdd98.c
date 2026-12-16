// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003bde9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003bdd98
// 地址：0x3bdd98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bdd98(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 char *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_58;
  byte *local_54;
  int local_48;
  byte *local_44;

  local_54 = (byte *)(param_1 + param_5 + -1);
  local_48 = param_1;
  local_44 = param_3;
  do {
    pbVar1 = (byte *)(local_48 + -1);
    pbVar5 = local_44 + param_4 * -3 + -1;
    pbVar4 = local_44 + param_4 * 3 + -1;
    pbVar7 = local_44 + ~(param_4 * 2);
    pbVar6 = local_44 + (param_4 * 2 - 1);
    local_58 = local_44 + param_4 * 4 + -1;
    pbVar2 = local_44;
    do {
      while( true ) {
        pbVar7 = pbVar7 + 1;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        local_58 = local_58 + 1;
        pbVar1 = pbVar1 + 1;
        uVar3 = (int)(short)param_7[7] * (int)(short)(ushort)*local_58 +
                (int)(short)param_7[6] * (int)(short)(ushort)*pbVar4 +
                (int)(short)param_7[5] * (int)(short)(ushort)*pbVar6 +
                (int)(short)param_7[4] * (int)(short)(ushort)pbVar2[param_4] +
                (int)(short)param_7[3] * (int)(short)(ushort)*pbVar2 +
                (int)(short)param_7[2] * (int)(short)(ushort)pbVar2[-param_4] +
                (int)(short)*param_7 * (int)(short)(ushort)*pbVar5 +
                (int)(short)param_7[1] * (int)(short)(ushort)*pbVar7 + 0x40 >> 7;
        if ((uVar3 & 0xffffff00) == 0) break;
        pbVar2 = pbVar2 + 1;
        *pbVar1 = (byte)((int)((uint)*pbVar1 + ((int)-uVar3 >> 0x1f & 0xffU) + 1) >> 1);
        if (local_54 == pbVar1) goto LAB_003bde9c;
      }
      pbVar2 = pbVar2 + 1;
      *pbVar1 = (byte)((int)(*pbVar1 + uVar3 + 1) >> 1);
    } while (local_54 != pbVar1);
LAB_003bde9c:
    local_48 = local_48 + param_2;
    local_44 = local_44 + param_4;
    local_54 = local_54 + param_2;
    param_6 = param_6 + -1;
    if (param_6 == 0) {
      return;
    }
  } while( true );
}
