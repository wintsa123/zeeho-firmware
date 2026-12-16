// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2ab。
// 名称：FUN_00333c88
// 地址：0x333c88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00333c88(int param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  if ((0 < param_5) && (0 < param_4)) {
    iVar5 = 0;
    pbVar4 = (byte *)(param_1 + param_4 + -1);
    do {
      pbVar2 = (byte *)(param_1 + -1);
      pbVar3 = param_2;
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = (byte)((int)((uint)*pbVar2 +
                               (((short)(ushort)*pbVar3 * 2 + (uint)bVar1) * 0x2ab + 0x2ab >> 0xb) +
                              1) >> 1);
      } while (pbVar4 != pbVar2);
      iVar5 = iVar5 + 1;
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
      pbVar4 = pbVar4 + param_3;
    } while (param_5 != iVar5);
  }
  return;
}
