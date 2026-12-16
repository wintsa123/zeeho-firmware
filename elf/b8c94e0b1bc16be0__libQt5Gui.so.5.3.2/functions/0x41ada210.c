// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad9e36、FUN_41ada068，操作全局量 PTR_FUN_41ada210_1_41bf0bac，读写参数对象字段，返回处理结果。
// 名称：FUN_41ada210
// 地址：0x41ada210
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ada210(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ada210_1_41bf0bac;
  FUN_41ad9e36(param_1 + 9);
  FUN_41ada068(param_1);
  return param_1;
}
