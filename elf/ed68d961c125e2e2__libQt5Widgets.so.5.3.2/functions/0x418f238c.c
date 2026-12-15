// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c05cc，操作全局量 PTR_FUN_418f238c_1_41a2b0e4，读写参数对象字段，返回处理结果。
// 名称：FUN_418f238c
// 地址：0x418f238c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418f238c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418f238c_1_41a2b0e4;
  FUN_418c05cc();
  return param_1;
}
