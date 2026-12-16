// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string，返回处理结果。
// 名称：FUN_001acfea
// 地址：0x1acfea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001acfea(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return param_1;
}
