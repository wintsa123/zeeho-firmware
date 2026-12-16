// 功能：返回表达式 this + 100 的值。
// 名称：GetResponseHeaders[abi:cxx11]
// 地址：0x337162
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseHeaders[abi:cxx11]() const */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return this + 100;
}
