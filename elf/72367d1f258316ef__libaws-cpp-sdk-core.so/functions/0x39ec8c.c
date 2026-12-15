// 功能：std::string 拷贝构造函数：从 param_2 字符串复制到 param_1 临时对象，用于后续查找参数。
// 名称：FUN_0039ec8c
// 地址：0x39ec8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_0039ec8c(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  return param_1;
}
