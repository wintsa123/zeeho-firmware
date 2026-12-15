// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00018da8
// 地址：0x18da8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00018da8(undefined1 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  *param_1 = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x10]);
  param_1[4] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x14]);
  param_1[8] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x18]);
  param_1[0xc] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1c]);
  bVar1 = param_1[0x1b - param_2];
  bVar2 = param_1[0x1f - param_2];
  param_1[3 - param_2] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x17 - param_2]);
  bVar3 = param_1[0x13 - param_2];
  param_1[7 - param_2] = *(undefined1 *)(param_3 + (uint)bVar1);
  param_1[0xb - param_2] = *(undefined1 *)(param_3 + (uint)bVar2);
  param_1[0xf - param_2] = *(undefined1 *)(param_3 + (uint)bVar3);
  param_1[2] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1a]);
  param_1[10] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x12]);
  param_1[6] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1e]);
  param_1[0xe] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x16]);
  param_1[param_2 + 1] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x1d]);
  param_1[param_2 + 0xd] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x19]);
  param_1[param_2 + 9] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x15]);
  param_1[param_2 + 5] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x11]);
  return;
}
