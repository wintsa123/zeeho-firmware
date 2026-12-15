// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00367110，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036707c
// 地址：0x36707c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036707c(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_34;

  pbVar8 = (byte *)(param_1 + 0xf);
  local_34 = 0x10;
  pbVar6 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar8 + -0x10;
    pbVar3 = pbVar6 + -param_3;
    pbVar7 = pbVar3 + param_3 * 2;
    pbVar5 = pbVar7 + param_3;
    pbVar4 = pbVar7;
    do {
      while( true ) {
        pbVar6 = pbVar6 + 1;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 1;
        uVar2 = (int)(((short)(ushort)*pbVar4 * 0x12 +
                       (short)(ushort)*pbVar6 * 0x35 + (uint)*pbVar3 * -4 + (uint)*pbVar5 * -3 +
                      0x20) - (1 - param_4)) >> 6;
        if ((uVar2 & 0xffffff00) == 0) break;
        *pbVar1 = (byte)((int)((uint)*pbVar1 + ((int)-uVar2 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar8 == pbVar1) goto LAB_00367110;
      }
      *pbVar1 = (byte)((int)(*pbVar1 + uVar2 + 1) >> 1);
    } while (pbVar8 != pbVar1);
LAB_00367110:
    pbVar8 = pbVar8 + param_3;
    local_34 = local_34 + -1;
    pbVar6 = pbVar7;
    if (local_34 == 0) {
      return;
    }
  } while( true );
}
