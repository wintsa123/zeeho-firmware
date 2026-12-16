// 功能：构造 CopyObjectRequest 对象。
// 名称：CopyObjectRequest
// 地址：0x1d2e8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectRequest::CopyObjectRequest() */

CopyObjectRequest * __thiscall
Aws::S3::Model::CopyObjectRequest::CopyObjectRequest(CopyObjectRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__CopyObjectRequest_0034464c;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x8c));
  this[0xa4] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa8));
  this[0xc0] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  this[0xe4] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x13c));
  this[0x154] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x158));
  this[0x170] = (CopyObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x178));
  this[0x188] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x18c));
  this[0x1a4] = (CopyObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x1a8));
  this[0x1b8] = (CopyObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x1c0));
  this[0x1d0] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1d4));
  this[0x1ec] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1f0));
  this[0x208] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x20c));
  this[0x224] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x228));
  this[0x240] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x244));
  this[0x25c] = (CopyObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x260));
  this[0x278] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x27c) = 0;
  this[0x280] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x284) = 0;
  this[0x288] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x28c) = 0;
  this[0x290] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x294) = 0;
  this[0x298] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x29c));
  this[0x2b4] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2b8));
  this[0x2d0] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2d4));
  this[0x2ec] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2f0));
  this[0x308] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x30c));
  this[0x324] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x328));
  this[0x340] = (CopyObjectRequest)0x0;
  this[0x341] = (CopyObjectRequest)0x0;
  this[0x342] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x344));
  this[0x35c] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x360));
  this[0x378] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x37c));
  this[0x394] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x398) = 0;
  this[0x39c] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x3a0));
  this[0x3b8] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x3bc) = 0;
  this[0x3c0] = (CopyObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x3c8));
  this[0x3d8] = (CopyObjectRequest)0x0;
  *(undefined4 *)(this + 0x3dc) = 0;
  this[0x3e0] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x3e4));
  this[0x3fc] = (CopyObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x400));
  this[0x418] = (CopyObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x41c));
  this[0x434] = (CopyObjectRequest)0x0;
  return this;
}
