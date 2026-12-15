// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bcd40，操作全局量 PTR_LAB_415bcdd8_1_417835fc，读写参数对象字段，返回处理结果。
// 名称：FUN_415bd7bc
// 地址：0x415bd7bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bd7bc(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_415bcdd8_1_417835fc;
  FUN_415bcd40();
  return param_1;
}
