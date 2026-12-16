// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ec8a8、FUN_4186e0e4、FUN_418ec920，操作全局量 PTR_FUN_418eca28_1_41a2aa78，读写参数对象字段，返回处理结果。
// 名称：FUN_418eca28
// 地址：0x418eca28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418eca28(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418eca28_1_41a2aa78;
  FUN_418ec8a8(param_1 + 0x6c);
  FUN_4186e0e4(param_1 + 0x6a);
  FUN_418ec920(param_1);
  return param_1;
}
