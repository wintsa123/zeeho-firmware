// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
// 地址：0x1b2f54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
               (CORSRule *param_1,CORSRule *param_2,allocator *param_3)

{
  __relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
            (param_1,param_2,param_3);
  return;
}
