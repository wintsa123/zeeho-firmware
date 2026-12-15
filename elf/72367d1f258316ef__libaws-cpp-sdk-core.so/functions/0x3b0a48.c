// 功能：把传入字符串赋值保存为错误请求 ID 字段（偏移 0x4c）。
// 名称：SetRequestId
// 地址：0x3b0a48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRequestId(std::__cxx11::string const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRequestId
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x4c),param_1);
  return;
}
