// 功能：析构 GetBucketReplicationResult 对象。
// 名称：~GetBucketReplicationResult
// 地址：0x2b8a5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationResult::~GetBucketReplicationResult() */

GetBucketReplicationResult * __thiscall
Aws::S3::Model::GetBucketReplicationResult::~GetBucketReplicationResult
          (GetBucketReplicationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x2c));
  ReplicationConfiguration::~ReplicationConfiguration((ReplicationConfiguration *)this);
  return this;
}
