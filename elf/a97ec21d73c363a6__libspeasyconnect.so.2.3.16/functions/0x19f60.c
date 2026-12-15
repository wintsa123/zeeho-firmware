// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019f10，操作全局量 PTR_FUN_0001ab18_1_0002cb10、PTR_FUN_0001aa7c_1_0002caf8，读写参数对象字段，返回处理结果。
// 名称：FUN_00019f60
// 地址：0x19f60
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019f60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001ab18_1_0002cb10;
  param_1[2] = param_1 + 4;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[8] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0xf] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x10] = param_1 + 0x12;
  param_1[0x11] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[9] = param_1 + 0xb;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x16] = std::__cxx11::string::_M_create;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = &PTR_FUN_0001aa7c_1_0002caf8;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  FUN_00019f10();
  return param_1;
}
