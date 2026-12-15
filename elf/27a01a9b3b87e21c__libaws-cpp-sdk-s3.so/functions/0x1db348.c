// 功能：构造 DeleteBucketOwnershipControlsRequest 对象。
// 名称：DeleteBucketOwnershipControlsRequest
// 地址：0x1db348
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketOwnershipControlsRequest::DeleteBucketOwnershipControlsRequest() */

DeleteBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::DeleteBucketOwnershipControlsRequest::DeleteBucketOwnershipControlsRequest
          (DeleteBucketOwnershipControlsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__DeleteBucketOwnershipControlsRequest_00343fe4;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (DeleteBucketOwnershipControlsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (DeleteBucketOwnershipControlsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xbc));
  this[0xd4] = (DeleteBucketOwnershipControlsRequest)0x0;
  return this;
}
