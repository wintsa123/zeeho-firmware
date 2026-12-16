// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRu…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::ReplicationRule> >、std::allocator<Aws::S3::Model::ReplicationRule>>、std::move_iterator<Aws::S3::Model::Replica…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
// 地址：0x2e53da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e53fe */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ReplicationRule*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>
   >(Aws::S3::Model::ReplicationRule*, Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>&) */

ReplicationRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
          (ReplicationRule *param_1,ReplicationRule *param_2,ReplicationRule *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  ReplicationRule *pRVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::ReplicationRule,std::move_iterator<Aws::S3::Model::ReplicationRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::ReplicationRule,std::move_iterator<Aws::S3::Model::ReplicationRule*>>
                    (param_2);
  pRVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>
                     (uVar1,uVar1,param_3,param_4);
  return pRVar2;
}
