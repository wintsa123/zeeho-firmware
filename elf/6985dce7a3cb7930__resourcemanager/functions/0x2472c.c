// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022440，操作全局量 PTR_FUN_0002472c_1_0003fe6c，读写参数对象字段，返回处理结果。
// 名称：FUN_0002472c
// 地址：0x2472c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002472c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0002472c_1_0003fe6c;
  FUN_00022440();
  return param_1;
}
