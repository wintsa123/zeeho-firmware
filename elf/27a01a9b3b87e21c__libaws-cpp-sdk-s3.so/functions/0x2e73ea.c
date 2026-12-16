// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUplo…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::MultipartUpload> >、std::allocator<Aws::S3::Model::MultipartUpload>>、std::move_iterator<Aws::S3::Model::Multipa…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
// 地址：0x2e73ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e740e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MultipartUpload*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>
   >(Aws::S3::Model::MultipartUpload*, Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&) */

MultipartUpload *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
          (MultipartUpload *param_1,MultipartUpload *param_2,MultipartUpload *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  MultipartUpload *pMVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::MultipartUpload,std::move_iterator<Aws::S3::Model::MultipartUpload*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::MultipartUpload,std::move_iterator<Aws::S3::Model::MultipartUpload*>>
                    (param_2);
  pMVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>
                     (uVar1,uVar1,param_3,param_4);
  return pMVar2;
}
