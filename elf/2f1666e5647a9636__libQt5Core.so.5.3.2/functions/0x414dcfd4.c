// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dcfbc，操作全局量 PTR_FUN_414dcfd4_1_41786a50，读写参数对象字段，返回处理结果。
// 名称：FUN_414dcfd4
// 地址：0x414dcfd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dcfd4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414dcfd4_1_41786a50;
  FUN_414dcfbc(param_1 + 5);
  FUN_414dcfbc(param_1 + 1);
  return param_1;
}
