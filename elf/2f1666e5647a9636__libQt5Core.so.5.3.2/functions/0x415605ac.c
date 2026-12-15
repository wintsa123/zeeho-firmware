// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41570f20、FUN_41571850，操作全局量 DAT_41787208，读写参数对象字段，返回处理结果。
// 名称：FUN_415605ac
// 地址：0x415605ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415605ac(undefined4 *param_1)

{
  *param_1 = &DAT_41787208;
  FUN_41570f20();
  FUN_41571850(param_1);
  return param_1;
}
