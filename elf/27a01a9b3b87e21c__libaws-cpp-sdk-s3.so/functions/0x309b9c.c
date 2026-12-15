// 功能：析构 PutBucketOwnershipControlsRequest 对象。
// 名称：~PutBucketOwnershipControlsRequest
// 地址：0x309b9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketOwnershipControlsRequest::~PutBucketOwnershipControlsRequest() */

PutBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::PutBucketOwnershipControlsRequest::~PutBucketOwnershipControlsRequest
          (PutBucketOwnershipControlsRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketOwnershipControlsRequest_0034182c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xec));
  OwnershipControls::~OwnershipControls((OwnershipControls *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
