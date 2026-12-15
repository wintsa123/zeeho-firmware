// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036d1be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036d1a0
// 地址：0x36d1a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036d1a0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_30;

  pbVar5 = (byte *)(param_1 + 0xf);
  local_30 = 0x10;
  pbVar6 = (byte *)(param_2 + -1);
LAB_0036d1be:
  do {
    pbVar3 = pbVar6 + -param_3;
    pbVar2 = pbVar5 + -0x10;
    pbVar7 = pbVar3 + param_3 * 2;
    pbVar8 = pbVar7 + param_3;
    pbVar4 = pbVar7;
    do {
      while( true ) {
        pbVar6 = pbVar6 + 1;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar8 = pbVar8 + 1;
        pbVar2 = pbVar2 + 1;
        uVar1 = (int)(((short)(ushort)*pbVar4 * 0x35 + (uint)*pbVar3 * -3 + (uint)*pbVar6 * 0x12 +
                       (uint)*pbVar8 * -4 + 0x20) - (1 - param_4)) >> 6;
        if ((uVar1 & 0xffffff00) == 0) break;
        *pbVar2 = (byte)((int)((uint)*pbVar2 + ((int)-uVar1 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar5 == pbVar2) {
          pbVar5 = pbVar5 + param_3;
          local_30 = local_30 + -1;
          pbVar6 = pbVar7;
          if (local_30 == 0) {
            return;
          }
          goto LAB_0036d1be;
        }
      }
      *pbVar2 = (byte)((int)(*pbVar2 + uVar1 + 1) >> 1);
    } while (pbVar5 != pbVar2);
    pbVar5 = pbVar5 + param_3;
    local_30 = local_30 + -1;
    pbVar6 = pbVar7;
    if (local_30 == 0) {
      return;
    }
  } while( true );
}
