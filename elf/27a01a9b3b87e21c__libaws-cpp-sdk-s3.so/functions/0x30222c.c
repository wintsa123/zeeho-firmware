// 功能：实现 __relocate_object_a<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule,std::allocato…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ReplicationRule> >、std::allocator<Aws::S3::Model::ReplicationRule>>、move<Aws::S3::Model::ReplicationRule&>、__add…
// 名称：__relocate_object_a<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
// 地址：0x30222c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::ReplicationRule, Aws::S3::Model::ReplicationRule,
   std::allocator<Aws::S3::Model::ReplicationRule> >(Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
               (ReplicationRule *param_1,ReplicationRule *param_2,allocator *param_3)

{
  type *ptVar1;
  ReplicationRule *pRVar2;

  ptVar1 = move<Aws::S3::Model::ReplicationRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
  construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
            (param_3,param_1,(ReplicationRule *)ptVar1);
  pRVar2 = __addressof<Aws::S3::Model::ReplicationRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
  destroy<Aws::S3::Model::ReplicationRule>(param_3,pRVar2);
  return;
}
