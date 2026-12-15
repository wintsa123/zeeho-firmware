// 功能：构造 GetBucketNotificationConfigurationResult 对象。
// 名称：GetBucketNotificationConfigurationResult
// 地址：0x1e560e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketNotificationConfigurationResult::GetBucketNotificationConfigurationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketNotificationConfigurationResult * __thiscall
Aws::S3::Model::GetBucketNotificationConfigurationResult::GetBucketNotificationConfigurationResult
          (GetBucketNotificationConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  ::vector((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
            *)this);
  std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::vector((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
            *)(this + 0xc));
  std::
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::vector((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
            *)(this + 0x18));
  EventBridgeConfiguration::EventBridgeConfiguration((EventBridgeConfiguration *)(this + 0x24));
  std::__cxx11::string::string((string *)(this + 0x28));
  operator=(this,param_1);
  return this;
}
