// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016d44，操作全局量 PTR_FUN_00013dc4_1_0002c6d0，读写参数对象字段，返回处理结果。
// 名称：FUN_00016d6c
// 地址：0x16d6c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016d6c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013dc4_1_0002c6d0;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = &__cxxabiv1::__class_type_info::vtable;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[9] = param_1 + 0xb;
  param_1[10] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00016d44();
  return param_1;
}
