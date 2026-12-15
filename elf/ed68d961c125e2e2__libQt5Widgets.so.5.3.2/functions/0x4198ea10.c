// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198e5fc，操作全局量 PTR_FUN_4198ea10_1_41a2fc00，读写参数对象字段，返回处理结果。
// 名称：FUN_4198ea10
// 地址：0x4198ea10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198ea10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4198ea10_1_41a2fc00;
  FUN_4198e5fc();
  return param_1;
}
