// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41890570、FUN_4188fb78，读写参数对象字段，返回处理结果。
// 名称：FUN_41890666
// 地址：0x41890666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41890666(undefined4 *param_1)

{
  FUN_41890570();
  param_1[1] = 0;
  FUN_4188fb78(param_1 + 2,param_1);
  param_1[3] = *param_1;
  return param_1;
}
