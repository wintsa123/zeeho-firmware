// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_0019f8bc
// 地址：0x19f8bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0019f8bc(string *param_1,int param_2)

{
  std::__cxx11::string::string(param_1,(string *)(param_2 + 0x20));
  return param_1;
}
