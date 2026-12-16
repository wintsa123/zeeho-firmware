// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036a0ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036a0cc
// 地址：0x36a0cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036a0cc(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int local_30;

  pbVar8 = (byte *)(param_2 + 0xf);
  local_30 = 0x10;
  pbVar2 = (byte *)(param_2 + -1);
LAB_0036a0ea:
  do {
    pbVar3 = pbVar2 + -param_3;
    pcVar7 = (char *)(param_1 + -1);
    pbVar6 = pbVar3 + param_3 * 2;
    pbVar5 = pbVar6 + param_3;
    pbVar4 = pbVar6;
    do {
      while( true ) {
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
        uVar1 = (int)(((((short)(ushort)*pbVar4 * 9 + ((uint)*pbVar2 * 9 - (uint)*pbVar3)) -
                       (uint)*pbVar5) + 8) - (1 - param_4)) >> 4;
        if ((uVar1 & 0xffffff00) == 0) break;
        pcVar7 = pcVar7 + 1;
        *pcVar7 = (char)((int)-uVar1 >> 0x1f);
        if (pbVar8 == pbVar2) {
          param_1 = param_1 + param_3;
          pbVar8 = pbVar8 + param_3;
          local_30 = local_30 + -1;
          pbVar2 = pbVar6;
          if (local_30 == 0) {
            return;
          }
          goto LAB_0036a0ea;
        }
      }
      pcVar7 = pcVar7 + 1;
      *pcVar7 = (char)uVar1;
    } while (pbVar8 != pbVar2);
    param_1 = param_1 + param_3;
    pbVar8 = pbVar8 + param_3;
    local_30 = local_30 + -1;
    pbVar2 = pbVar6;
    if (local_30 == 0) {
      return;
    }
  } while( true );
}
