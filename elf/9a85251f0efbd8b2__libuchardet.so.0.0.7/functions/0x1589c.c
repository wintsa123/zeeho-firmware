// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、FUN_00015b7c，操作全局量 PTR_FUN_00015dc8_1_00048ddc，读写参数对象字段，返回处理结果。
// 名称：FUN_0001589c
// 地址：0x1589c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001589c(undefined4 *param_1,undefined4 param_2)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xc] = 0;
  FUN_00015b7c(param_1);
  return param_1;
}
