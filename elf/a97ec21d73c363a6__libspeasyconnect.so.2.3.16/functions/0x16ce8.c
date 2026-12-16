// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_assign、FUN_00016c60，操作全局量 PTR_FUN_00017aa8_1_0002c530，读写参数对象字段，返回处理结果。
// 名称：FUN_00016ce8
// 地址：0x16ce8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016ce8(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00017aa8_1_0002c530;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = std::__cxx11::string::_M_create;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  FUN_00016c60(param_1);
  return param_1;
}
