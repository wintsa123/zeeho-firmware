// 功能：构造 CreateSessionRequest 对象。
// 名称：CreateSessionRequest
// 地址：0x1d8b04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::CreateSessionRequest() */

CreateSessionRequest * __thiscall
Aws::S3::Model::CreateSessionRequest::CreateSessionRequest(CreateSessionRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__CreateSessionRequest_00344880;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (CreateSessionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x8c));
  this[0xa4] = (CreateSessionRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xa8));
  this[0xc0] = (CreateSessionRequest)0x0;
  return this;
}
