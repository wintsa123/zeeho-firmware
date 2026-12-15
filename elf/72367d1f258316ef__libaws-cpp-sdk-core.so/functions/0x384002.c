// 功能：销毁 BuiltInParameters 查询中传入的临时 EndpointParameter 对象并返回其地址，完成资源清理。
// 名称：FUN_00384002
// 地址：0x384002
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_00384002(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return param_1;
}
