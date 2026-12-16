// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
// 地址：0x1b09a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier *
std::
__relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
