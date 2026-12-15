// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00381ef8
// 地址：0x381ef8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00381ef8(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  pbVar8 = (byte *)((param_2 - 1) + param_1);
  pbVar7 = (byte *)(~(param_2 << 1) + param_1);
  pbVar6 = (byte *)(param_1 + ~param_2);
  pbVar5 = (byte *)(param_1 + -1);
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
      iVar3 = (((uint)*pbVar7 + ((uint)*pbVar5 - (uint)*pbVar6) * 3) - (uint)*pbVar8) + 4;
      uVar2 = iVar3 >> 3;
      uVar4 = iVar3 >> 0x1f;
      iVar3 = (uVar2 ^ uVar4) - uVar4;
      if ((iVar3 - param_3) - 1U < param_3 - 1U) {
        uVar2 = uVar4 ^ (param_3 * 2 - iVar3) + uVar4;
      }
      uVar4 = *pbVar6 + uVar2;
      bVar1 = (byte)uVar4;
      if ((uVar4 & 0xffffff00) != 0) {
        bVar1 = (byte)((int)-uVar4 >> 0x1f);
      }
      *pbVar6 = bVar1;
      uVar4 = *pbVar5 - uVar2;
      if ((uVar4 & 0xffffff00) != 0) break;
      *pbVar5 = (byte)uVar4;
      if ((byte *)(param_1 + 0xb) == pbVar5) {
        return;
      }
    }
    *pbVar5 = (byte)((int)(uVar2 - *pbVar5) >> 0x1f);
  } while ((byte *)(param_1 + 0xb) != pbVar5);
  return;
}
