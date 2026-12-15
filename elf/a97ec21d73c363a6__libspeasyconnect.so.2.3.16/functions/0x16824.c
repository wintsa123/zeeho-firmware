// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_assign、FUN_00016728，操作全局量 PTR_FUN_00013c60_1_0002c630，读写参数对象字段，返回处理结果。
// 名称：FUN_00016824
// 地址：0x16824
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016824(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00013c60_1_0002c630;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[8] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0xf] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x16] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x1d] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x1e] = param_1 + 0x20;
  param_1[0x1f] = 0;
  param_1[9] = param_1 + 0xb;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x10] = param_1 + 0x12;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x17] = param_1 + 0x19;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x24] = std::__cxx11::string::_M_create;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  std::__cxx11::string::_M_assign((string *)(param_1 + 9));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x10));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x17));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x1e));
  param_1[0x25] = *(undefined4 *)(param_2 + 0x94);
  FUN_00016728(param_1);
  return param_1;
}
