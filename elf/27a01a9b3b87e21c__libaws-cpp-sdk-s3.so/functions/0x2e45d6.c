// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::TopicConfiguration>
// 地址：0x2e45d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration&&
   std::forward<Aws::S3::Model::TopicConfiguration>(std::remove_reference<Aws::S3::Model::TopicConfiguration>::type&)
    */

TopicConfiguration * std::forward<Aws::S3::Model::TopicConfiguration>(type *param_1)

{
  return (TopicConfiguration *)param_1;
}
