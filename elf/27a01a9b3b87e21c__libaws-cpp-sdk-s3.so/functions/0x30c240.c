// 功能：析构 CompleteMultipartUploadRequest 对象。
// 名称：~CompleteMultipartUploadRequest
// 地址：0x30c240
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  *(undefined ***)this = &PTR__CompleteMultipartUploadRequest_003446f0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1d4));
  std::__cxx11::string::~string((string *)(this + 0x1b8));
  std::__cxx11::string::~string((string *)(this + 0x19c));
  std::__cxx11::string::~string((string *)(this + 0x180));
  std::__cxx11::string::~string((string *)(this + 0x164));
  std::__cxx11::string::~string((string *)(this + 0x140));
  std::__cxx11::string::~string((string *)(this + 0x124));
  std::__cxx11::string::~string((string *)(this + 0x108));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xd0));
  CompletedMultipartUpload::~CompletedMultipartUpload((CompletedMultipartUpload *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
