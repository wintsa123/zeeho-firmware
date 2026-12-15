// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc，操作全局量 DAT_41782e48，读写参数对象字段，返回处理结果。
// 名称：FUN_4154eaa0
// 地址：0x4154eaa0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4154eaa0(undefined4 *param_1)

{
  *param_1 = &DAT_41782e48;
  FUN_414d7bdc(param_1 + 2);
  return param_1;
}
