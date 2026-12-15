// 功能：构造 GetBucketAccelerateConfigurationRequest 对象。
// 名称：GetBucketAccelerateConfigurationRequest
// 地址：0x1e1948
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationRequest::GetBucketAccelerateConfigurationRequest()
    */

GetBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationRequest::GetBucketAccelerateConfigurationRequest
          (GetBucketAccelerateConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetBucketAccelerateConfigurationRequest_0034397c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetBucketAccelerateConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetBucketAccelerateConfigurationRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (GetBucketAccelerateConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xc4));
  this[0xdc] = (GetBucketAccelerateConfigurationRequest)0x0;
  return this;
}
