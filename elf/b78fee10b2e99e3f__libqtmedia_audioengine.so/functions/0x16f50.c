// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016f18，操作全局量 PTR_LAB_00016e22_1_00028dbc、PTR_DAT_00028dfc，读写参数对象字段，返回处理结果。
// 名称：FUN_00016f50
// 地址：0x16f50
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016f50(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00016e22_1_00028dbc;
  param_1[2] = &PTR_DAT_00028dfc;
  FUN_00016f18();
  return param_1;
}
