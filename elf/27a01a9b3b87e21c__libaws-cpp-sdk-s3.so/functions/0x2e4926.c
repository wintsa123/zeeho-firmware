// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfi…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::QueueConfiguration> >、std::allocator<Aws::S3::Model::QueueConfiguration>>、std::move_iterator<Aws::S3::Model::Q…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
// 地址：0x2e4926
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e494a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::QueueConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>
   >(Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>&) */

QueueConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
          (QueueConfiguration *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  QueueConfiguration *pQVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::QueueConfiguration,std::move_iterator<Aws::S3::Model::QueueConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::QueueConfiguration,std::move_iterator<Aws::S3::Model::QueueConfiguration*>>
                    (param_2);
  pQVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pQVar2;
}
