// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string、vector、FUN_001c0990，操作全局量 PTR_FUN_001c3f18_1_00271ef8，读写参数对象字段，返回处理结果。
// 名称：FUN_001c3f18
// 地址：0x1c3f18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c3f18(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c3f18_1_00271ef8;
  std::__cxx11::string::~string((string *)(param_1 + 10));
  std::__cxx11::string::~string((string *)(param_1 + 4));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 1));
  FUN_001c0990(param_1);
  return param_1;
}
