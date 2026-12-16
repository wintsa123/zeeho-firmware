// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dac2，读写参数对象字段，返回处理结果。
// 名称：FUN_0002166a
// 地址：0x2166a
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002166a(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_0001dac2();
  param_1[1] = param_2[1];
  FUN_0001dac2();
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return param_1;
}
