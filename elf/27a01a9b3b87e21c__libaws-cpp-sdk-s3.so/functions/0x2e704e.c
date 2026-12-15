// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Bucket> >、std::allocator<Aws::S3::Model::Bucket>>、std::move_iterator<Aws::S3::Model::Bucket*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
// 地址：0x2e704e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e7072 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Bucket* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket*, std::allocator<Aws::S3::Model::Bucket> >(Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket*, std::allocator<Aws::S3::Model::Bucket>&) */

Bucket * std::
         __uninitialized_move_if_noexcept_a<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Bucket *pBVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Bucket,std::move_iterator<Aws::S3::Model::Bucket*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Bucket,std::move_iterator<Aws::S3::Model::Bucket*>>
                    (param_2);
  pBVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>
                     (uVar1,uVar1,param_3,param_4);
  return pBVar2;
}
