// 功能：实现 GetServiceRequestName：查询、读取或获取所需数据；调用 Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::GetServiceRequestName，使用字符串 "ListBucketIntelligentTieringConfigurations"，返回处理结果。
// 名称：GetServiceRequestName
// 地址：0x2b4b54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::GetServiceRequestName() const
    */

char * Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::GetServiceRequestName
                 (void)

{
  return "ListBucketIntelligentTieringConfigurations";
}
