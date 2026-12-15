// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::append，返回处理结果。
// 名称：FUN_0001321c
// 地址：0x1321c
// 组件：atrace
// 反编译器：Ghidra 12.2

string * FUN_0001321c(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::append((char *)param_1);
  return param_1;
}
