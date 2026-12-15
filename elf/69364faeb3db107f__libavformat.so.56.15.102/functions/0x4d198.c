// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rl64、av_get_packet，读写参数对象字段。
// 名称：FUN_0004d198
// 地址：0x4d198
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004d198(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  uVar3 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
  av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar1,(int)((ulonglong)uVar3 >> 0x20),
                param_4);
  uVar2 = *(uint *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(param_2 + 0x40) = uVar2 - 0xc;
  *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(0xb < uVar2);
  return;
}
