// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4480、vector、std::__cxx11::string::string，操作全局量 PTR_FUN_001c3f18_1_00271ef8，读写参数对象字段，返回处理结果。
// 名称：FUN_001c0ddc
// 地址：0x1c0ddc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c0ddc(undefined4 *param_1)

{
  FUN_001c4480(param_1);
  *param_1 = &PTR_FUN_001c3f18_1_00271ef8;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 1));
  std::__cxx11::string::string((string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(param_1 + 10));
  param_1[0x10] = 0x4a;
  param_1[0x11] = 3;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}
