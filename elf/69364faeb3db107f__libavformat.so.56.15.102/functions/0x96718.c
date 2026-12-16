// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00096718
// 地址：0x96718
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00096718(byte *param_1,byte *param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  ushort local_1c;
  ushort local_1a;

  local_1a = (ushort)((param_3 << 0x18) >> 0x10) | (ushort)(param_3 >> 8) & 0xff;
  local_1c = (ushort)((param_3 >> 0x10 & 0xff) << 8) | (ushort)(byte)(param_3 >> 0x18);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10;
  *(uint *)(param_1 + 4) = uVar1 | (param_5 >> 0x10 & 0xff) << 8 | param_5 >> 0x18;
  *(short *)(param_1 + 6) = (short)(uVar1 >> 0x10);
  *(ushort *)(param_1 + 8) =
       *(ushort *)(param_1 + 8) ^ ((ushort)(param_4 << 8) | (ushort)((uint)param_4 >> 8));
  *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) ^ local_1c;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) ^ local_1a;
  *param_1 = *param_1 ^ *param_2;
  param_1[1] = param_1[1] ^ param_2[1];
  param_1[2] = param_2[2] ^ param_1[2];
  param_1[3] = param_2[3] ^ param_1[3];
  param_1[4] = param_1[4] ^ param_2[4];
  param_1[5] = param_1[5] ^ param_2[5];
  param_1[6] = param_1[6] ^ param_2[6];
  param_1[7] = param_1[7] ^ param_2[7];
  param_1[8] = param_1[8] ^ param_2[8];
  param_1[9] = param_1[9] ^ param_2[9];
  param_1[10] = param_1[10] ^ param_2[10];
  param_1[0xb] = param_1[0xb] ^ param_2[0xb];
  param_1[0xc] = param_1[0xc] ^ param_2[0xc];
  param_1[0xd] = param_1[0xd] ^ param_2[0xd];
  return;
}
