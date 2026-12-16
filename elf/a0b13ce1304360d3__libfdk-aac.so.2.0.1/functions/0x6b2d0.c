// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000bc4c0、DAT_000bc498，读写参数对象字段，使用常量 0x18000000、0x20000000、0x2c000000。
// 名称：FUN_0006b2d0
// 地址：0x6b2d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006b2d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0x18000000;
  *(undefined4 *)(param_1 + 0x18) = 0x20000000;
  *(undefined4 *)(param_1 + 0x1c) = 0x20000000;
  *(undefined4 *)(param_1 + 0x10) = 0x2c000000;
  *(undefined4 *)(param_1 + 0x14) = 0x2c000000;
  *(undefined1 **)(param_1 + 0x20) = &LAB_000bc4c0;
  *(undefined **)(param_1 + 0x24) = &DAT_000bc498;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
