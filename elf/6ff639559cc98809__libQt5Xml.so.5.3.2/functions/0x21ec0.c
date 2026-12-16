// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ed98，操作全局量 PTR_FUN_00021ec0_1_0003c9c0，读写参数对象字段，返回处理结果。
// 名称：FUN_00021ec0
// 地址：0x21ec0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021ec0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00021ec0_1_0003c9c0;
  FUN_0001ed98();
  return param_1;
}
