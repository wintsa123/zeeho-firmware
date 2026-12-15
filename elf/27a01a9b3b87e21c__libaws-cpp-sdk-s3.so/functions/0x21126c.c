// 功能：构造 PutObjectAclRequest 对象。
// 名称：PutObjectAclRequest
// 地址：0x21126c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::PutObjectAclRequest() */

PutObjectAclRequest * __thiscall
Aws::S3::Model::PutObjectAclRequest::PutObjectAclRequest(PutObjectAclRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutObjectAclRequest_003413b4;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (PutObjectAclRequest)0x0;
  AccessControlPolicy::AccessControlPolicy((AccessControlPolicy *)(this + 0x8c));
  this[0xd8] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xdc));
  this[0xf4] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf8));
  this[0x110] = (PutObjectAclRequest)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  this[0x118] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x11c));
  this[0x134] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x138));
  this[0x150] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x154));
  this[0x16c] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x170));
  this[0x188] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x18c));
  this[0x1a4] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1a8));
  this[0x1c0] = (PutObjectAclRequest)0x0;
  *(undefined4 *)(this + 0x1c4) = 0;
  this[0x1c8] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1cc));
  this[0x1e4] = (PutObjectAclRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1e8));
  this[0x200] = (PutObjectAclRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x204));
  this[0x21c] = (PutObjectAclRequest)0x0;
  return this;
}
