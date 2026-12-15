// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00115a58，读写参数对象字段，使用常量 0x800、0x10100、0x1000。
// 名称：FUN_0003f028
// 地址：0x3f028
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003f028(undefined4 *param_1)

{
  param_1[4] = 0x800;
  param_1[7] = 0x10100;
  param_1[9] = 0x14;
  param_1[0xb] = 0x1000;
  param_1[0xd] = 0xbe;
  param_1[0xe] = 0x55;
  param_1[0x12] = 0x10001;
  param_1[0x19] = &DAT_00115a58;
  param_1[0x13] = 0x1000001;
  param_1[0x14] = 0x1010101;
  param_1[0x18] = 2;
  param_1[0x1a] = 0x1010001;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0x10;
  param_1[8] = 0x10;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 0;
  param_1[6] = 1;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  return;
}
