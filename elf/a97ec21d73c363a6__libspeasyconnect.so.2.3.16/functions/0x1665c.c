// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000165ee，操作全局量 PTR_FUN_00015d8c_1_0002c550，读写参数对象字段，返回处理结果。
// 名称：FUN_0001665c
// 地址：0x1665c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001665c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d8c_1_0002c550;
  param_1[2] = memmove;
  param_1[6] = std::__cxx11::string::_M_create;
  param_1[8] = std::__cxx11::string::_M_create;
  param_1[10] = std::__cxx11::string::_M_create;
  param_1[0xc] = std::__cxx11::string::_M_create;
  param_1[0xe] = std::__cxx11::string::_M_create;
  param_1[0x10] = std::__cxx11::string::_M_create;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_000165ee();
  return param_1;
}
