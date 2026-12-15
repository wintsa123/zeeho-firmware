// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::S3::Model::Bucket&>
// 地址：0x2bc3f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::S3::Model::Bucket&>::type&&
   std::move<Aws::S3::Model::Bucket&>(Aws::S3::Model::Bucket&) */

type * std::move<Aws::S3::Model::Bucket&>(Bucket *param_1)

{
  return (type *)param_1;
}
