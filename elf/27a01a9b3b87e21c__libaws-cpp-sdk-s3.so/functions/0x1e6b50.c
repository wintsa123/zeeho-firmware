// 功能：构造 GetBucketReplicationResult 对象。
// 名称：GetBucketReplicationResult
// 地址：0x1e6b50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult() */

GetBucketReplicationResult * __thiscall
Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult
          (GetBucketReplicationResult *this)

{
  ReplicationConfiguration::ReplicationConfiguration((ReplicationConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x2c));
  return this;
}
