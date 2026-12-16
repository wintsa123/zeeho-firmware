// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018f28，操作全局量 PTR_FUN_000196d0_1_0002c8b8，读写参数对象字段，返回处理结果。
// 名称：FUN_00018f3c
// 地址：0x18f3c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018f3c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000196d0_1_0002c8b8;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00018f28();
  return param_1;
}
