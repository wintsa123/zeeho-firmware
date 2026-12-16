// 功能：实现 GetServiceRequestName：查询、读取或获取所需数据；调用 Aws::S3::Model::ListDirectoryBucketsRequest::GetServiceRequestName，使用字符串 "ListDirectoryBuckets"，返回处理结果。
// 名称：GetServiceRequestName
// 地址：0x2b4d8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsRequest::GetServiceRequestName() const */

char * Aws::S3::Model::ListDirectoryBucketsRequest::GetServiceRequestName(void)

{
  return "ListDirectoryBuckets";
}
