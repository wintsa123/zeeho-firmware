// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019dc0，操作全局量 PTR_FUN_000197a0_1_0002cb70，读写参数对象字段，返回处理结果。
// 名称：FUN_00019e10
// 地址：0x19e10
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019e10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000197a0_1_0002cb70;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = std::__cxx11::string::_M_create;
  param_1[0x13] = std::__cxx11::string::_M_create;
  param_1[6] = param_1 + 8;
  param_1[5] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0xc] = &__cxxabiv1::__class_type_info::vtable;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xd] = param_1 + 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00019dc0();
  return param_1;
}
