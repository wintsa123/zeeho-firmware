// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ddf4，操作全局量 PTR_FUN_0001e480_1_00036ca8、PTR_LAB_0001e4a8_1_00036d10，读写参数对象字段，返回处理结果。
// 名称：FUN_0001de34
// 地址：0x1de34
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001de34(undefined4 *param_1)

{
  FUN_0001ddf4();
  *param_1 = &PTR_FUN_0001e480_1_00036ca8;
  param_1[2] = &PTR_LAB_0001e4a8_1_00036d10;
  return param_1;
}
