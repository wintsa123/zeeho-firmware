// 功能：构造 GetBucketAccelerateConfigurationResult 对象。
// 名称：GetBucketAccelerateConfigurationResult
// 地址：0x1e1d28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationResult::GetBucketAccelerateConfigurationResult()
    */

GetBucketAccelerateConfigurationResult * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationResult::GetBucketAccelerateConfigurationResult
          (GetBucketAccelerateConfigurationResult *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
