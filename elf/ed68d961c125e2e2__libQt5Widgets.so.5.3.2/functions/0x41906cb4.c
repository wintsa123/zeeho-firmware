// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41906ca8、FUN_418ddac8，操作全局量 PTR_FUN_41906cb4_1_41a2c09c，读写参数对象字段，返回处理结果。
// 名称：FUN_41906cb4
// 地址：0x41906cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41906cb4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41906cb4_1_41a2c09c;
  FUN_41906ca8(param_1[0x62]);
  FUN_418ddac8(param_1);
  return param_1;
}
