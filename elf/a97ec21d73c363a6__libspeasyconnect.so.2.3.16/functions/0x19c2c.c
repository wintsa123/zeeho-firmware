// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b7a，操作全局量 PTR_FUN_00019c2c_1_0002cb90，读写参数对象字段，返回处理结果。
// 名称：FUN_00019c2c
// 地址：0x19c2c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019c2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c2c_1_0002cb90;
  FUN_00019b7a(param_1[7]);
  return param_1;
}
