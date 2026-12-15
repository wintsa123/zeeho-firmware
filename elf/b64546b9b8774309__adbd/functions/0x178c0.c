// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00017014_1、LAB_00016e48_1，读写参数对象字段，返回处理结果。
// 名称：FUN_000178c0
// 地址：0x178c0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000178c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined1 **)(param_1 + 0x14) = &LAB_00017014_1;
  *(undefined1 **)(param_1 + 0x10) = &LAB_00016e48_1;
  *(undefined1 **)(param_1 + 8) = &LAB_00016e50_1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined1 **)(param_1 + 0xc) = &LAB_00017030_1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return 0;
}
