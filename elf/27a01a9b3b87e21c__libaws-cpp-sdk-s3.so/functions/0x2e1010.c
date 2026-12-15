// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::DeletedObject> >、std::allocator<Aws::S3::Model::DeletedObject>>、std::move_iterator<Aws::S3::Model::DeletedObje…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
// 地址：0x2e1010
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e1034 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeletedObject*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject*, std::allocator<Aws::S3::Model::DeletedObject>
   >(Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject*,
   std::allocator<Aws::S3::Model::DeletedObject>&) */

DeletedObject *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
          (DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,allocator *param_4)

{
  undefined4 uVar1;
  DeletedObject *pDVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::DeletedObject,std::move_iterator<Aws::S3::Model::DeletedObject*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::DeletedObject,std::move_iterator<Aws::S3::Model::DeletedObject*>>
                    (param_2);
  pDVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject>
                     (uVar1,uVar1,param_3,param_4);
  return pDVar2;
}
