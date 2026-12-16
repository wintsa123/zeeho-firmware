// 功能：构造 PutObjectRequest 对象。
// 名称：PutObjectRequest
// 地址：0x212f5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::PutObjectRequest() */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::PutObjectRequest(PutObjectRequest *this)

{
  AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  *(undefined ***)this = &PTR__PutObjectRequest_003411cc;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xa8] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xac));
  this[0xc4] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 200));
  this[0xe0] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe4));
  this[0xfc] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x100));
  this[0x118] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x11c));
  this[0x134] = (PutObjectRequest)0x0;
  *(undefined8 *)(this + 0x138) = 0;
  this[0x140] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x144));
  this[0x15c] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x160) = 0;
  this[0x164] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x168));
  this[0x180] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x184));
  this[0x19c] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1a0));
  this[0x1b8] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1bc));
  this[0x1d4] = (PutObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x1d8));
  this[0x1e8] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1ec));
  this[0x204] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x208));
  this[0x220] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x224));
  this[0x23c] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x240));
  this[600] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x25c));
  this[0x274] = (PutObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x278));
  this[0x290] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x294) = 0;
  this[0x298] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x29c) = 0;
  this[0x2a0] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2a4));
  this[700] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2c0));
  this[0x2d8] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2dc));
  this[0x2f4] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2f8));
  this[0x310] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x314));
  this[0x32c] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x330));
  this[0x348] = (PutObjectRequest)0x0;
  this[0x349] = (PutObjectRequest)0x0;
  this[0x34a] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x34c) = 0;
  this[0x350] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x354));
  this[0x36c] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x370) = 0;
  this[0x374] = (PutObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x378));
  this[0x388] = (PutObjectRequest)0x0;
  *(undefined4 *)(this + 0x38c) = 0;
  this[0x390] = (PutObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x394));
  this[0x3ac] = (PutObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x3b0));
  this[0x3c8] = (PutObjectRequest)0x0;
  return this;
}
