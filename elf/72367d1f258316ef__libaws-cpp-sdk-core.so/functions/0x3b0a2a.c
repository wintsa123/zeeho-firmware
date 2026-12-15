// 功能：把传入字符串赋值保存为错误异常名字段（偏移 4）。
// 名称：SetExceptionName
// 地址：0x3b0a2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName(std::__cxx11::string const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
