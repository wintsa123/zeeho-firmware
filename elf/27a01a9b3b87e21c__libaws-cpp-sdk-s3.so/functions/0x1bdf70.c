// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
// 地址：0x1bdf70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::
     construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
               (allocator *param_1,CORSRule *param_2,CORSRule *param_3)

{
  construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>(param_1,param_2,param_3);
  return;
}
