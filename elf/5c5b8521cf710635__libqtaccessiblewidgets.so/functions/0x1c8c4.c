// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c1ec，操作全局量 PTR_FUN_0001cf4c_1_00036520、PTR_LAB_0001cf74_1_000365a8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c8c4
// 地址：0x1c8c4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c8c4(undefined4 *param_1,undefined4 param_2)

{
  FUN_0001c1ec(param_1,param_2,0x29);
  *param_1 = &PTR_FUN_0001cf4c_1_00036520;
  param_1[2] = &PTR_LAB_0001cf74_1_000365a8;
  param_1[4] = &PTR_LAB_0001cf7a_1_000365cc;
  param_1[5] = &PTR_LAB_0001cf80_1_000365e8;
  return param_1;
}
