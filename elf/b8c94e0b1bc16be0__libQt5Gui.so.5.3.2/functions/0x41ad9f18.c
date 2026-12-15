// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7864，操作全局量 PTR_FUN_41ad9f18_1_41bf0afc，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad9f18
// 地址：0x41ad9f18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad9f18(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ad9f18_1_41bf0afc;
  FUN_41ad7864(param_1 + 3);
  return param_1;
}
