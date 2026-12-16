// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fe68、FUN_41975c6c，操作全局量 PTR_LAB_41996bb6_1_41a33888，读写参数对象字段，返回处理结果。
// 名称：FUN_41996c1c
// 地址：0x41996c1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41996c1c(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_41996bb6_1_41a33888;
  FUN_4195fe68(param_1 + 2);
  FUN_41975c6c(param_1);
  return param_1;
}
