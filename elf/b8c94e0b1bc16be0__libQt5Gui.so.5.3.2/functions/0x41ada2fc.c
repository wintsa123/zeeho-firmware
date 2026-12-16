// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7864，操作全局量 PTR_FUN_41ada2fc_1_41bf0b2c，读写参数对象字段，返回处理结果。
// 名称：FUN_41ada2fc
// 地址：0x41ada2fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ada2fc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ada2fc_1_41bf0b2c;
  FUN_41ad7864(param_1 + 5);
  FUN_41ad7864(param_1 + 3);
  return param_1;
}
