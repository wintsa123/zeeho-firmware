// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x1eae74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::GetObjectRequest() */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::GetObjectRequest(GetObjectRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectRequest_00342a1c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0xc0));
  this[0xd0] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd4));
  this[0xec] = (GetObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0xf0));
  this[0x100] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x13c));
  this[0x154] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x158));
  this[0x170] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x174));
  this[0x18c] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 400));
  this[0x1a8] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1ac));
  this[0x1c4] = (GetObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x1c8));
  this[0x1d8] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1dc));
  this[500] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1f8));
  this[0x210] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x214));
  this[0x22c] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x230));
  this[0x248] = (GetObjectRequest)0x0;
  *(undefined4 *)(this + 0x24c) = 0;
  this[0x250] = (GetObjectRequest)0x0;
  *(undefined4 *)(this + 0x254) = 0;
  this[600] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x25c));
  this[0x274] = (GetObjectRequest)0x0;
  *(undefined4 *)(this + 0x278) = 0;
  this[0x27c] = (GetObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x280));
  this[0x298] = (GetObjectRequest)0x0;
  return this;
}
