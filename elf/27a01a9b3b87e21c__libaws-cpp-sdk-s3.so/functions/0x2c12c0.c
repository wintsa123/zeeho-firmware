// 功能：实现 SetExceptionName：设置、写入或发送数据；返回处理结果。
// 名称：SetExceptionName
// 地址：0x2c12c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName(std::__cxx11::string const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
