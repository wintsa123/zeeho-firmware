// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
// 地址：0x1b9ea8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Grant * std::
        __relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                  (Grant *param_1,Grant *param_2,Grant *param_3,allocator *param_4)

{
  Grant *pGVar1;

  pGVar1 = __relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                     (param_1,param_2,param_3,param_4);
  return pGVar1;
}
