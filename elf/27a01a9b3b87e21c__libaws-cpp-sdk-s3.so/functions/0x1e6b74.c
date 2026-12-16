// 功能：构造 GetBucketReplicationResult 对象。
// 名称：GetBucketReplicationResult
// 地址：0x1e6b74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketReplicationResult * __thiscall
Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult
          (GetBucketReplicationResult *this,AmazonWebServiceResult *param_1)

{
  ReplicationConfiguration::ReplicationConfiguration((ReplicationConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x2c));
  operator=(this,param_1);
  return this;
}
