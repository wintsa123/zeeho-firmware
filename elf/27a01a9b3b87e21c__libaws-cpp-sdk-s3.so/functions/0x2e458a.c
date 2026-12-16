// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfi…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::TopicConfiguration> >、std::allocator<Aws::S3::Model::TopicConfiguration>>、std::move_iterator<Aws::S3::Model::T…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
// 地址：0x2e458a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e45ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>
   >(Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>&) */

TopicConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
          (TopicConfiguration *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  TopicConfiguration *pTVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::TopicConfiguration,std::move_iterator<Aws::S3::Model::TopicConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::TopicConfiguration,std::move_iterator<Aws::S3::Model::TopicConfiguration*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
