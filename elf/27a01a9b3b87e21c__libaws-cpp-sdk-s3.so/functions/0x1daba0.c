// 功能：构造 DeleteBucketLifecycleRequest 对象。
// 名称：DeleteBucketLifecycleRequest
// 地址：0x1daba0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketLifecycleRequest::DeleteBucketLifecycleRequest() */

DeleteBucketLifecycleRequest * __thiscall
Aws::S3::Model::DeleteBucketLifecycleRequest::DeleteBucketLifecycleRequest
          (DeleteBucketLifecycleRequest *this)

{
  int iVar1;

  iVar1 = _FUN_001dac00 + 0x1dabae;
  S3Request::S3Request((S3Request *)this);
  *(int *)this = *(int *)(iVar1 + FUN_001dac00) + 8;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (DeleteBucketLifecycleRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (DeleteBucketLifecycleRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xbc));
  this[0xd4] = (DeleteBucketLifecycleRequest)0x0;
  return this;
}
