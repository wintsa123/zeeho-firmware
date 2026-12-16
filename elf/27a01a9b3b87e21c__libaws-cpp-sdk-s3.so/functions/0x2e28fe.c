// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocat…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Tiering> >、std::allocator<Aws::S3::Model::Tiering>>、std::move_iterator<Aws::S3::Model::Tiering*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
// 地址：0x2e28fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e2922 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Tiering* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,
   Aws::S3::Model::Tiering*, std::allocator<Aws::S3::Model::Tiering> >(Aws::S3::Model::Tiering*,
   Aws::S3::Model::Tiering*, Aws::S3::Model::Tiering*, std::allocator<Aws::S3::Model::Tiering>&) */

Tiering * std::
          __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                    (Tiering *param_1,Tiering *param_2,Tiering *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Tiering *pTVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,std::move_iterator<Aws::S3::Model::Tiering*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,std::move_iterator<Aws::S3::Model::Tiering*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
