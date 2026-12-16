// 功能：构造 GetBucketLifecycleConfigurationResult 对象。
// 名称：GetBucketLifecycleConfigurationResult
// 地址：0x2c6fea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLifecycleConfigurationResult::GetBucketLifecycleConfigurationResult(Aws::S3::Model::GetBucketLifecycleConfigurationResult&&)
    */

GetBucketLifecycleConfigurationResult * __thiscall
Aws::S3::Model::GetBucketLifecycleConfigurationResult::GetBucketLifecycleConfigurationResult
          (GetBucketLifecycleConfigurationResult *this,
          GetBucketLifecycleConfigurationResult *param_1)

{
  std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::vector
            ((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *)
             this,(vector *)param_1);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  return this;
}
