// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
// 地址：0x1be960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
               (FilterRule *param_1,FilterRule *param_2,allocator *param_3)

{
  __relocate_object_a<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
            (param_1,param_2,param_3);
  return;
}
