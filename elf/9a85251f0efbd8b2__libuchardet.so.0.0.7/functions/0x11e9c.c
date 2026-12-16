// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001203c，操作全局量 DAT_00048b14、DAT_0001ba54，读写参数对象字段，返回处理结果。
// 名称：FUN_00011e9c
// 地址：0x11e9c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011e9c(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048b14;
  param_1[5] = &DAT_0001ba54;
  param_1[6] = 0x930;
  param_1[7] = 0x40c00000;
  return param_1;
}
