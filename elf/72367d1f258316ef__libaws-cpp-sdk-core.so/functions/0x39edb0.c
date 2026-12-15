// 功能：std::string 拷贝构造辅助：由源构造临时字符串供 39fda6 查找使用（调用 3843a6 侧构造）。
// 名称：FUN_0039edb0
// 地址：0x39edb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_0039edb0(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  return param_1;
}
