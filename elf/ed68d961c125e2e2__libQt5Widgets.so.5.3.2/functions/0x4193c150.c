// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4193bcba、FUN_4193c138、FUN_4193bca2、FUN_4189290c、FUN_41927204，操作全局量 PTR_FUN_4193c150_1_41a2d3a0，读写参数对象字段，返回处理结果。
// 名称：FUN_4193c150
// 地址：0x4193c150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193c150(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4193c150_1_41a2d3a0;
  FUN_4193bcba(param_1 + 0xb5);
  FUN_4193c138(param_1 + 0xb6);
  FUN_4193bca2(param_1 + 0xb5);
  FUN_4189290c(param_1 + 0xae);
  FUN_4189290c(param_1 + 0xad);
  FUN_41927204(param_1);
  return param_1;
}
