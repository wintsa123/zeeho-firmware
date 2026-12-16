// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001203c，操作全局量 DAT_00048ae4、DAT_00016e34，读写参数对象字段，返回处理结果。
// 名称：FUN_00011fe8
// 地址：0x11fe8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011fe8(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048ae4;
  param_1[5] = &DAT_00016e34;
  param_1[6] = 0x1110;
  param_1[7] = 0x40400000;
  return param_1;
}
