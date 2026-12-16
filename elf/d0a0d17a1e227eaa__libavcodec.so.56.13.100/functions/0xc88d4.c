// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_000c88d4
// 地址：0xc88d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c88d4(byte *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;

  if (param_5 != 0) {
    param_5 = param_5 + -1;
    pbVar6 = param_1 + 0x20;
    iVar5 = 1 << (param_3 - 1 & 0xff);
    do {
      uVar2 = (uint)pbVar6[-0x20];
      pbVar4 = param_1;
      do {
        while( true ) {
          uVar2 = (int)(param_4 * uVar2 + iVar5) >> (param_3 & 0xff);
          bVar1 = (byte)uVar2;
          if ((uVar2 & 0xffffff00) != 0) {
            bVar1 = (byte)((int)-uVar2 >> 0x1f);
          }
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
          uVar3 = (int)(param_4 * (uint)*pbVar4 + iVar5) >> (param_3 & 0xff);
          uVar2 = uVar3 & 0xff;
          if ((uVar3 & 0xffffff00) == 0) break;
          bVar1 = (byte)((int)-uVar3 >> 0x1f);
          uVar2 = (uint)bVar1;
          *pbVar4 = bVar1;
          if (pbVar6 == pbVar4) goto joined_r0x000c8954;
        }
        *pbVar4 = (byte)uVar3;
      } while (pbVar6 != pbVar4);
joined_r0x000c8954:
      pbVar6 = pbVar6 + param_2;
      param_1 = param_1 + param_2;
      param_5 = param_5 + -1;
    } while (param_5 != -1);
  }
  return;
}
