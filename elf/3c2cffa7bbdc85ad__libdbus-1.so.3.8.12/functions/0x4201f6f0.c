// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_42048e08，读写参数对象字段，使用常量 0xffff、0x7fff、0xfe00。
// 名称：FUN_4201f6f0
// 地址：0x4201f6f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f6f0(ushort *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffff;
  param_1[9] = 0x7fff;
  *(undefined **)(param_1 + 10) = &DAT_42048e08;
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *param_1 = *param_1 & 0xfe00 | 0x6c;
  return;
}
