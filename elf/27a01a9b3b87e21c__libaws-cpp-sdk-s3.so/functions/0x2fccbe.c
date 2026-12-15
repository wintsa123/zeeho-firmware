// 功能：实现 __relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTran…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >、std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>、__addressof<Aws::S3:…
// 名称：__relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
// 地址：0x2fccbe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::NoncurrentVersionTransition*
   std::__relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >(Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

NoncurrentVersionTransition *
std::
__relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
          (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
          NoncurrentVersionTransition *param_3,allocator *param_4)

{
  NoncurrentVersionTransition *pNVar1;
  NoncurrentVersionTransition *pNVar2;
  NoncurrentVersionTransition *local_1c;
  NoncurrentVersionTransition *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x18) {
    pNVar1 = __addressof<Aws::S3::Model::NoncurrentVersionTransition>(local_14);
    pNVar2 = __addressof<Aws::S3::Model::NoncurrentVersionTransition>(local_1c);
    __relocate_object_a<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
              (pNVar1,pNVar2,param_4);
    local_14 = local_14 + 0x18;
  }
  return local_14;
}
