// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00011c18
// 地址：0x11c18
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00011c18(ushort *param_1,uint *param_2)

{
  *param_2 = (uint)*(byte *)((int)param_1 + 3) |
             ((uint)(byte)param_1[1] | ((*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8)) << 8) << 8;
  *(ushort *)(param_2 + 1) = param_1[2] << 8 | param_1[2] >> 8;
  *(ushort *)((int)param_2 + 6) = param_1[3] << 8 | param_1[3] >> 8;
  *(ushort *)(param_2 + 2) = param_1[4] << 8 | param_1[4] >> 8;
  *(undefined4 *)((int)param_2 + 10) = *(undefined4 *)(param_1 + 5);
  *(ushort *)((int)param_2 + 0xe) = param_1[7];
  return;
}
