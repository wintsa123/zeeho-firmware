// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004aacfc、DAT_0056f608，包含循环遍历，读写参数对象字段，使用常量 0x1e82、0xe12、0x1ec2。
// 名称：FUN_0004d166
// 地址：0x4d166
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004d166(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar1 = &DAT_004aacfc;
  pbVar2 = (byte *)(param_1 + 0x1e82);
  pbVar4 = &DAT_0056f608;
  do {
    pbVar3 = pbVar2 + 1;
    *pbVar2 = (*pbVar1 & 7) << 3 | *pbVar1 >> 3;
    pbVar2[0x40] = (pbVar1[0x40] & 7) << 3 | pbVar1[0x40] >> 3;
    pbVar2[0x80] = (pbVar1[0x80] & 7) << 3 | pbVar1[0x80] >> 3;
    pbVar2[0xc0] = (pbVar1[0xc0] & 7) << 3 | pbVar1[0xc0] >> 3;
    pbVar2[0xe12] = (*pbVar4 & 7) << 3 | *pbVar4 >> 3;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar3;
    pbVar4 = pbVar4 + 1;
  } while ((byte *)(param_1 + 0x1ec2) != pbVar3);
  *(undefined4 *)(param_1 + 0x1f84) = 0;
  *(undefined4 *)(param_1 + 0x1f88) = 3;
  return;
}
