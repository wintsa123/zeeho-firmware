// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::ObjectVersion> >、std::allocator<Aws::S3::Model::ObjectVersion>>、std::move_iterator<Aws::S3::Model::ObjectVersi…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
// 地址：0x2e7e9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e7ebe */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectVersion*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectVersion*,
   Aws::S3::Model::ObjectVersion*, std::allocator<Aws::S3::Model::ObjectVersion>
   >(Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion*,
   std::allocator<Aws::S3::Model::ObjectVersion>&) */

ObjectVersion *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
          (ObjectVersion *param_1,ObjectVersion *param_2,ObjectVersion *param_3,allocator *param_4)

{
  undefined4 uVar1;
  ObjectVersion *pOVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectVersion,std::move_iterator<Aws::S3::Model::ObjectVersion*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectVersion,std::move_iterator<Aws::S3::Model::ObjectVersion*>>
                    (param_2);
  pOVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectVersion*>,Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>
                     (uVar1,uVar1,param_3,param_4);
  return pOVar2;
}
