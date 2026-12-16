// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021fd4，操作全局量 PTR_FUN_00022030_1_0003c858，读写参数对象字段，返回处理结果。
// 名称：FUN_00022030
// 地址：0x22030
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022030(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00022030_1_0003c858;
  FUN_00021fd4();
  return param_1;
}
