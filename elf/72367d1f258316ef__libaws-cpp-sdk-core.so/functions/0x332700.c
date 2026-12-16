// 功能：原样返回传入的 this。
// 名称：GetPayload
// 地址：0x332700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<std::__cxx11::string >::GetPayload() const */

AmazonWebServiceResult<std::__cxx11::string> * __thiscall
Aws::AmazonWebServiceResult<std::__cxx11::string>::GetPayload
          (AmazonWebServiceResult<std::__cxx11::string> *this)

{
  return this;
}
