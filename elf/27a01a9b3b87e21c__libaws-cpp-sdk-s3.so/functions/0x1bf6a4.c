// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
// 地址：0x1bf6a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::
       __relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;

  pPVar1 = __relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                     (param_1,param_2,param_3,param_4);
  return pPVar1;
}
