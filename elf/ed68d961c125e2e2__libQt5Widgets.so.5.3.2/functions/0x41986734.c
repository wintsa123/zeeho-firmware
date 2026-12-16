// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41981f7c、FUN_41982370，操作全局量 PTR_FUN_41986734_1_41a281f0，读写参数对象字段，返回处理结果。
// 名称：FUN_41986734
// 地址：0x41986734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41986734(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41986734_1_41a281f0;
  FUN_41981f7c(param_1 + 0x13);
  FUN_41981f7c(param_1 + 0x12);
  FUN_41982370(param_1);
  return param_1;
}
