// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055550，读写参数对象字段，返回处理结果。
// 名称：FUN_000306c8
// 地址：0x306c8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000306c8(int param_1,uint *param_2)

{
  *param_2 = (uint)(param_1 == 1);
  DAT_00055550 = DAT_00055550 + 2;
  return 0;
}
