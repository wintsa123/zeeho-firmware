// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de30，读写参数对象字段，返回处理结果。
// 名称：FUN_000a2014
// 地址：0xa2014
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2014(int param_1)

{
  FUN_0002de30(param_1 + 0x48);
  FUN_0002de30(param_1 + 0x74);
  FUN_0002de30(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return 1;
}
