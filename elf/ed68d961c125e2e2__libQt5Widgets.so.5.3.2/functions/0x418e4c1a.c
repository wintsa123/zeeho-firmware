// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191153c、FUN_418d712c，读写参数对象字段。
// 名称：FUN_418e4c1a
// 地址：0x418e4c1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4c1a(undefined4 *param_1)

{
  FUN_4191153c(param_1 + 5);
  FUN_418d712c(param_1 + 0x2b);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  return;
}
