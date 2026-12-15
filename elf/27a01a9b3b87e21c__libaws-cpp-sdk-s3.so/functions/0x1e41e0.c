// 功能：构造 GetBucketLifecycleConfigurationResult 对象。
// 名称：GetBucketLifecycleConfigurationResult
// 地址：0x1e41e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLifecycleConfigurationResult::GetBucketLifecycleConfigurationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketLifecycleConfigurationResult * __thiscall
Aws::S3::Model::GetBucketLifecycleConfigurationResult::GetBucketLifecycleConfigurationResult
          (GetBucketLifecycleConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::vector
            ((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *)
             this);
  std::__cxx11::string::string((string *)(this + 0xc));
  operator=(this,param_1);
  return this;
}
